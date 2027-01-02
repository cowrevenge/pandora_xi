/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101264c0 */
#define XI_TYPED
#include "CTkObList_AddHead_101264c0.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"

void CTkObList_AddHead(struct o_101264c0_0 *param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    *out_esi = (*out_ecx);
    *out_edx = param_2;
    struct o_101264c0_v7 *piVar1;
    piVar1 = ((struct o_101264c0_v7 *)(XI_AT(-8) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)param_1, 0u, (*out_edx), 0u, &pnx_callee_eax, out_edx)));
    if (param_1->f_0 == 0)
    {
        piVar1->f_0 = 0;
    }
    else
    {
        param_1->f_0->f_4 = (uintptr_t)piVar1;
        piVar1->f_0 = (uintptr_t)param_1->f_0;
    }
    param_1->f_0 = (struct o_10005a40_v7412 *)piVar1;
    if (param_1->f_4 == 0)
    {
        param_1->f_4 = (uintptr_t)piVar1;
    }
    param_1->f_10 = (uint32_t)((uint32_t)param_1->f_10 + 1);
    piVar1->f_10 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_AddHead(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CTkObList_AddHead((struct o_101264c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
