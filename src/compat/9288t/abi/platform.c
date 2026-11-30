#include "compat/9288t/runtime.h"
#include "game/app/optional.h"
#include "game/runtime/util.h"

void fumu_recovered_platform(FumuContext *c, FumuWord entry)
{
    switch (entry)
    {
    case 0x02713bfe:
        fumu_optional_request((unsigned char)c->r[6]);
        break;
    case 0x02713c00:
        fumu_optional_stop();
        break;
    case 0x02713c02:
        c->r[4] = fumu_optional_probe();
        break;
    case 0x02713c06:
        fumu_optional_byte_option((unsigned char)c->r[6]);
        break;
    case 0x02713c08:
        fumu_optional_word_option((unsigned short)c->r[6]);
        break;
    case 0x02706358:
        fumu_resume_optional_request(c->r[15]);
        break;
    case 0x0270acfc:
        c->sp -= 4;
        fumu_script_optional_request(c->r[15], FUMU_ADDRESS(c->r[15] + 0x02716b44),
                                     FUMU_ADDRESS(c->sp));
        c->sp += 4;
        break;
    default:
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
