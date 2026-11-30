#include "game/runtime/format.h"
#include "game/runtime/format_internal.h"
#include "game/runtime/softfloat.h"
#include "game/runtime/util.h"

void fumu_format_unsigned(FumuPrintFormat *format, FumuWord number, FumuWord radix,
                          unsigned char specifier, FumuWord data_base)
{
    unsigned char buffer[24];
    unsigned int first = 23;
    FumuWord alphabet = data_base + (specifier == 'X' ? 0x02718238 : 0x02718224);
    do
    {
        FumuWord remainder = radix ? number % radix : number;
        buffer[first] = (unsigned char)fumu_load8(alphabet + remainder);
        number = radix ? number / radix : 0xffffffffu;
        if (!number || !first)
            break;
        --first;
    } while (1);
    format->digit_length = 24 - first;
    fumu_copy_bytes(FUMU_ADDRESS(format->digits), buffer + first, format->digit_length);
    if ((int)format->precision > 0)
    {
        if ((int)format->precision > (int)format->digit_length)
            format->leading_zeroes = format->precision - format->digit_length;
    }
    else if (!format->precision)
    {
        if (fumu_load8(format->digits) == '0')
            format->digit_length = 0;
    }
    else if (format->zero_padding == 'H' && format->alignment == 'L')
    {
        if ((int)format->width > (int)(format->digit_length + format->prefix_length))
            format->leading_zeroes = format->width - format->digit_length - format->prefix_length;
    }
}
FumuWord fumu_generate_decimal_digits(FumuBinary64 number, FumuWord *decimal_exponent,
                                      FumuWord precision, FumuWord output)
{
    const FumuBinary64 zero = {0, 0}, ten = {0, 0x40240000};
    if (!fumu_compare_binary64(number, zero).order)
    {
        fumu_store8(output, '0');
        return 1;
    }
    if (!precision)
        return 0;
    FumuWord count = 0;
    while ((int)count < (int)(precision + 1))
    {
        FumuWord integer = fumu_binary64_integer_bits(number);
        fumu_store8(output + count, integer + '0');
        ++count;
        FumuBinary64 fraction =
            fumu_binary64_arithmetic(number, fumu_int32_binary64(integer), FUMU_FP_SUBTRACT);
        number = fumu_binary64_arithmetic(fraction, ten, FUMU_FP_MULTIPLY);
    }
    --count;
    if ((int)(precision - 1 - *decimal_exponent) <= 15)
    {
        if ((int)(*decimal_exponent + 1) <= 15 && (int)count > 15)
            count = 15;
    }
    if ((signed char)fumu_load8(output + count) > '4')
    {
        while (count)
        {
            fumu_store8(output + count, '0');
            --count;
            unsigned char next = (unsigned char)(fumu_load8(output + count) + 1);
            fumu_store8(output + count, next);
            if ((signed char)next <= '9')
                return count + 1;
        }
        fumu_store8(output, '1');
        ++*decimal_exponent;
        return 1;
    }
    fumu_store8(output + count, '0');
    --count;
    /* Unnormalised inputs can scan before output. Explicit guest addresses
     * retain that vendor behavior without an out-of-bounds host C access. */
    while ((signed char)fumu_load8(output + count) == '0')
        --count;
    return count + 1;
}
static FumuBinary64 decimal_power(FumuWord base, unsigned int index)
{
    FumuWord address = base + 0x0271824c + 8 * index;
    FumuBinary64 power = {fumu_load32(address), fumu_load32(address + 4)};
    return power;
}
static FumuWord power_exponent(FumuWord base, unsigned int index)
{
    return fumu_load32(base + 0x0271829c + 4 * index);
}
static int binary_less(FumuBinary64 a, FumuBinary64 b)
{
    return fumu_compare_binary64(a, b).order < 0;
}
static FumuWord generate_float_digits(FumuBinary64 number, FumuWord precision,
                                      FumuFloatWorkspace *work)
{
    work->digit_argument = FUMU_TOKEN(work->digits);
    return fumu_generate_decimal_digits(number, &work->exponent, precision, work->digit_argument);
}
void fumu_format_binary64(FumuPrintFormat *format, FumuBinary64 number, FumuWord specifier,
                          FumuWord base, FumuFloatWorkspace *work)
{
    const FumuBinary64 zero = {0, 0}, one = {0, 0x3ff00000}, ten = {0, 0x40240000};
    if (!number.low && number.high == 0x7ff00000)
    {
        fumu_copy_bytes(FUMU_ADDRESS(format->digits), FUMU_ADDRESS(base + 0x027182c4), 3);
        format->digit_length = 3;
        format->zero_padding = 'L';
        return;
    }
    if ((int)number.high > 0x7fefffff)
    {
        fumu_copy_bytes(FUMU_ADDRESS(format->digits), FUMU_ADDRESS(base + 0x027182c8), 3);
        format->digit_length = 3;
        format->prefix_length = 0;
        format->zero_padding = 'L';
        return;
    }
    work->exponent = 0;
    if (!binary_less(number, ten))
    {
        for (unsigned int i = 0; (int)power_exponent(base, i) > 0; ++i)
        {
            FumuBinary64 power = decimal_power(base, i);
            if (!binary_less(number, power))
            {
                number = fumu_binary64_arithmetic(number, power, FUMU_FP_DIVIDE);
                work->exponent += power_exponent(base, i);
            }
        }
    }
    else if (fumu_compare_binary64(number, zero).order > 0 && binary_less(number, one))
    {
        int scientific =
            (signed char)fumu_load8(specifier) == 'e' || (signed char)fumu_load8(specifier) == 'E';
        for (unsigned int i = 0; (int)power_exponent(base, i) > 0; ++i)
        {
            FumuBinary64 scaled =
                fumu_binary64_arithmetic(number, decimal_power(base, i), FUMU_FP_MULTIPLY);
            if (binary_less(scaled, scientific ? ten : one))
            {
                number = scaled;
                work->exponent -= power_exponent(base, i);
            }
        }
    }
    unsigned char mode = (unsigned char)fumu_load8(specifier);
    if (mode == 'e' || mode == 'E')
    {
        FumuWord precision = (int)format->precision > 16 ? 17 : format->precision + 1;
        FumuWord count = generate_float_digits(number, precision, work), cursor = 1;
        fumu_store8(format->digits, work->digits[0]);
        if ((int)count > 1 || format->alternate_form == 'H' || (int)format->precision > 0)
        {
            fumu_store8(format->digits + cursor, '.');
            fumu_copy_bytes(FUMU_ADDRESS(format->digits + 2), work->digits + 1, count - 1);
            cursor = count + 1;
        }
        format->digit_length = cursor;
        if ((int)format->precision > (int)(count - 1))
            format->fraction_length = format->precision + 1 - count;
        fumu_store8(format->digits + cursor, fumu_load8(specifier));
        ++cursor;
        FumuWord exponent = work->exponent;
        fumu_store8(format->digits + cursor, (int)exponent < 0 ? '-' : '+');
        ++cursor;
        if ((int)exponent < 0)
            exponent = 0u - exponent;
        work->exponent = exponent;
        if ((int)exponent > 9)
        {
            FumuWord position = 10;
            while ((int)work->exponent > 0)
            {
                work->digits[position] = (unsigned char)(work->exponent % 10 + '0');
                work->exponent /= 10;
                --position;
            }
            fumu_copy_bytes(FUMU_ADDRESS(format->digits + cursor), work->digits + position + 1,
                            10 - position);
            format->suffix_length = 12 - position;
        }
        else
        {
            fumu_store8(format->digits + cursor, '0');
            fumu_store8(format->digits + cursor + 1, (unsigned char)work->exponent + '0');
            format->suffix_length = 4;
        }
    }
    else if ((int)work->exponent < 0)
    {
        FumuWord precision = 0;
        if ((int)format->precision > (int)~work->exponent)
        {
            precision = format->precision + 1 + work->exponent;
            if ((int)precision > 17)
                precision = 17;
        }
        FumuWord count = generate_float_digits(number, precision, work), cursor = 1;
        fumu_store8(format->digits, '0');
        if ((int)count > 0 || format->alternate_form == 'H' || (int)format->precision > 0)
        {
            fumu_store8(format->digits + cursor, '.');
            ++cursor;
            fumu_copy_bytes(FUMU_ADDRESS(format->digits + 2), work->digits, count);
        }
        format->digit_length = cursor;
        format->suffix_length = count;
        FumuWord leading = ~work->exponent;
        format->fraction_length =
            (int)format->precision < (int)leading ? format->precision : leading;
        if ((int)format->precision > (int)(format->suffix_length + format->fraction_length))
            format->trailing_zeroes =
                format->precision - format->suffix_length - format->fraction_length;
    }
    else
    {
        FumuWord exponent = work->exponent;
        FumuWord precision =
            (int)format->precision < (int)(16 - exponent) ? format->precision + 1 + exponent : 17;
        FumuWord count = generate_float_digits(number, precision, work);
        exponent = work->exponent;
        if ((int)count > (int)(exponent + 1))
        {
            fumu_copy_bytes(FUMU_ADDRESS(format->digits), work->digits, exponent + 1);
            fumu_store8(format->digits + exponent + 1, '.');
            fumu_copy_bytes(FUMU_ADDRESS(format->digits + exponent + 2),
                            work->digits + exponent + 1, count - exponent - 1);
            format->digit_length = exponent + 1;
            format->suffix_length = count - exponent;
            if ((int)format->precision > (int)(count - exponent - 1))
                format->trailing_zeroes = format->precision - count + exponent + 1;
        }
        else
        {
            fumu_copy_bytes(FUMU_ADDRESS(format->digits), work->digits, count);
            format->digit_length = count;
            if (format->alternate_form == 'H' || (int)format->precision > 0)
            {
                fumu_store8(format->digits + count, '.');
                format->suffix_length = 1;
                format->trailing_zeroes = format->precision;
            }
            if ((int)(work->exponent + 1) > (int)count)
                format->fraction_length = work->exponent - count + 1;
        }
    }
    if (format->zero_padding == 'H' && format->alignment == 'L')
    {
        FumuWord used = format->prefix_length + format->digit_length + format->fraction_length +
                        format->suffix_length + format->trailing_zeroes;
        if ((int)format->width > (int)used)
            format->leading_zeroes = format->width - used;
    }
}
static FumuWord integer_argument(FumuPrintFormat *format)
{
    FumuWord address = format->arguments;
    format->arguments += 4;
    /* The vendor also sign-extends 'h' for unsigned conversions. */
    return format->length_modifier == 'h' ? (FumuWord)(int)(short)fumu_load16(address)
                                          : fumu_load32(address);
}
static void write_numeric_sign(FumuPrintFormat *format, FumuWord output, unsigned int negative)
{
    if (negative)
    {
        fumu_store8(output, '-');
        format->prefix_length = 1;
    }
    else if (format->sign_mode == ' ' || format->sign_mode == '+')
    {
        fumu_store8(output, format->sign_mode);
        format->prefix_length = 1;
    }
    format->digits = output + format->prefix_length;
}
FumuWord fumu_format_conversion(FumuPrintFormat *format, FumuWord specifier, FumuWord output,
                                FumuWord base, FumuFloatWorkspace *work, FumuConversion conversion)
{
    if (conversion == FUMU_CONVERSION_AUTO)
    {
        format->spaces_before = format->prefix_length = format->leading_zeroes =
            format->digit_length = 0;
        format->fraction_length = format->suffix_length = format->trailing_zeroes =
            format->spaces_after = 0;
    }
    unsigned char code = (unsigned char)fumu_load8(specifier);
    if (conversion == FUMU_CONVERSION_AUTO)
    {
        conversion = code == 'c'                  ? FUMU_CONVERSION_CHAR
                     : code == 's'                ? FUMU_CONVERSION_STRING
                     : code == 'd' || code == 'i' ? FUMU_CONVERSION_SIGNED
                     : code == 'X' || code == 'o' || code == 'u' || code == 'x'
                         ? FUMU_CONVERSION_UNSIGNED
                     : code == 'E' || code == 'G' || code == 'e' || code == 'f' || code == 'g'
                         ? FUMU_CONVERSION_FLOAT
                     : code == '%' ? FUMU_CONVERSION_PERCENT
                                   : FUMU_CONVERSION_UNKNOWN;
    }
    switch (conversion)
    {
    case FUMU_CONVERSION_CHAR:
    {
        FumuWord address = format->arguments;
        format->arguments += 4;
        fumu_store8(output, fumu_load8(address));
        format->digits = output + 1;
        format->prefix_length = 1;
        break;
    }
    case FUMU_CONVERSION_PERCENT:
        fumu_store8(output, '%');
        format->digits = output + 1;
        format->prefix_length = 1;
        break;
    case FUMU_CONVERSION_STRING:
    {
        FumuWord address = format->arguments;
        format->arguments += 4;
        format->digits = fumu_load32(address);
        format->digit_length = fumu_string_length(FUMU_ADDRESS(format->digits));
        if ((int)format->precision >= 0 && (int)format->precision < (int)format->digit_length)
            format->digit_length = format->precision;
        break;
    }
    case FUMU_CONVERSION_SIGNED:
    {
        FumuWord number = integer_argument(format);
        write_numeric_sign(format, output, (int)number < 0);
        if ((int)number < 0)
            number = 0u - number;
        fumu_format_unsigned(format, number, 10, code, base);
        break;
    }
    case FUMU_CONVERSION_UNSIGNED:
    {
        FumuWord number = integer_argument(format);
        if (format->alternate_form == 'H' && code != 'u')
        {
            fumu_store8(output + format->prefix_length, '0');
            ++format->prefix_length;
            if (fumu_load8(specifier) != 'o')
            {
                fumu_store8(output + format->prefix_length, fumu_load8(specifier));
                ++format->prefix_length;
            }
        }
        format->digits = output + format->prefix_length;
        code = (unsigned char)fumu_load8(specifier);
        fumu_format_unsigned(format, number, code == 'o' ? 8 : code == 'u' ? 10 : 16, code, base);
        break;
    }
    case FUMU_CONVERSION_FLOAT:
    {
        FumuWord address = format->arguments;
        format->arguments += 8;
        FumuBinary64 number = {fumu_load32(address), fumu_load32(address + 4)};
        write_numeric_sign(format, output, number.high >> 31);
        number.high &= 0x7fffffffu;
        code = (unsigned char)fumu_load8(specifier);
        if (code == 'G')
            fumu_store8(specifier, 'E');
        else if (code == 'g')
            fumu_store8(specifier, 'e');
        if ((int)format->precision < 0)
            format->precision = 6;
        fumu_format_binary64(format, number, specifier, base, work);
        break;
    }
    default:
        fumu_store8(output, code);
        format->prefix_length = 1;
        format->width = 0;
        break;
    }
    format->width -= format->prefix_length + format->leading_zeroes + format->digit_length +
                     format->fraction_length + format->suffix_length + format->trailing_zeroes;
    if ((int)format->width > 0)
    {
        if (format->alignment == 'L')
            format->spaces_before = format->width;
        else
            format->spaces_after = format->width;
    }
    return specifier + 1;
}
FumuWord fumu_format_stream_stub(FumuWord handle, FumuWord bytes, FumuWord length)
{
    (void)handle;
    (void)bytes;
    (void)length;
    /* This original CRT entry is an actual return-zero stub, not an SDK call. */
    return 0;
}
static int emit_bytes(FumuFormatWorkspace *work, FumuWord output, FumuWord source, FumuWord length)
{
    if (work->mode == 'S')
        return fumu_format_stream_stub(fumu_load32(work->initial_output + 4), source, length) ==
               length;
    if (length)
        fumu_copy_bytes(FUMU_ADDRESS(output), FUMU_ADDRESS(source), length);
    return 1;
}
static int emit_padding(FumuFormatWorkspace *work, FumuWord *output, FumuWord *total,
                        FumuWord source, FumuWord length)
{
    while ((int)length > 20)
    {
        if (!emit_bytes(work, *output, source, 20))
            return 0;
        if (work->mode != 'S')
            *output += 20;
        length -= 20;
        *total += 20;
    }
    if (!emit_bytes(work, *output, source, length))
        return 0;
    if (work->mode != 'S')
        *output += length;
    *total += length;
    return 1;
}
static FumuWord scan_format_flags(FumuPrintFormat *format, FumuWord cursor, FumuFormatFlag forced,
                                  FumuWord finished)
{
    for (;;)
    {
        FumuFormatFlag flag = forced;
        forced = FUMU_FORMAT_FLAG_AUTO;
        if (flag == FUMU_FORMAT_FLAG_AUTO)
            switch (fumu_load8(cursor))
            {
            case '-':
                flag = FUMU_FORMAT_FLAG_LEFT;
                break;
            case '+':
                flag = FUMU_FORMAT_FLAG_PLUS;
                break;
            case ' ':
                flag = FUMU_FORMAT_FLAG_SPACE;
                break;
            case '0':
                flag = FUMU_FORMAT_FLAG_ZERO;
                break;
            case '#':
                flag = FUMU_FORMAT_FLAG_ALTERNATE;
                break;
            default:
                flag = FUMU_FORMAT_FLAG_STOP;
                break;
            }
        switch (flag)
        {
        case FUMU_FORMAT_FLAG_LEFT:
            format->alignment = 'H';
            break;
        case FUMU_FORMAT_FLAG_PLUS:
            format->sign_mode = '+';
            break;
        case FUMU_FORMAT_FLAG_SPACE:
            if (format->sign_mode == 'L')
                format->sign_mode = ' ';
            break;
        case FUMU_FORMAT_FLAG_ZERO:
            format->zero_padding = 'H';
            break;
        case FUMU_FORMAT_FLAG_ALTERNATE:
            format->alternate_form = 'H';
            break;
        default:
            finished = 'H';
            break;
        }
        if (finished != 'L')
            return cursor;
        ++cursor;
    }
}
static FumuWord scan_decimal(FumuWord *cursor)
{
    FumuWord number = 0;
    for (;;)
    {
        unsigned int code = fumu_load8(*cursor);
        if (code < '0' || code > '9')
            return number;
        number = number * 10 + code - '0';
        ++*cursor;
    }
}
static void scan_conversion(FumuPrintFormat *format, FumuWord *cursor)
{
    if (fumu_load8(*cursor) == '*')
    {
        FumuWord argument = format->arguments;
        format->arguments += 4;
        format->width = fumu_load32(argument);
        if ((int)format->width < 0)
        {
            format->alignment = 'H';
            format->width = 0 - format->width;
        }
        ++*cursor;
    }
    else
        format->width = scan_decimal(cursor);
    format->precision = 0xffffffffu;
    if (fumu_load8(*cursor) == '.')
    {
        ++*cursor;
        if (fumu_load8(*cursor) == '*')
        {
            FumuWord argument = format->arguments;
            format->arguments += 4;
            format->precision = fumu_load32(argument);
            ++*cursor;
        }
        else
            format->precision = scan_decimal(cursor);
    }
    unsigned int modifier = fumu_load8(*cursor);
    if (modifier == 'h' || modifier == 'l')
    {
        format->length_modifier = modifier;
        ++*cursor;
    }
    else
        format->length_modifier = 'L';
}
FumuWord fumu_private_format_format_output_loop(FumuFormatWorkspace *work, FumuWord output,
                                                FumuWord total, FumuWord base,
                                                FumuFloatWorkspace *floating,
                                                FumuWord resumed_cursor, FumuFormatFlag forced,
                                                FumuWord finished)
{
    int resumed = forced != FUMU_FORMAT_FLAG_AUTO;
    if (!resumed && !work->cursor)
        return total;
    do
    {
        FumuWord cursor;
        if (resumed)
        {
            cursor = resumed_cursor;
            resumed = 0;
        }
        else
        {
            cursor = work->cursor;
            FumuWord length = 0;
            while (fumu_load8(cursor) && fumu_load8(cursor) != '%')
            {
                ++cursor;
                ++length;
            }
            if (!emit_bytes(work, output, work->cursor, length))
                return 0xffffffffu;
            if (work->mode != 'S')
                output += length;
            total += length;
            if (fumu_load8(cursor) != '%')
                return total;
            work->format.alignment = work->format.sign_mode = work->format.zero_padding =
                work->format.alternate_form = 'L';
            ++cursor;
            finished = 'L';
        }
        cursor = scan_format_flags(&work->format, cursor, forced, finished);
        forced = FUMU_FORMAT_FLAG_AUTO;
        scan_conversion(&work->format, &cursor);
        work->cursor = fumu_format_conversion(&work->format, cursor, FUMU_TOKEN(work->prefix), base,
                                              floating, FUMU_CONVERSION_AUTO);
        if (!emit_padding(work, &output, &total, base + 0x02718060, work->format.spaces_before))
            return 0xffffffffu;
        if (!emit_bytes(work, output, FUMU_TOKEN(work->prefix), work->format.prefix_length))
            return 0xffffffffu;
        if (work->mode != 'S')
            output += work->format.prefix_length;
        total += work->format.prefix_length;
        if (!emit_padding(work, &output, &total, base + 0x02718078, work->format.leading_zeroes))
            return 0xffffffffu;
        if (!emit_bytes(work, output, work->format.digits, work->format.digit_length))
            return 0xffffffffu;
        if (work->mode != 'S')
            output += work->format.digit_length;
        total += work->format.digit_length;
        if (!emit_padding(work, &output, &total, base + 0x02718078, work->format.fraction_length))
            return 0xffffffffu;
        if (!emit_bytes(work, output, work->format.digits + work->format.digit_length,
                        work->format.suffix_length))
            return 0xffffffffu;
        if (work->mode != 'S')
            output += work->format.suffix_length;
        total += work->format.suffix_length;
        if (!emit_padding(work, &output, &total, base + 0x02718078, work->format.trailing_zeroes))
            return 0xffffffffu;
        if (!emit_padding(work, &output, &total, base + 0x02718060, work->format.spaces_after))
            return 0xffffffffu;
    } while (work->cursor);
    return total;
}
FumuWord fumu_format_output(FumuWord mode, FumuWord output, FumuWord pattern, FumuWord arguments,
                            FumuWord base, FumuFormatWorkspace *work, FumuFloatWorkspace *floating)
{
    work->mode = mode;
    work->cursor = pattern;
    work->format.arguments = arguments;
    work->initial_output = output;
    return fumu_private_format_format_output_loop(work, output, 0, base, floating, 0,
                                                  FUMU_FORMAT_FLAG_AUTO, 0);
}
