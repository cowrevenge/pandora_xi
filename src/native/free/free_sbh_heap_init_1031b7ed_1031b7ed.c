/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b7ed.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_sbh_heap_init_1031b7ed_1031b7ed.h"

uint32_t free_sbh_heap_init_1031b7ed(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1031b809u: eax = in_eax; goto E_1031b809;
    case 0x1031b80au: eax = in_eax; goto E_1031b80a;
    default: break;
    }
E_1031b7ed:
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x1032928cu)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109f8404u))), 0u, 0x140u);   /* kernel32.dll!HeapAlloc */
    XI_GLOBAL(uint32_t, 0x109f83fcu) = (uint32_t)(t1);
;
    if (t1 != 0u)
    {
        eax = t1;
        goto L_1031b80a;
    }
    eax = t1;
E_1031b809:
    return eax;
L_1031b80a: ;
E_1031b80a:
    XI_GLOBAL(uint32_t, 0x109f83f4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109f83f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x109f83ecu) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x109f8400u) = (uint32_t)(arg1);
;
    XI_GLOBAL(uint32_t, 0x109f83e4u) = (uint32_t)(0x10u);
;
    return 1u;
    return eax;
}
