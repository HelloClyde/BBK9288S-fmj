#include "platform/9288s/movement_settings.h"
#include "platform/9288s/sdk.h"

static unsigned int speed;
/* GBK: a:\系统\数据\伏魔记.cfg; separate from the original save format. */
static const char settings_path[] =
    "a:\\\xcf\xb5\xcd\xb3\\\xca\xfd\xbe\xdd\\\xb7\xfc\xc4\xa7\xbc\xc7.cfg";

static T_FS_RelocationTable *settings_files(void)
{
    return *(T_FS_RelocationTable *volatile *)0x02000208u;
}

void load_movement_settings(void)
{
    speed = FUMU_WALK_STANDARD;
    T_FS_RelocationTable *fs = settings_files();
    if (!fs || !fs->fopen || !fs->fread || !fs->fclose)
        return;
    FS_FILE *file = fs->fopen(settings_path, "rb");
    if (!file)
        return;
    unsigned char data[6];
    unsigned int read = fs->fread(data, 1, sizeof(data), file);
    fs->fclose(file);
    if (read == sizeof(data) && data[0] == 'F' && data[1] == 'M' && data[2] == 'J' &&
        data[3] == 1 && data[4] <= FUMU_WALK_RAPID && data[5] == (data[4] ^ 0xa5))
        speed = data[4];
}

unsigned int walking_speed_setting(unsigned int value)
{
    if (value > FUMU_WALK_RAPID || value == speed)
        return speed;
    speed = value;
    T_FS_RelocationTable *fs = settings_files();
    if (fs && fs->fopen && fs->fwrite && fs->fclose)
    {
        FS_FILE *file = fs->fopen(settings_path, "wb");
        if (file)
        {
            unsigned char data[] = {
                'F', 'M', 'J', 1, (unsigned char)speed, (unsigned char)(speed ^ 0xa5)};
            fs->fwrite(data, 1, sizeof(data), file);
            fs->fclose(file);
        }
    }
    return speed;
}

unsigned int walking_repeat_delay(void)
{
    return speed == FUMU_WALK_RAPID ? 12 : 40;
}

unsigned int walking_step_interval(void)
{
    return speed == FUMU_WALK_RAPID ? 8 : 20;
}
