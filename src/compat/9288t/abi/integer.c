#include "compat/9288t/runtime.h"
#include "game/runtime/integer_internal.h"

void fumu_recovered_integer(FumuContext *c, FumuWord address)
{
    FumuWord a = c->r[6], b = c->r[7];
    int signed_mode = address == 0x027162c8 || address == 0x0271630c;
    FumuWord magnitude_a = signed_mode && a >> 31 ? 0u - a : a;
    FumuWord magnitude_b = signed_mode && b >> 31 ? 0u - b : b;
    FumuDivision result = fumu_private_integer_divide_unsigned(magnitude_a, magnitude_b);
    if (signed_mode)
    {
        if ((a ^ b) >> 31)
            result.quotient = 0u - result.quotient;
        if (a >> 31)
            result.remainder = 0u - result.remainder;
        c->psr = (c->psr & ~65u) | ((a >> 31) << 6) | (b >> 31);
        c->r[9] = c->psr;
    }
    else
    {
        c->psr = (c->psr & ~79u) | 2;
    }
    c->alr = result.quotient;
    c->ahr = result.remainder;
    c->r[8] = 0;
    c->r[4] = address == 0x027162c8 || address == 0x027162ee ? result.quotient : result.remainder;
    c->sp += 4;
}
