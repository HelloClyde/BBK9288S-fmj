#ifndef FUMU_GAME_RUNTIME_NUMERIC_H
#define FUMU_GAME_RUNTIME_NUMERIC_H
#include "game/core/memory.h"
typedef struct
{
    FumuWord low, high;
} FumuBinary64;
typedef struct
{
    FumuWord compare_left, compare_right;
    int order;
    unsigned int same_sign;
} FumuBinary64Comparison;
FumuBinary64Comparison fumu_compare_binary64(FumuBinary64, FumuBinary64);
FumuWord fumu_binary64_integer_bits(FumuBinary64);
FumuBinary64 fumu_int32_binary64(FumuWord);
FumuWord fumu_int32_binary32_bits(FumuWord);
unsigned short fumu_prefix_signed16(unsigned short, unsigned char);
unsigned int fumu_leading_zeros64(FumuWord, FumuWord);
#endif
