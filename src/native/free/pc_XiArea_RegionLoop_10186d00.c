/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10186d00 */
#define XI_TYPED
#include "pc_XiArea_RegionLoop_10186d00.h"

/* not converted yet: XiZone_wraps_InitArea */
#ifdef XI_JUDGE32
#include "XiZone_wraps_InitArea_10186d30.h"
#define XiZone_wraps_InitArea(a0, a1, a2, a3, a4, a5, a6, a8, a9, a10) (XiZone_wraps_InitArea)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void XiZone_wraps_InitArea(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t);
#endif
void pc_XiArea_RegionLoop(uintptr_t param_1, uint32_t param_2, uint32_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (uint32_t)(*out_ecx);
    *out_ebx = 2u;
    uint32_t iVar1;
    uintptr_t iVar2;
    iVar1 = 2;
    iVar2 = ((int)param_1) + 0x60;
    do
    {
        (XiZone_wraps_InitArea(param_2, (uintptr_t)((struct o_10186d00_v4 *)iVar2), in_eax, 0u, 0u, *out_edx, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uintptr_t)out_edx), (uint32_t)pnx_callee_eax);
        iVar2 = (uintptr_t)((((struct o_10186d00_v4 *)iVar2) + (1)));
        iVar1 = iVar1 + (-1);
    }
    while (iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pc_XiArea_RegionLoop(a0, a1, a2, a3, a4, a5, a6, a7) pc_XiArea_RegionLoop((uintptr_t)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
