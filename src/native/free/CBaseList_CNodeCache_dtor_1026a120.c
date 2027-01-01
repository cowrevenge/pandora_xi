/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a120 */
#define XI_TYPED
#include "CBaseList_CNodeCache_dtor_1026a120.h"
#include "operator_delete_10311bf0.h"

void CBaseList_CNodeCache_dtor(struct o_1026a120_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_1026a120_v3 *iVar1;
    uintptr_t iVar2;
    iVar2 = (uintptr_t)param_1->f_8;
    while (((struct o_100d5f10_v14 *)iVar2) != 0)
    {
        iVar1 = ((struct o_100d5f10_v14 *)iVar2)->f_4;
        (XI_AT(-12) operator_delete((uintptr_t)((struct o_100d5f10_v14 *)iVar2), &pnx_callee_eax, &pnx_callee_ecx));
        iVar2 = (uintptr_t)iVar1;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_CNodeCache_dtor(a0, a1, a2, a3, a4) (XI_SP(a2) CBaseList_CNodeCache_dtor((struct o_1026a120_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
