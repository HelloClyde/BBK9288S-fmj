#include "platform/9288s/sdk.h"

#ifndef FUMU_TARGET_V600
/* The SDK CRT clears BSS and binds its service tables before entering here. */
extern long start_restored(void);

T_WORD App_Main(void)
{
    return (T_WORD)start_restored();
}

const unsigned char *fumu_resource_file_path(void)
{
    /* GBK: a:\\系统\\数据\\游戏\\伏魔记.lib */
    static const unsigned char path[] = {0x61, 0x3a, 0x5c, 0xcf, 0xb5, 0xcd, 0xb3, 0x5c, 0xca, 0xfd,
                                         0xbe, 0xdd, 0x5c, 0xd3, 0xce, 0xcf, 0xb7, 0x5c, 0xb7, 0xfc,
                                         0xc4, 0xa7, 0xbc, 0xc7, 0x2e, 0x6c, 0x69, 0x62, 0x00};
    return path;
}
#endif
