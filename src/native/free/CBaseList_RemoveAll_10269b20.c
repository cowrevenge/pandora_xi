/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10269b20 */
#define XI_TYPED
#include "CBaseList_RemoveAll_10269b20.h"
#include "operator_delete_10311bf0.h"

void CBaseList_RemoveAll(struct o_10269b20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (*out_ecx);
    struct o_10265e80_v20 *iVar1;
    uintptr_t iVar2;
    iVar2 = (uintptr_t)param_1->f_0;
    while (((struct o_10269b20_v1 *)iVar2) != 0)
    {
        iVar1 = ((struct o_10269b20_v1 *)iVar2)->f_4;
        (XI_AT(-8) operator_delete((uintptr_t)((struct o_10269b20_v1 *)iVar2), &pnx_callee_eax, &pnx_callee_ecx));
        iVar2 = (uintptr_t)iVar1;
    }
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseList_RemoveAll(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CBaseList_RemoveAll((struct o_10269b20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
