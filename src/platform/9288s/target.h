#ifndef FUMU_PLATFORM_9288S_TARGET_H
#define FUMU_PLATFORM_9288S_TARGET_H

/* Fallbacks only: the running firmware supplies the actual LCD geometry. */
#ifdef FUMU_TARGET_V600
#define FUMU_ROTATED_DISPLAY 1
#define FUMU_LCD_WIDTH 160
#define FUMU_LCD_HEIGHT 240
#else
#define FUMU_ROTATED_DISPLAY 0
#define FUMU_LCD_WIDTH 240
#define FUMU_LCD_HEIGHT 160
#endif

enum
{
    FUMU_MAX_LCD_WIDTH = 320,
    FUMU_MAX_LCD_HEIGHT = 320,
    FUMU_MAX_LCD_BYTES = FUMU_MAX_LCD_WIDTH * FUMU_MAX_LCD_HEIGHT / 4
};

typedef struct
{
    int width, height, pitch, rotated, left, top;
} FumuDisplayGeometry;

extern FumuDisplayGeometry fumu_display;
int fumu_configure_display(int width, int height);

#endif
