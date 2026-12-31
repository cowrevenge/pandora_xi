/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101265d0 */
#define XI_TYPED
#include "CTkObList_RemoveAll_101265d0.h"
#include "operator_delete_10311bf0.h"

void CTkObList_RemoveAll(struct o_101265d0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = (uint32_t)(*out_ecx);
    *out_ebx = 0u;
    struct o_10126370_v4 *puVar1;
    struct o_1006b090_v0 *iVar2;
    uintptr_t puVar3;
    uintptr_t iVar4;
    puVar3 = (uintptr_t)param_1->f_0;
    while (((struct o_10126370_v4 **)puVar3) != 0)
    {
        puVar1 = *((struct o_10126370_v4 **)puVar3);
        *out_eax = (XI_AT(-20) operator_delete((uintptr_t)((struct o_10126370_v4 **)puVar3), out_eax, &pnx_callee_ecx));
        puVar3 = (uintptr_t)puVar1;
    }
    iVar4 = (uintptr_t)param_1->f_8;
    while (((struct o_1006b090_v8 *)iVar4) != 0)
    {
        iVar2 = ((struct o_1006b090_v8 *)iVar4)->f_8;
        *out_eax = (XI_AT(-20) operator_delete((uintptr_t)((struct o_1006b090_v8 *)iVar4), out_eax, &pnx_callee_ecx));
        iVar4 = (uintptr_t)iVar2;
    }
    param_1->f_10 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    param_1->f_4 = 0;
    param_1->f_0 = 0;
    param_1->f_14 = 0;
    param_1->f_18 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkObList_RemoveAll(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a1) CTkObList_RemoveAll((struct o_101265d0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
