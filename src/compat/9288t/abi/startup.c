#include "compat/9288t/runtime.h"

/* All pointers in these ABI records are 32-bit address tokens. */
typedef struct
{
    FumuWord ros33, gui, filesystem, audio, crt, dictionary;
} FirmwareServices;
typedef struct
{
    FumuWord gui, crt, filesystem, ros33, audio, dictionary;
} AppServices;
typedef struct
{
    unsigned short flags;
    unsigned char status, reserved;
    FumuWord descriptor;
} StandardStream;
typedef struct
{
    StandardStream streams[3];
    FumuWord reserved[2], standard_pointers[3], control;
} HostedIoState;
_Static_assert(sizeof(StandardStream) == 8 && sizeof(HostedIoState) == 48, "stdio ABI");

static void initialize_services(FumuWord base)
{
    const FirmwareServices *services = FUMU_ADDRESS(0x02000200);
    AppServices *app = FUMU_ADDRESS(base + 0x02716384);
    app->ros33 = services->ros33;
    app->gui = services->gui;
    app->filesystem = services->filesystem;
    app->crt = services->crt;
    app->audio = services->audio;
    app->dictionary = services->dictionary;
}
static void initialize_hosted_io(FumuWord base)
{
    HostedIoState *io = FUMU_ADDRESS(base + 0x02716354);
    io->control = 0;
    for (unsigned int i = 0; i < 3; ++i)
    {
        io->streams[i].flags = 0x45;
        io->streams[i].status = 0;
        io->streams[i].descriptor = i;
    }
    for (unsigned int i = 0; i < 3; ++i)
        io->standard_pointers[i] = base + 0x02716354 + sizeof(StandardStream) * i;
    fumu_store32(base + 0x02716350, 1);
    fumu_store32(base + 0x0271639c, 0xffffffffu);
}
void fumu_recovered_startup(FumuContext *c, FumuWord entry)
{
    FumuWord base = c->r[15];
    if (entry == 0x02700014)
    {
        initialize_services(base);
        c->r[4] = fumu_load32(0x02000214);
        c->r[5] = 0x02000200;
    }
    else if (entry == 0x0270005e)
    {
        initialize_hosted_io(base);
        fumu_add(c, base + 0x02716354, 16);
        c->r[4] = 0xffffffffu;
        c->r[5] = base + 0x0271635c;
        c->r[6] = 1;
    }
    else
    {
        fumu_fault(entry);
        return;
    }
    c->sp += 4;
}
