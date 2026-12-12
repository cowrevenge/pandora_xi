/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited_101d7d00.h"

void YkWndItemCtrlAuction_YkWndItemCtrlAuction_DrawStrLimited(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x101d7d20u: eax = in_eax; edx = in_edx; goto E_101d7d20;
    default: break;
    }
E_101d7d00:
    t1 = (uint32_t)(int16_t)arg3 + 2u;
    *out_eax = (uint32_t)(int16_t)arg2;
    *out_edx = t1;
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10129f00u)((uint32_t)(int16_t)arg2, t1, arg4, 0u, arg5);
    t3 = in_edx;
    eax = t2;
    edx = t3;
E_101d7d20:
    *out_edx = edx;
    return;
}
