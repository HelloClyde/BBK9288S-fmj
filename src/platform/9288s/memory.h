#ifndef FUMU_PLATFORM_9288S_MEMORY_H
#define FUMU_PLATFORM_9288S_MEMORY_H
#include "platform/9288s/sdk.h"

/* Both download ABIs publish the C runtime in the general service table.
 * This also works before the recovered program binds its own service table. */
static inline void *platform_allocate(unsigned int bytes)
{
    bb9288_crtl_relocation_table_t *heap = *(bb9288_crtl_relocation_table_t *volatile *)0x02000210u;
    return heap && heap->CRTL_malloc ? heap->CRTL_malloc(bytes) : 0;
}

static inline void platform_release(void *memory)
{
    bb9288_crtl_relocation_table_t *heap = *(bb9288_crtl_relocation_table_t *volatile *)0x02000210u;
    if (memory && heap && heap->CRTL_free)
        heap->CRTL_free(memory);
}
#endif
