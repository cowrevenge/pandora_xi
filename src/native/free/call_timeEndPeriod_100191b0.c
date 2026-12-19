/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100191b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_timeEndPeriod_100191b0.h"

void call_timeEndPeriod()
{
const uint32_t value = (XI_GLOBAL(uint32_t, 0x10456d24u));

    if (value != 0u)
    {
        pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103293fcu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(value));
    }
}
