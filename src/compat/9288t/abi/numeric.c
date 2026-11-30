#include "game/runtime/numeric.h"
#include "compat/9288t/runtime.h"

static void compare_context(FumuContext *c)
{
    FumuBinary64 left = {c->r[6], c->r[7]}, right = {c->r[8], c->r[9]};
    FumuBinary64Comparison result = fumu_compare_binary64(left, right);
    fumu_pushn(c, 1);
    if (result.same_sign)
    {
        c->r[6] ^= 0x80000000u;
        c->r[8] ^= 0x80000000u;
        c->r[7] &= 0x7fffffffu;
        c->r[9] &= 0x7fffffffu;
    }
    fumu_sub(c, result.compare_left, result.compare_right);
    fumu_popn(c, 1);
}

void fumu_recovered_numeric(FumuContext *c, FumuWord entry)
{
    if (entry == 0x0270bbba)
    {
        unsigned short magnitude = (unsigned short)c->r[6];
        unsigned char prefix = (unsigned char)c->r[8];
        c->r[8] = prefix;
        fumu_sub(c, prefix, 45);
        if (prefix == '-')
            fumu_add(c, ~(FumuWord)magnitude, 1);
        c->r[4] = c->r[6] = fumu_prefix_signed16(magnitude, prefix);
        c->sp += 4;
        return;
    }
    if (entry == 0x027162a4)
    {
        unsigned int count = fumu_leading_zeros64(c->r[12], c->r[13]);
        FumuWord selected = c->r[12] ? c->r[12] : c->r[13];
        fumu_pushn(c, 1);
        if (selected)
            while (!(selected & 0xff000000u))
                selected <<= 8;
        c->r[12] = selected;
        c->r[13] = count;
        fumu_add(c, count, 0);
        fumu_popn(c, 1);
        c->sp += 4;
        return;
    }
    if (entry == 0x02715daa)
    {
        c->sp += 4;
        return;
    }
    if (entry == 0x02715e6e || entry == 0x02715eea)
    {
        fumu_pushn(c, 3);
        c->sp -= 20;
        fumu_store32(c->sp, c->psr);
        for (unsigned int i = 0; i < 4; ++i)
            fumu_store32(c->sp + 4 + 4 * i, c->r[10 + i]);
        if (entry == 0x02715e6e)
        {
            FumuBinary64 result = fumu_int32_binary64(c->r[6]);
            c->r[4] = result.low;
            c->r[5] = result.high;
        }
        else
            c->r[4] = fumu_int32_binary32_bits(c->r[6]);
        c->sp += 20;
        fumu_popn(c, 3);
    }
    else if (entry == 0x02715df2)
    {
        FumuBinary64 number = {c->r[6], c->r[7]};
        unsigned int exponent = (number.high >> 20) & 2047, negative = number.high >> 31;
        fumu_pushn(c, 3);
        c->r[4] = fumu_binary64_integer_bits(number);
        if (exponent < 1023)
            fumu_sub(c, exponent, 1023);
        else if (exponent >= 1055)
            c->psr &= ~15u;
        else
        {
            if (exponent > 1043)
                c->r[6] = number.low << (exponent - 1043);
            if (negative)
                fumu_add(c, ~(0u - c->r[4]), 1);
            else
                fumu_sub(c, 0, 0);
        }
        fumu_popn(c, 3);
    }
    else if (entry == 0x02715dac)
        compare_context(c);
    else
    {
        FumuWord return_address;
        switch (entry)
        {
        case 0x02715d64:
            return_address = 0x02715d66;
            break;
        case 0x02715d70:
            return_address = 0x02715d72;
            break;
        case 0x02715d7c:
            return_address = 0x02715d7e;
            break;
        case 0x02715d88:
            return_address = 0x02715d8a;
            break;
        case 0x02715d94:
            return_address = 0x02715d96;
            break;
        case 0x02715da0:
            return_address = 0x02715da2;
            break;
        default:
            fumu_fault(entry);
            return;
        }
        fumu_push(c, return_address);
        compare_context(c);
        c->sp += 4;
        unsigned int less = (c->psr ^ (c->psr >> 2)) & 1, equal = (c->psr >> 1) & 1;
        if (entry == 0x02715d64 || entry == 0x02715d70)
            c->r[4] = !equal;
        else if (entry == 0x02715d7c || entry == 0x02715da0)
            c->r[4] = !less && !equal;
        else
            c->r[4] = less ? 0xffffffffu : 0;
    }
    c->sp += 4;
}
