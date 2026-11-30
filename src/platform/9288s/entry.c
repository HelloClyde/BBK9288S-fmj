#include "platform/9288s/sdk.h"

#ifndef FUMU_TARGET_V600
/* The SDK CRT clears BSS and binds its service tables before entering here. */
extern long start_restored(void);

T_WORD App_Main(void)
{
    /* The game opens its own fixed filename to load LIB. Keep the original
     * initialized bytes in the package, and select the 9288S path in RAM. */
    static const unsigned char path[] = {0x61, 0x3a, 0x5c, 0xd3, 0xe9, 0xc0, 0xd6, 0x5c, 0xb7, 0xfc,
                                         0xc4, 0xa7, 0xbc, 0xc7, 0x2e, 0x65, 0x78, 0x65, 0x00};
    unsigned char *resource_path = (unsigned char *)0x02717a64u;
    for (unsigned int i = 0; i < sizeof(path); ++i)
        resource_path[i] = path[i];
    return (T_WORD)start_restored();
}
#endif
