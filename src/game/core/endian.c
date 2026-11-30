#include "game/core/endian.h"

FumuWord fumu_read_le16(const unsigned char *p)
{
    return p[0] | ((FumuWord)p[1] << 8);
}

FumuWord fumu_read_le32(const unsigned char *p)
{
    return p[0] | ((FumuWord)p[1] << 8) | ((FumuWord)p[2] << 16) | ((FumuWord)p[3] << 24);
}

void fumu_write_le16(unsigned char *p, FumuWord v)
{
    p[0] = v;
    p[1] = v >> 8;
}

void fumu_write_le32(unsigned char *p, FumuWord v)
{
    p[0] = v;
    p[1] = v >> 8;
    p[2] = v >> 16;
    p[3] = v >> 24;
}
