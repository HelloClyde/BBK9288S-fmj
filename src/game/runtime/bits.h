#ifndef FUMU_GAME_RUNTIME_BITS_H
#define FUMU_GAME_RUNTIME_BITS_H
#include "game/core/memory.h"
static inline unsigned int fumu_shift_count(FumuWord n)
{
    return (n & 8) ? 8 : n & 7;
}
static inline FumuWord fumu_rotate(FumuWord v, unsigned int n, int left)
{
    if (!n)
        return v;
    return left ? (v << n) | (v >> (32 - n)) : (v >> n) | (v << (32 - n));
}
#endif
