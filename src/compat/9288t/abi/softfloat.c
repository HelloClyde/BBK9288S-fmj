#include "game/runtime/softfloat.h"
#include "compat/9288t/runtime.h"

void fumu_recovered_softfloat(FumuContext *c, FumuWord entry)
{
    unsigned int single =
        entry == 0x0271586e || entry == 0x02715874 || entry == 0x02715bf6 || entry == 0x0271615c;
    FumuArithmetic operation;
    switch (entry)
    {
    case 0x02715660:
    case 0x0271586e:
        operation = FUMU_FP_SUBTRACT;
        break;
    case 0x02715666:
    case 0x02715874:
        operation = FUMU_FP_ADD;
        break;
    case 0x02715f5c:
    case 0x0271615c:
        operation = FUMU_FP_MULTIPLY;
        break;
    case 0x027159d8:
    case 0x02715bf6:
        operation = FUMU_FP_DIVIDE;
        break;
    default:
        fumu_fault(entry);
        return;
    }
    if (!single && operation == FUMU_FP_SUBTRACT)
        fumu_nz(c, c->r[9] ^ 0x80000000u);
    if (single)
        c->r[4] = fumu_binary32_arithmetic(c->r[6], c->r[7], operation);
    else
    {
        FumuBinary64 result = fumu_binary64_arithmetic((FumuBinary64){c->r[6], c->r[7]},
                                                       (FumuBinary64){c->r[8], c->r[9]}, operation);
        c->r[4] = result.low;
        c->r[5] = result.high;
    }
    c->sp += 4;
}
