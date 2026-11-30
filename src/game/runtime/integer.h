#ifndef FUMU_GAME_RUNTIME_INTEGER_H
#define FUMU_GAME_RUNTIME_INTEGER_H
#include "game/core/memory.h"

/* The bare S1C33 toolchain lowers variable C division/remainder to these
 * compiler-runtime symbols. Reuse the already verified unsigned algorithm. */
FumuWord __udivsi3(FumuWord dividend, FumuWord divisor);
FumuWord __umodsi3(FumuWord dividend, FumuWord divisor);
FumuWord fumu_signed_quotient(FumuWord dividend, FumuWord divisor);
#endif
