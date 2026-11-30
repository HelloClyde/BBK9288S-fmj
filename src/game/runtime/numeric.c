#include "game/runtime/numeric.h"
FumuBinary64Comparison fumu_compare_binary64(FumuBinary64 left, FumuBinary64 right)
{
    unsigned int negative = left.high >> 31, other_negative = right.high >> 31;
    FumuBinary64Comparison result;
    result.same_sign = negative == other_negative;
    if (!result.same_sign)
    {
        result.compare_left = other_negative;
        result.compare_right = negative;
        result.order = negative ? -1 : 1;
    }
    else
    {
        FumuWord a = left.high & 0x7fffffffu, b = right.high & 0x7fffffffu;
        int order = a != b                  ? (a > b ? 1 : -1)
                    : left.low != right.low ? (left.low > right.low ? 1 : -1)
                                            : 0;
        result.order = negative ? -order : order;
        if (a != b)
        {
            result.compare_left = negative ? b : a;
            result.compare_right = negative ? a : b;
        }
        else
        {
            /* Bias the low word so signed condition codes implement its
             * unsigned ordering, as required by the original helper ABI. */
            result.compare_left = (negative ? right.low : left.low) ^ 0x80000000u;
            result.compare_right = (negative ? left.low : right.low) ^ 0x80000000u;
        }
    }
    return result;
}

FumuWord fumu_binary64_integer_bits(FumuBinary64 number)
{
    unsigned int exponent = (number.high >> 20) & 2047, negative = number.high >> 31;
    if (exponent < 1023)
        return 0;
    if (exponent >= 1055)
        return negative ? 0x80000000u : 0x7fffffffu;
    FumuWord significand = (number.high & 0x000fffffu) | 0x00100000u, magnitude;
    if (exponent <= 1043)
        magnitude = significand >> (1043 - exponent);
    else
    {
        unsigned int shift = exponent - 1043;
        magnitude = (significand << shift) | (number.low >> (32 - shift));
    }
    /* Original behavior is modulo 2^32 for exponents through 31, including
     * positive values above INT_MAX. It only clamps at exponent 32 and above. */
    return negative ? 0u - magnitude : magnitude;
}

static unsigned int highest_bit(FumuWord value)
{
    unsigned int bit = 0;
    while (value >> 1)
    {
        value >>= 1;
        ++bit;
    }
    return bit;
}

FumuBinary64 fumu_int32_binary64(FumuWord integer)
{
    FumuBinary64 result = {0, 0};
    if (!integer)
        return result;
    unsigned int negative = integer >> 31;
    FumuWord magnitude = negative ? 0u - integer : integer;
    unsigned int bit = highest_bit(magnitude);
    FumuWord fraction = magnitude ^ (1u << bit);
    result.high = (negative << 31) | ((bit + 1023) << 20);
    if (bit <= 20)
        result.high |= fraction << (20 - bit);
    else
    {
        result.high |= fraction >> (bit - 20);
        result.low = fraction << (52 - bit);
    }
    return result;
}

FumuWord fumu_int32_binary32_bits(FumuWord integer)
{
    if (!integer)
        return 0;
    unsigned int negative = integer >> 31;
    FumuWord magnitude = negative ? 0u - integer : integer;
    unsigned int bit = highest_bit(magnitude);
    FumuWord fraction = magnitude ^ (1u << bit);
    /* The vendor helper discards low significand bits without rounding. */
    return (negative << 31) | ((bit + 127) << 23) |
           (bit <= 23 ? fraction << (23 - bit) : fraction >> (bit - 23));
}

unsigned short fumu_prefix_signed16(unsigned short magnitude, unsigned char prefix)
{
    return prefix == '-' ? (unsigned short)(0u - magnitude) : magnitude;
}

unsigned int fumu_leading_zeros64(FumuWord high, FumuWord low)
{
    /* For zero, the original byte-offset loop wraps until offset 24, then
     * returns 32+8. Preserve its result without 2^29 redundant iterations. */
    if (!high && !low)
        return 40;
    unsigned int count = high ? 0 : 32;
    FumuWord word = high ? high : low;
    while (!(word & 0x80000000u))
    {
        word <<= 1;
        ++count;
    }
    return count;
}
