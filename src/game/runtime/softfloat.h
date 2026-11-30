#ifndef FUMU_GAME_RUNTIME_SOFTFLOAT_H
#define FUMU_GAME_RUNTIME_SOFTFLOAT_H
#include "game/runtime/numeric.h"
typedef enum
{
    FUMU_FP_ADD,
    FUMU_FP_SUBTRACT,
    FUMU_FP_MULTIPLY,
    FUMU_FP_DIVIDE
} FumuArithmetic;
FumuBinary64 fumu_binary64_arithmetic(FumuBinary64, FumuBinary64, FumuArithmetic);
FumuWord fumu_binary32_arithmetic(FumuWord, FumuWord, FumuArithmetic);
#endif
