#ifndef FUMU_PLATFORM_9288S_MOVEMENT_SETTINGS_H
#define FUMU_PLATFORM_9288S_MOVEMENT_SETTINGS_H
#include "game/world/movement.h"

void load_movement_settings(void);
unsigned int walking_speed_setting(unsigned int value);
unsigned int walking_repeat_delay(void);
unsigned int walking_step_interval(void);
#endif
