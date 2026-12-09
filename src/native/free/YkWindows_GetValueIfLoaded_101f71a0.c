/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f71a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWindows_GetValueIfLoaded_101f71a0.h"

uint32_t YkWindows_GetValueIfLoaded()
{
const uint8_t byte = (uint8_t)(XI_GLOBAL(uint32_t, 0x106637A8u));
    const uint32_t value = (XI_GLOBAL(uint32_t, 0x106637E0u));
    return (byte != 0u) ? value : 0u;
    return 0u;
}
