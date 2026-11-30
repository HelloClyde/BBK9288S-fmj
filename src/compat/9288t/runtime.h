#ifndef FUMU_COMPAT_9288T_RUNTIME_H
#define FUMU_COMPAT_9288T_RUNTIME_H

/* Explicit widths, wrapping arithmetic and original byte-addressed layouts are
 * retained until each recovered routine has a verified high-level equivalent. */
#include "game/core/memory.h"
#include "game/runtime/bits.h"
typedef struct
{
    FumuWord r[16], sp, psr, alr, ahr;
} FumuContext;
#ifdef FUMU_HOST_TEST
int fumu_host_script_operation(FumuContext *, FumuWord);
int fumu_host_game_call(FumuContext *, FumuWord);
#endif
static inline void fumu_nz(FumuContext *c, FumuWord v)
{
    c->psr = (c->psr & ~3u) | (v >> 31) | ((v == 0) << 1);
}
static inline FumuWord fumu_add(FumuContext *c, FumuWord a, FumuWord b)
{
    FumuWord v = a + b;
    c->psr = (c->psr & ~15u) | (v >> 31) | ((v == 0) << 1) | (((~(a ^ b) & (a ^ v)) >> 31) << 2) |
             ((v < a) << 3);
    return v;
}
static inline FumuWord fumu_sub(FumuContext *c, FumuWord a, FumuWord b)
{
    FumuWord v = a - b;
    c->psr = (c->psr & ~15u) | (v >> 31) | ((v == 0) << 1) | ((((a ^ b) & (a ^ v)) >> 31) << 2) |
             ((a < b) << 3);
    return v;
}
static inline unsigned int fumu_condition(const FumuContext *c, unsigned int kind)
{
    unsigned int p = c->psr, n = (p ^ (p >> 2)) & 1, z = (p >> 1) & 1, b = (p >> 3) & 1;
    switch (kind)
    {
    case 4:
        return !z && !n;
    case 5:
        return !n;
    case 6:
        return n;
    case 7:
        return z || n;
    case 8:
        return !z && !b;
    case 9:
        return !b;
    case 10:
        return b;
    case 11:
        return z || b;
    case 12:
        return z;
    case 13:
        return !z;
    default:
        return 0;
    }
}
static inline void fumu_push(FumuContext *c, FumuWord v)
{
    c->sp -= 4;
    fumu_store32(c->sp, v);
}
void fumu_pushn(FumuContext *, unsigned int);
void fumu_popn(FumuContext *, unsigned int);
FumuWord fumu_adc(FumuContext *, FumuWord, FumuWord, int);
FumuWord fumu_scan(FumuContext *, FumuWord, int);
void fumu_multiply(FumuContext *, FumuWord, FumuWord, unsigned int);
void fumu_divide(FumuContext *, FumuWord, unsigned int);
void fumu_fault(FumuWord);
void fumu_dispatch(FumuContext *, FumuWord);
void fumu_indirect_call(FumuContext *, FumuWord);
void fumu_adapter_call(FumuContext *, unsigned int);
void fumu_recovered_libc(FumuContext *, FumuWord);
void fumu_recovered_map(FumuContext *, FumuWord);
void fumu_recovered_save(FumuContext *, FumuWord);
void fumu_recovered_integer(FumuContext *, FumuWord);
FumuWord fumu_signed_quotient(FumuWord dividend, FumuWord divisor);
void fumu_recovered_io(FumuContext *, FumuWord);
void fumu_recovered_platform(FumuContext *, FumuWord);
void fumu_recovered_graphics(FumuContext *, FumuWord);
void fumu_recovered_sections(FumuContext *, FumuWord);
void fumu_recovered_script(FumuContext *, FumuWord);
void fumu_recovered_startup(FumuContext *, FumuWord);
void fumu_recovered_game(FumuContext *, FumuWord);
void fumu_recovered_display(FumuContext *, FumuWord);
void fumu_recovered_numeric(FumuContext *, FumuWord);
void fumu_recovered_softfloat(FumuContext *, FumuWord);
void fumu_recovered_filesystem(FumuContext *, FumuWord);
void fumu_recovered_actor(FumuContext *, FumuWord);
void fumu_recovered_lifecycle(FumuContext *, FumuWord);
void fumu_recovered_archive(FumuContext *, FumuWord);
void fumu_recovered_battle(FumuContext *, FumuWord);
void fumu_recovered_resource(FumuContext *, FumuWord);
void fumu_recovered_format(FumuContext *, FumuWord);
#include "generated/9288t/hooks.h"
#endif
