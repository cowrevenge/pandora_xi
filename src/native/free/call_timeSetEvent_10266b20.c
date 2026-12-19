/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_timeSetEvent_10266b20.h"

void call_timeSetEvent(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
;
    switch (pnx_entry)
    {
    case 0x10266b3fu:  goto E_10266b3f;
    default: break;
    }
E_10266b20:
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329408u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));   /* winmm.dll!timeSetEvent */
E_10266b3f:
    return;
}
