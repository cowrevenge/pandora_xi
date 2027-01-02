/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3bb0 */
#define XI_TYPED
#include "YkMyroom_PlantCancelYesnoCB_101d3bb0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uintptr_t YkMyroom_PlantCancelYesnoCB(uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t v_edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)arg2) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)arg2);
        v_edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) YkMyroom_ClearFurniture(g_106631d4, 1u, 0u, (in_eax & 0xffffff00u) | ((uint8_t)arg2), reg_ebp, reg_ebx, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        v_edx = t2;
    }
    *out_edx = v_edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_PlantCancelYesnoCB(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) YkMyroom_PlantCancelYesnoCB((a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
