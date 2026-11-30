#include "game/runtime/softfloat.h"
#include "game/runtime/bits.h"

/* Integer significands, not host floating-point values. Explicit limbs also
 * avoid needing a second 64-bit arithmetic runtime on the S1C33 target. */
typedef FumuBinary64 Words64;
typedef struct
{
    FumuWord word[4];
} Words128;
typedef struct
{
    Words64 raw, significand;
    unsigned int exponent, negative;
} Operand;
static Words64 words_add(Words64 a, Words64 b)
{
    Words64 result = {a.low + b.low, a.high + b.high};
    result.high += result.low < a.low;
    return result;
}
static Words64 words_subtract(Words64 a, Words64 b)
{
    Words64 result = {a.low - b.low, a.high - b.high - (a.low < b.low)};
    return result;
}
static int words_compare(Words64 a, Words64 b)
{
    if (a.high != b.high)
        return a.high > b.high ? 1 : -1;
    return a.low == b.low ? 0 : a.low > b.low ? 1 : -1;
}
static int words_nonzero(Words64 a)
{
    return a.high || a.low;
}
static Words64 words_left(Words64 a, unsigned int count)
{
    if (!count)
        return a;
    if (count >= 64)
        return (Words64){0, 0};
    if (count >= 32)
        return (Words64){0, a.low << (count - 32)};
    return (Words64){a.low << count, (a.high << count) | (a.low >> (32 - count))};
}
static Words64 words_right(Words64 a, unsigned int count)
{
    if (!count)
        return a;
    if (count >= 64)
        return (Words64){0, 0};
    if (count >= 32)
        return (Words64){a.high >> (count - 32), 0};
    return (Words64){(a.low >> count) | (a.high << (32 - count)), a.high >> count};
}
static unsigned int words_clz(Words64 a)
{
    return words_nonzero(a) ? fumu_leading_zeros64(a.high, a.low) : 64;
}
static Words128 words_product(Words64 a, Words64 b)
{
    unsigned short left[4] = {(unsigned short)a.low, (unsigned short)(a.low >> 16),
                              (unsigned short)a.high, (unsigned short)(a.high >> 16)};
    unsigned short right[4] = {(unsigned short)b.low, (unsigned short)(b.low >> 16),
                               (unsigned short)b.high, (unsigned short)(b.high >> 16)};
    unsigned short product[8] = {0};
    for (unsigned int i = 0; i < 4; ++i)
    {
        FumuWord carry = 0;
        for (unsigned int j = 0; j < 4; ++j)
        {
            FumuWord part = (FumuWord)left[i] * right[j] + product[i + j] + carry;
            product[i + j] = (unsigned short)part;
            carry = part >> 16;
        }
        product[i + 4] = (unsigned short)carry;
    }
    Words128 result;
    for (unsigned int i = 0; i < 4; ++i)
        result.word[i] = product[2 * i] | ((FumuWord)product[2 * i + 1] << 16);
    return result;
}
static unsigned int wide_clz(Words128 a)
{
    for (int i = 3; i >= 0; --i)
        if (a.word[i])
            return 32u * (3 - i) + words_clz((Words64){0, a.word[i]});
    return 128;
}
static FumuWord wide_word(Words128 a, unsigned int i)
{
    return i < 4 ? a.word[i] : 0;
}
static Words64 wide_right(Words128 a, unsigned int count)
{
    if (count >= 128)
        return (Words64){0, 0};
    unsigned int at = count >> 5, shift = count & 31;
    Words64 result = {wide_word(a, at) >> shift, wide_word(a, at + 1) >> shift};
    if (shift)
    {
        result.low |= wide_word(a, at + 1) << (32 - shift);
        result.high |= wide_word(a, at + 2) << (32 - shift);
    }
    return result;
}
static Operand decode_operand(Words64 raw, unsigned int fraction_bits)
{
    Operand value;
    value.raw = raw;
    if (fraction_bits == 52)
    {
        value.exponent = (raw.high >> 20) & 2047;
        value.negative = raw.high >> 31;
        value.significand = (Words64){raw.low, raw.high & 0x000fffffu};
        if (value.exponent)
            value.significand.high |= 0x00100000u;
    }
    else
    {
        value.exponent = (raw.low >> 23) & 255;
        value.negative = raw.low >> 31;
        value.significand = (Words64){raw.low & 0x007fffffu, 0};
        if (value.exponent)
            value.significand.low |= 0x00800000u;
    }
    return value;
}
static Words64 pack(unsigned int negative, int exponent, Words64 fraction, unsigned int bits)
{
    if (bits == 52)
        return (Words64){fraction.low, (fraction.high & 0x000fffffu) | ((FumuWord)exponent << 20) |
                                           (negative << 31)};
    return (Words64){(fraction.low & 0x007fffffu) | ((FumuWord)exponent << 23) | (negative << 31),
                     0};
}
static Words64 soft_infinity(unsigned int negative, unsigned int bits)
{
    return pack(negative, bits == 52 ? 2047 : 255, (Words64){0, 0}, bits);
}
static Words64 signed_sum(Words64 left, Words64 right, unsigned int left_sign,
                          unsigned int right_sign, unsigned int *negative)
{
    if (left_sign == right_sign)
    {
        *negative = left_sign;
        return words_add(left, right);
    }
    int order = words_compare(left, right);
    if (order >= 0)
    {
        *negative = order ? left_sign : 0;
        return words_subtract(left, right);
    }
    *negative = right_sign;
    return words_subtract(right, left);
}
static Words64 add_binary64(Operand a, Operand b)
{
    if (a.exponent == 2047)
        return soft_infinity(a.negative, 52);
    if (b.exponent == 2047)
        return soft_infinity(b.negative, 52);
    if (a.exponent >= b.exponent + 53)
        return a.raw;
    if (b.exponent >= a.exponent + 53)
        return b.raw;
    int exponent = a.exponent > b.exponent ? a.exponent : b.exponent;
    Words64 left = a.significand, right = b.significand;
    if (a.exponent > b.exponent)
        right = words_right(right, a.exponent - b.exponent - (b.exponent == 0));
    else if (b.exponent > a.exponent)
        left = words_right(left, b.exponent - a.exponent - (a.exponent == 0));
    unsigned int negative;
    Words64 sum = signed_sum(left, right, a.negative, b.negative, &negative);
    if (!words_nonzero(sum))
        return pack(negative, 0, sum, 52);
    int leading = words_clz(sum);
    if (!exponent)
    {
        if (leading == 11)
            exponent = 1;
    }
    else if (leading > 11)
    {
        unsigned int shift = leading - 11;
        if ((unsigned int)exponent > shift)
        {
            sum = words_left(sum, shift);
            exponent -= shift;
        }
        else
        {
            sum = words_left(sum, exponent - 1);
            exponent = 0;
        }
    }
    else if (leading < 11)
    {
        sum = words_right(sum, 1);
        ++exponent;
        if (exponent >= 2047)
            return soft_infinity(negative, 52);
    }
    return pack(negative, exponent, sum, 52);
}
static Words64 add_binary32(Operand a, Operand b)
{
    /* There is no matching left-exponent special-case branch in the original. */
    if (b.exponent == 255)
        return soft_infinity(b.negative, 23);
    if (a.exponent >= b.exponent + 24)
        return a.raw;
    if (b.exponent >= a.exponent + 24)
        return b.raw;
    int exponent = a.exponent > b.exponent ? a.exponent : b.exponent;
    Words64 left = words_left(a.significand, 1), right = words_left(b.significand, 1);
    if (a.exponent > b.exponent)
        right = words_right(right, a.exponent - b.exponent - (b.exponent == 0));
    else if (b.exponent > a.exponent)
        left = words_right(left, b.exponent - a.exponent - (a.exponent == 0));
    unsigned int negative;
    Words64 sum = signed_sum(left, right, a.negative, b.negative, &negative);
    if (!words_nonzero(sum))
        return pack(negative, 0, sum, 23);
    if (sum.low == 1)
        --exponent;
    else
        sum = words_right(sum, 1);
    int leading = words_clz(sum) - 32;
    if (!exponent)
    {
        if (leading == 8)
            exponent = 1;
    }
    else if (leading > 8)
    {
        unsigned int shift = leading - 8;
        if ((unsigned int)exponent > shift)
        {
            sum = words_left(sum, shift);
            exponent -= shift;
        }
        else
        {
            sum = words_left(sum, exponent - 1);
            exponent = 0;
        }
    }
    else if (leading < 8)
    {
        sum = words_right(sum, 1);
        ++exponent;
        if (exponent >= 255)
            return soft_infinity(negative, 23);
    }
    return pack(negative, exponent, sum, 23);
}
static Words64 multiply(Operand a, Operand b, unsigned int bits)
{
    unsigned int negative = a.negative ^ b.negative, max = bits == 52 ? 2047 : 255, bias = max >> 1;
    Words64 zero = {0, 0};
    /* Zero has precedence over either non-finite operand, including NaNs. */
    if (!words_nonzero(a.significand) || !words_nonzero(b.significand))
        return pack(negative, 0, zero, bits);
    if (a.exponent == max || b.exponent == max)
        return soft_infinity(negative, bits);
    int exponent =
        (int)a.exponent + (int)b.exponent - (int)bias + (a.exponent == 0) + (b.exponent == 0);
    if (exponent >= (int)max)
        return soft_infinity(negative, bits);
    if (exponent < 1 - (int)bits)
        return pack(negative, 0, zero, bits);
    Words128 product = words_product(a.significand, b.significand);
    int normalization = (int)wide_clz(product) - (127 - 2 * (int)bits), shift;
    if (exponent > normalization)
    {
        shift = bits - normalization;
        exponent -= normalization;
    }
    else
    {
        shift = bits + 1 - exponent;
        exponent = 0;
    }
    if (exponent >= (int)max)
        return soft_infinity(negative, bits);
    return pack(negative, exponent, wide_right(product, (unsigned int)shift), bits);
}
static Words64 divide(Operand a, Operand b, unsigned int bits)
{
    unsigned int negative = a.negative ^ b.negative, max = bits == 52 ? 2047 : 255, bias = max >> 1;
    Words64 zero = {0, 0};
    if (!words_nonzero(a.significand))
        return pack(negative, 0, zero, bits);
    if (!words_nonzero(b.significand) || a.exponent == max)
        return soft_infinity(negative, bits);
    if (b.exponent == max)
        return pack(negative, 0, zero, bits);
    int exponent =
        (int)a.exponent - (int)b.exponent + (int)bias + (a.exponent == 0) - (b.exponent == 0);
    if (exponent >= (int)max)
        return soft_infinity(negative, bits);
    if (exponent <= -(int)bits)
        return pack(negative, 0, zero, bits);
    int scale = (int)words_clz(a.significand) - (int)words_clz(b.significand);
    /* The binary64 routine retains the numerator's leading-zero count in
     * both positions when the divisor is normal. Keep that observable defect. */
    if (bits == 52 && b.exponent)
        scale = 0;
    Words64 numerator = a.significand, denominator = b.significand;
    if (scale > 0)
        numerator = words_left(numerator, scale - 1);
    else
        denominator = words_left(denominator, 1 - scale);
    Words64 quotient = {0, 0};
    for (unsigned int i = 0; i < bits + 2; ++i)
    {
        numerator = words_left(numerator, 1);
        quotient = words_left(quotient, 1);
        if (words_compare(numerator, denominator) >= 0)
        {
            numerator = words_subtract(numerator, denominator);
            quotient.low |= 1;
        }
    }
    unsigned int top =
        bits == 52 ? !!(quotient.high & 0x00200000u) : !!(quotient.low & 0x01000000u);
    int adjustment = scale + !top;
    if (exponent > adjustment)
    {
        exponent -= adjustment;
        if (top)
            quotient = words_right(quotient, 1);
    }
    else
    {
        unsigned int shift = scale + 2 - exponent;
        if (shift >= bits + 2)
            quotient = zero;
        else if (bits == 52 && shift >= 32)
        {
            /* The vendor underflow path rotates its high word without a
             * separate whole-word shift. Bits wrap into the low result word. */
            quotient = (Words64){fumu_rotate(quotient.high, shift & 31, 0), 0};
        }
        else
            quotient = words_right(quotient, shift);
        exponent = 0;
    }
    if (exponent >= (int)max)
        return soft_infinity(negative, bits);
    return pack(negative, exponent, quotient, bits);
}
FumuBinary64 fumu_binary64_arithmetic(FumuBinary64 left, FumuBinary64 right,
                                      FumuArithmetic operation)
{
    if (operation == FUMU_FP_SUBTRACT)
        right.high ^= 0x80000000u;
    Operand a = decode_operand(left, 52), b = decode_operand(right, 52);
    if (operation == FUMU_FP_MULTIPLY)
        return multiply(a, b, 52);
    if (operation == FUMU_FP_DIVIDE)
        return divide(a, b, 52);
    return add_binary64(a, b);
}
FumuWord fumu_binary32_arithmetic(FumuWord left, FumuWord right, FumuArithmetic operation)
{
    if (operation == FUMU_FP_SUBTRACT)
        right ^= 0x80000000u;
    Operand a = decode_operand((Words64){left, 0}, 23), b = decode_operand((Words64){right, 0}, 23);
    Words64 result;
    if (operation == FUMU_FP_MULTIPLY)
        result = multiply(a, b, 23);
    else if (operation == FUMU_FP_DIVIDE)
        result = divide(a, b, 23);
    else
        result = add_binary32(a, b);
    return result.low;
}
