/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101954d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_getConfigEntry_101954d0.h"

uint32_t FsConfig_getConfigEntry(uint32_t base, uint32_t index, uint32_t *out_edx)
{
if (base == 0u)
    {
        return 0u;
    }

    const uint32_t edx = (uint32_t)(index + index * 4u);
    *out_edx = edx;

    uint32_t eax = (uint32_t)(index + edx * 2u);
    eax = (uint32_t)(base + eax * 4u);
    return eax;
    return eax;
}
