/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d93d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "call_WSACleanup_100d93d0.h"

uint32_t call_WSACleanup(uint32_t pnx_entry)
{
;
    switch (pnx_entry)
    {
    case 0x100d93d6u:  goto E_100d93d6;
    default: break;
    }
E_100d93d0:
    ((uint32_t (*)(void))(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032947cu)))();   /* ws2_32.dll!WSACleanup */
E_100d93d6:
    return 0u;
    return 0u;
}
