#ifndef FUMU_PLATFORM_9288S_TARGET_H
#define FUMU_PLATFORM_9288S_TARGET_H

/* The original 9288S is landscape; V600 is a portrait member of the family. */
#ifdef FUMU_TARGET_V600
#define FUMU_ROTATED_DISPLAY 1
#define FUMU_LCD_WIDTH 160
#define FUMU_LCD_HEIGHT 240
#else
#define FUMU_ROTATED_DISPLAY 0
#define FUMU_LCD_WIDTH 240
#define FUMU_LCD_HEIGHT 160
#endif

#endif
