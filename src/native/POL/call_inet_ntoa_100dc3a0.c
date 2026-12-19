/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dc3a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_inet_ntoa_100dc3a0.h"

void call_inet_ntoa(uint32_t pnx_entry, uint32_t arg1)
{
;
    switch (pnx_entry)
    {
    case 0x100dc3abu:  goto E_100dc3ab;
    default: break;
    }
E_100dc3a0:
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032946cu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));   /* ws2_32.dll!inet_ntoa */
E_100dc3ab:
    return;
}
