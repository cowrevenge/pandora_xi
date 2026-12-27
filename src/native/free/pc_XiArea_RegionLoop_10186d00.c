/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186d00 */
#define XI_TYPED
#include "pc_XiArea_RegionLoop_10186d00.h"
#include "XiZone_wraps_InitArea_10186d30.h"

void pc_XiArea_RegionLoop(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (*out_ecx);
    *out_ebx = 2u;
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar1 = 2;
    iVar2 = ((int)param_1) + 0x60;
    do
    {
        ((XI_AT(-12) XiZone_wraps_InitArea(param_2, (struct o_10186d30_1 *)((struct o_10186d00_v4 *)iVar2), in_eax, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
        iVar2 = (uintptr_t)((((struct o_10186d00_v4 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pc_XiArea_RegionLoop(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) pc_XiArea_RegionLoop((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
