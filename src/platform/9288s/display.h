#ifndef FUMU_PLATFORM_9288S_DISPLAY_H
#define FUMU_PLATFORM_9288S_DISPLAY_H
#include "platform/9288s/sdk.h"

void install_display_hooks(T_GUI_RelocationTable *);
int open_display(void);
void close_display(void);
void repaint_display(T_GUI_HWND);
void present(void);
void pace_animation_frame(void);
int description_visible(void);
int description_offset_at(int x, int y);
void hide_description(void);
void scroll_description(int offset);
T_WORD capture_description(T_WORD, T_WORD, T_WORD, T_WORD, T_WORD, const T_BYTE *);
#endif
