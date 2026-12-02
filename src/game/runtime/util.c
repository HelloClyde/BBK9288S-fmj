#include "game/runtime/util.h"
#include <stddef.h>

/* High-level equivalents confirmed against the original routines. The adapter
 * below also preserves their observable register/flag side effects. */
FumuWord fumu_string_length(const unsigned char *text)
{
    FumuWord length = 0;
    while (text[length])
        ++length;
    return length;
}
void fumu_copy_bytes(unsigned char *out, const unsigned char *in, FumuWord count)
{
    /* Forward copying is intentional: this is the original memcpy behavior. */
    FumuWord i = 0;
    if (!(((size_t)out | (size_t)in) & 3) && count >= 4)
        for (; i <= count - 4; i += 4)
            ((FumuFull *)(void *)(out + i))->v = ((const FumuFull *)(const void *)(in + i))->v;
    for (; i < count; ++i)
        out[i] = in[i];
}
void fumu_fill_bytes(unsigned char *out, unsigned char value, FumuWord count)
{
    FumuWord i = 0;
    while (i < count && ((size_t)(out + i) & 3))
        out[i++] = value;
    if (count >= 4)
    {
        FumuWord packed = (FumuWord)value * 0x01010101u;
        for (; i <= count - 4; i += 4)
            ((FumuFull *)(void *)(out + i))->v = packed;
    }
    for (; i < count; ++i)
        out[i] = value;
}
unsigned char *fumu_string_copy(unsigned char *out, const unsigned char *in)
{
    unsigned char *result = out;
    do
    {
        *out++ = *in;
    } while (*in++);
    return result;
}
unsigned char *fumu_string_concat(unsigned char *out, const unsigned char *in)
{
    fumu_string_copy(out + fumu_string_length(out), in);
    return out;
}
FumuWord fumu_random_next(FumuWord *state)
{
    *state = *state * 1103515245u + 12345u;
    /* The 9288T routine divides by 65535, rather than shifting by 16. */
    return (*state / 65535u) & 32767u;
}
void fumu_append_spaces_byte_length(unsigned char *text, unsigned char count)
{
    if (!count)
        return;
    unsigned char length = (unsigned char)fumu_string_length(text);
    fumu_fill_bytes(text + length, ' ', count);
    text[length + (unsigned int)count] = 0;
}
