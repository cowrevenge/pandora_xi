/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x114_map_markers_wrapper_10099680.h"
#include "send_0x114_map_markers_100fd5b0.h"

uint32_t send_0x114_map_markers_wrapper()
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;

    t1 = (send_0x114_map_markers(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        goto L_10099698;
    }
    eax = t1;
    t2 = (XI_GLOBAL(uint8_t, 0x10485824u));
    XI_GLOBAL(uint8_t, 0x10485824u) = (uint8_t)(t2 & 0xf7u);
;
    return (eax & 0xffffff00u) | 1u;
L_10099698: ;
    return eax & 0xffffff00u;
    return eax;
}
