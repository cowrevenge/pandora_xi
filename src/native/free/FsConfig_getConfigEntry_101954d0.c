/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101954d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_getConfigEntry_101954d0.h"

/* One FsConfig entry spans 11 dwords (44 bytes) inside the config block. */
#define FSCONFIG_ENTRY_DWORDS 11u

uint32_t FsConfig_getConfigEntry(uint32_t base, uint32_t index, uint32_t *out_edx)
{
    if (base == 0u)
    {
        return 0u;
    }

    /* The u32 "base" slot really carries a pointer to the config block. */
    const uint32_t *const config = (const uint32_t *)(uintptr_t)base;

    /* Sub-index handed back to the caller: five dwords per index step. */
    const uint32_t edx = index + index * 4u;
    *out_edx = edx;

    /* Entry position: index + edx * 2 == 11 dwords per index step.
       Pointer arithmetic scales by sizeof(uint32_t), no raw byte offsets. */
    const uint32_t *const entry = config + (index + edx * 2u);

    return (uint32_t)(uintptr_t)entry;
}