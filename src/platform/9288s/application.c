#include "platform/9288s/application.h"
#include "compat/9288t/native_api.h"
#include "platform/9288s/context.h"
#include "platform/9288s/display.h"
#include "platform/9288s/input.h"
#include "platform/9288s/map_input.h"
#include "platform/9288s/movement_settings.h"

T_GUI_RelocationTable *firmware;
T_GUI_WndProc game_proc;
T_GUI_HWND game_window;
static T_GUI_RelocationTable game_gui;

static void read_game_clock(unsigned char *hour, unsigned char *minute, unsigned char *second,
                            unsigned short *year, unsigned short *month, unsigned short *day)
{
    TimeInfo time;
    DateInfo date;
    firmware->GetCurrDateTime(&time, &date);
    *hour = time.hour;
    *minute = time.minute;
    *second = time.second;
    *year = date.year;
    *month = date.month;
    *day = date.day;
}

static void unavailable_9288t_service(void) {}

static T_GUI_HWND create_game_window(T_GUI_pMainWinCreate window)
{
    game_proc = window->MainWindowProc;
#ifdef FUMU_RESTORED
    /* The recovered window descriptor retains its original address token. */
    if ((unsigned int)game_proc == 0x02713f22u)
        game_proc = restored_window_proc;
#endif
    window->MainWindowProc = window_proc;
    window->dwExStyle |= WS_EX_TOPMOST;
    window->rx = fumu_display.width;
    window->by = fumu_display.height;
    game_window = firmware->CreateMainWindow(window);
    if (game_window && game_window != BB9288_HWND_INVALID)
    {
        firmware->ShowStatusBarAndDesktop(FALSE, FALSE);
        firmware->ShowWindow(game_window, SW_SHOWNORMAL);
        firmware->SetActiveWindow(game_window);
        firmware->SetFocus(game_window);
        firmware->EnableKeyBoard();
    }
    return game_window;
}

static T_BOOL destroy_game_window(T_GUI_HWND window)
{
    if (window == game_window)
        close_display();
    return firmware->DestroyMainWindow(window);
}

__attribute__((section(".entry"), used)) long start_landscape(void)
{
    firmware = native_gui_table;
    if (!firmware || !firmware->SysBltFrame || !firmware->GetMessage || !firmware->CreateMainWindow)
        return -1;

    int width = firmware->GetScrWidth ? firmware->GetScrWidth() : FUMU_LCD_WIDTH;
    int height = firmware->GetScrHeight ? firmware->GetScrHeight() : FUMU_LCD_HEIGHT;
    if (!fumu_configure_display(width, height))
        return -1;
    if (!open_display())
        return -1;
    load_movement_settings();

    const unsigned int *source = (const unsigned int *)firmware;
    unsigned int *destination = (unsigned int *)&game_gui;
    for (unsigned int i = 0; i < sizeof(game_gui) / sizeof(*destination); ++i)
        destination[i] = source[i];

    game_gui.CreateMainWindow = create_game_window;
    game_gui.DestroyMainWindow = destroy_game_window;
    game_gui.GetMessage = get_game_message;
    install_display_hooks(&game_gui);

    destination[NATIVE_GUI_CLOCK / 4] = (unsigned int)read_game_clock;
    destination[NATIVE_GUI_SERVICE_64C / 4] = (unsigned int)unavailable_9288t_service;
    destination[NATIVE_GUI_SERVICE_694 / 4] = (unsigned int)unavailable_9288t_service;
    destination[NATIVE_GUI_SERVICE_698 / 4] = (unsigned int)unavailable_9288t_service;
    destination[NATIVE_GUI_SERVICE_6F4 / 4] = (unsigned int)unavailable_9288t_service;
    destination[NATIVE_GUI_SERVICE_6F8 / 4] = (unsigned int)unavailable_9288t_service;
    native_gui_table = &game_gui;
    long result = native_main();
    if (game_window && game_window != BB9288_HWND_INVALID)
        firmware->ShowStatusBarAndDesktop(TRUE, TRUE);
    native_gui_table = firmware;
    close_map_input();
    close_display();
    return result;
}
