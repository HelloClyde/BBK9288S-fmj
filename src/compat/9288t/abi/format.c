#include "game/runtime/format.h"
#include "compat/9288t/runtime.h"
#include "game/runtime/format_internal.h"
#include "game/runtime/softfloat.h"
#include "game/runtime/util.h"

void fumu_recovered_format(FumuContext *c, FumuWord entry)
{
    if (entry == 0x02700056)
    {
        c->r[4] = fumu_format_stream_stub(c->r[6], c->r[7], c->r[8]);
        c->sp += 4;
        return;
    }
    if (entry == 0x02714734)
    {
        c->r[4] = fumu_format_output(c->r[6], c->r[7], c->r[8], c->r[9], c->r[15],
                                     FUMU_ADDRESS(c->sp - 128), FUMU_ADDRESS(c->sp - 204));
        c->sp += 4;
        return;
    }
    if (entry == 0x02714702)
    {
        FumuWord output = c->r[6];
        FumuWord count =
            fumu_format_output('M', output, fumu_load32(c->sp + 4), c->sp + 8, c->r[15],
                               FUMU_ADDRESS(c->sp - 136), FUMU_ADDRESS(c->sp - 212));
        fumu_store8(output + ((int)count > 0 ? count : 0), 0);
        c->r[4] = count;
        c->sp += 4;
        return;
    }
    static const FumuWord flag_entries[6] = {0x027147d4, 0x027147dc, 0x027147e4,
                                             0x027147f4, 0x027147fc, 0x02714804};
    static const FumuFormatFlag flags[6] = {FUMU_FORMAT_FLAG_LEFT,      FUMU_FORMAT_FLAG_PLUS,
                                            FUMU_FORMAT_FLAG_SPACE,     FUMU_FORMAT_FLAG_ZERO,
                                            FUMU_FORMAT_FLAG_ALTERNATE, FUMU_FORMAT_FLAG_STOP};
    for (unsigned int i = 0; i < 6; ++i)
        if (entry == flag_entries[i])
        {
            c->r[4] = fumu_private_format_format_output_loop(FUMU_ADDRESS(c->sp), c->r[1], c->r[3],
                                                             c->r[15], FUMU_ADDRESS(c->sp - 76),
                                                             c->r[0], flags[i], c->r[5]);
            c->sp += 112;
            fumu_popn(c, 3);
            c->sp += 4;
            return;
        }
    static const FumuWord conversion_entries[7] = {0x02714c5e, 0x02714c6c, 0x02714c9c, 0x02714d02,
                                                   0x02714d96, 0x02714e1e, 0x02714e30};
    static const FumuConversion conversion_kinds[7] = {
        FUMU_CONVERSION_CHAR,     FUMU_CONVERSION_STRING, FUMU_CONVERSION_SIGNED,
        FUMU_CONVERSION_UNSIGNED, FUMU_CONVERSION_FLOAT,  FUMU_CONVERSION_PERCENT,
        FUMU_CONVERSION_UNKNOWN};
    for (unsigned int i = 0; i < 7; ++i)
        if (entry == conversion_entries[i])
        {
            c->r[4] = fumu_format_conversion(FUMU_ADDRESS(c->r[0]), c->r[1], c->r[6], c->r[15],
                                             FUMU_ADDRESS(c->sp - 64), conversion_kinds[i]);
            fumu_popn(c, 1);
            c->sp += 4;
            return;
        }
    if (entry == 0x02714c1a)
    {
        c->r[4] = fumu_format_conversion(FUMU_ADDRESS(c->r[6]), c->r[7], c->r[8], c->r[15],
                                         FUMU_ADDRESS(c->sp - 72), FUMU_CONVERSION_AUTO);
        c->sp += 4;
        return;
    }
    if (entry == 0x02714e98)
        fumu_format_unsigned(FUMU_ADDRESS(c->r[6]), c->r[7], c->r[8],
                             (unsigned char)fumu_load8(c->r[9]), c->r[15]);
    else if (entry == 0x02714f6a)
    {
        FumuBinary64 number = {c->r[7], c->r[8]};
        fumu_format_binary64(FUMU_ADDRESS(c->r[6]), number, c->r[9], c->r[15],
                             FUMU_ADDRESS(c->sp - 60));
    }
    else if (entry == 0x027154ae)
    {
        FumuBinary64 number = {c->r[6], c->r[7]};
        c->r[4] = fumu_generate_decimal_digits(number, FUMU_ADDRESS(c->r[8]), c->r[9],
                                               fumu_load32(c->sp + 4));
    }
    else
    {
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
