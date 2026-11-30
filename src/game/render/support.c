#include "game/render/animation.h"
#include "game/render/internal.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"

void fumu_render_copy_surface(FumuInteraction *ui, unsigned int restore)
{
    FumuWord frame = fumu_load32(ui->base + 0x02716760),
             backup = fumu_load32(ui->base + 0x027167bc);
    fumu_copy_bytes(FUMU_ADDRESS(restore ? frame : backup), FUMU_ADDRESS(restore ? backup : frame),
                    19200);
}

FumuWord fumu_render_play_nested_timeline(FumuInteraction *ui, unsigned char code,
                                          unsigned char variant, unsigned char flags,
                                          unsigned char x, unsigned char y)
{
    FumuInteraction child = *ui;
    child.workspace = ui->workspace - 492;
    child.event = (FumuGameEvent *)(void *)child.workspace;
    return fumu_play_resource_timeline(&child, code, variant, flags, x, y);
}
