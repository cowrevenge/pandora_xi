/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d3bd0 */
#define XI_TYPED
#include "YkMyroom_PlantCancelAllYesnoCB_101d3bd0.h"
#include "YkMyroom_ClearFurniture_101d3cc0.h"

uintptr_t YkMyroom_PlantCancelAllYesnoCB(uint32_t byte_arg, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((uint8_t)byte_arg) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | ((uint8_t)byte_arg);
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = ((XI_AT(-16) YkMyroom_ClearFurniture(g_106631d4, 1u, 1u, (in_eax & 0xffffff00u) | ((uint8_t)byte_arg), reg_ebp, reg_ebx, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_PlantCancelAllYesnoCB(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) YkMyroom_PlantCancelAllYesnoCB((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
