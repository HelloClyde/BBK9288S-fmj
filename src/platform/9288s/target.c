#include "platform/9288s/target.h"

FumuDisplayGeometry fumu_display = {
    FUMU_LCD_WIDTH, FUMU_LCD_HEIGHT, FUMU_LCD_WIDTH / 4, FUMU_ROTATED_DISPLAY, 0, 0};

int fumu_configure_display(int width, int height)
{
    if (width <= 0 || height <= 0 || width > FUMU_MAX_LCD_WIDTH || height > FUMU_MAX_LCD_HEIGHT)
        return 0;
    int rotated = width < 240;
    int view_width = rotated ? 160 : 240;
    int view_height = rotated ? 240 : 160;
    if (width < view_width || height < view_height)
        return 0;
    fumu_display = (FumuDisplayGeometry){width,
                                         height,
                                         (width + 3) / 4,
                                         rotated,
                                         (width - view_width) / 2,
                                         (height - view_height) / 2};
    return 1;
}
