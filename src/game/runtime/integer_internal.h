#ifndef FUMU_GAME_RUNTIME_INTEGER_INTERNAL_H
#define FUMU_GAME_RUNTIME_INTEGER_INTERNAL_H
#include "game/core/memory.h"

typedef struct
{
    FumuWord quotient, remainder;
} FumuDivision;
FumuDivision fumu_private_integer_divide_unsigned(FumuWord dividend, FumuWord divisor);
#endif
