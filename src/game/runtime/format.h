#ifndef FUMU_GAME_RUNTIME_FORMAT_H
#define FUMU_GAME_RUNTIME_FORMAT_H
#include "game/runtime/numeric.h"
#include <stddef.h>
typedef struct
{
    FumuWord arguments, alignment, sign_mode, zero_padding, alternate_form, length_modifier;
    FumuWord width, precision, digits, spaces_before, leading_zeroes, fraction_length;
    FumuWord trailing_zeroes, spaces_after, prefix_length, digit_length, suffix_length;
} FumuPrintFormat;
/* The digit generator is address-based and can inspect the preceding argument
 * word when trimming an unnormalised value. Keep this real workspace explicit. */
typedef struct
{
    FumuWord digit_argument;
    unsigned char digits[20];
    FumuWord exponent;
} FumuFloatWorkspace;
typedef enum
{
    FUMU_CONVERSION_AUTO,
    FUMU_CONVERSION_CHAR,
    FUMU_CONVERSION_STRING,
    FUMU_CONVERSION_SIGNED,
    FUMU_CONVERSION_UNSIGNED,
    FUMU_CONVERSION_FLOAT,
    FUMU_CONVERSION_PERCENT,
    FUMU_CONVERSION_UNKNOWN
} FumuConversion;
typedef struct
{
    FumuPrintFormat format;
    unsigned char prefix[32];
    FumuWord mode, cursor, initial_output;
} FumuFormatWorkspace;
typedef enum
{
    FUMU_FORMAT_FLAG_AUTO,
    FUMU_FORMAT_FLAG_LEFT,
    FUMU_FORMAT_FLAG_PLUS,
    FUMU_FORMAT_FLAG_SPACE,
    FUMU_FORMAT_FLAG_ZERO,
    FUMU_FORMAT_FLAG_ALTERNATE,
    FUMU_FORMAT_FLAG_STOP
} FumuFormatFlag;
_Static_assert(sizeof(FumuFormatWorkspace) == 112 && offsetof(FumuFormatWorkspace, prefix) == 68 &&
                   offsetof(FumuPrintFormat, spaces_before) == 36 &&
                   offsetof(FumuPrintFormat, spaces_after) == 52,
               "format output workspace");
_Static_assert(offsetof(FumuFloatWorkspace, digits) == 4 &&
                   offsetof(FumuFloatWorkspace, exponent) == 24,
               "float digit workspace");
_Static_assert(sizeof(FumuPrintFormat) == 68 && offsetof(FumuPrintFormat, digits) == 32 &&
                   offsetof(FumuPrintFormat, digit_length) == 60,
               "vendor printf state");
void fumu_format_unsigned(FumuPrintFormat *, FumuWord number, FumuWord radix,
                          unsigned char specifier, FumuWord data_base);
FumuWord fumu_generate_decimal_digits(FumuBinary64, FumuWord *decimal_exponent, FumuWord precision,
                                      FumuWord output);
void fumu_format_binary64(FumuPrintFormat *, FumuBinary64, FumuWord specifier, FumuWord data_base,
                          FumuFloatWorkspace *);
FumuWord fumu_format_conversion(FumuPrintFormat *, FumuWord specifier, FumuWord output,
                                FumuWord data_base, FumuFloatWorkspace *, FumuConversion);
FumuWord fumu_format_stream_stub(FumuWord handle, FumuWord bytes, FumuWord length);
FumuWord fumu_format_output(FumuWord mode, FumuWord output, FumuWord pattern, FumuWord arguments,
                            FumuWord data_base, FumuFormatWorkspace *, FumuFloatWorkspace *);
#endif
