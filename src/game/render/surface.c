#include "game/render/surface.h"
#include "game/core/memory.h"
#include "game/runtime/util.h"

/* The original backing store reserves 19,200 bytes. Keep its complete storage,
 * including bytes outside the visible game canvas, when saving/restoring the
 * background under menus and dialogs. Copy direction is forward. */
void fumu_surface_copy(unsigned char *destination, const unsigned char *source)
{
    fumu_copy_bytes(destination, source, FUMU_SURFACE_BYTES);
}
