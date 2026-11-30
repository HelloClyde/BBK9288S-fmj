#include "compat/9288t/runtime.h"
#include "game/runtime/util.h"

void fumu_recovered_libc(FumuContext *c, FumuWord address)
{
    if (address == 0x0270f74a)
    {
        if (!fumu_load8(c->r[15] + 0x0271675c) && (unsigned char)c->r[7])
            fumu_append_spaces_byte_length(FUMU_ADDRESS(c->r[6]), (unsigned char)c->r[7]);
        c->sp += 4;
        return;
    }
    FumuWord *r = c->r, destination = r[6], source = r[7], count = r[8];
    unsigned char *out = address == 0x027155bc || address == 0x027155e6 || address == 0x02715652
                             ? 0
                             : FUMU_ADDRESS(destination);
    const unsigned char *in;
    FumuWord length;
    switch (address)
    {
    case 0x027155e6:
        fumu_store32(r[15] + 0x02716350, r[6]);
        break;
    case 0x02715652:
    {
        int byte = (signed char)r[6];
        r[5] = (FumuWord)byte - 48;
        fumu_sub(c, r[5], 9);
        r[4] = r[5] <= 9 ? (FumuWord)byte : 0;
        break;
    }
    case 0x0271560e:
    {
        /* strncmp stops at a mismatch, the second string's NUL or count zero.
         * The original returns the byte difference, not merely its sign. */
        FumuWord consumed = 0, last = 1, difference = 0;
        const unsigned char *other = FUMU_ADDRESS(source);
        while (consumed < count && last)
        {
            last = other[consumed];
            difference = (FumuWord)out[consumed] - last;
            ++consumed;
            if (difference)
                break;
        }
        r[6] += consumed;
        r[7] += consumed;
        r[8] -= consumed;
        r[10] = difference;
        r[11] = last;
        r[4] = difference;
        if (difference)
            fumu_sub(c, r[8] + 1, 1);
        else
            fumu_sub(c, 0, 0);
        break;
    }
    case 0x027155bc:
    {
        FumuWord state = fumu_load32(r[15] + 0x02716350);
        r[4] = fumu_random_next(&state);
        fumu_store32(r[15] + 0x02716350, state);
        r[6] = state;
        r[7] = 65535;
        r[8] = 0;
        c->alr = state / 65535u;
        c->ahr = state - c->alr * 65535u;
        c->psr = (c->psr & ~79u) | ((r[4] == 0) << 1);
        break;
    }
    case 0x02715602:
        length = fumu_string_length(out);
        r[6] += length + 1;
        r[10] = 0;
        r[4] = fumu_add(c, length - 1, 1);
        break;
    case 0x027155ee:
    case 0x02715628:
        in = FUMU_ADDRESS(source);
        length = fumu_string_length(in);
        if (address == 0x027155ee)
        {
            FumuWord prefix = fumu_string_length(out);
            fumu_string_concat(out, in);
            r[6] += prefix;
        }
        else
        {
            fumu_string_copy(out, in);
        }
        r[4] = destination;
        r[6] += length + 1;
        r[7] += length + 1;
        r[10] = 0;
        fumu_sub(c, 0, 0);
        break;
    case 0x02715634:
        in = FUMU_ADDRESS(source);
        fumu_copy_bytes(out, in, count);
        if (count)
            r[10] = in[count - 1];
        r[4] = destination;
        r[6] += count;
        r[7] += count;
        r[8] = 0;
        fumu_sub(c, 0, 0);
        break;
    case 0x02715644:
        fumu_fill_bytes(out, (unsigned char)source, count);
        r[4] = destination;
        r[6] += count;
        r[8] = 0;
        fumu_sub(c, 0, 0);
        break;
    default:
        fumu_fault(address);
        return;
    }
    c->sp += 4;
}
