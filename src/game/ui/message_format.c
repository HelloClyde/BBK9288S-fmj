#include "game/runtime/format.h"
#include "game/runtime/util.h"
#include "game/ui/internal.h"
#include "game/ui/messages_internal.h"

void fumu_message_format_integer(FumuInteraction *ui, FumuWord output, FumuWord pattern,
                                 FumuWord value)
{
    FumuWord scratch = FUMU_TOKEN(ui->workspace) - 512;
    fumu_store32(scratch + 252, value);
    FumuWord count = fumu_format_output('M', output, pattern, scratch + 252, ui->base,
                                        FUMU_ADDRESS(scratch), FUMU_ADDRESS(scratch + 128));
    fumu_store8(output + ((int)count > 0 ? count : 0), 0);
}
