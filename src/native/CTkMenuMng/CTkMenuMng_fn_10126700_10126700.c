/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10126700 */
#define XI_TYPED
#include "CTkMenuMng_fn_10126700_10126700.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

void CTkMenuMng_fn_10126700(struct o_101266b0_0 *param_1, struct o_1001b0f0_v30 **param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    *out_edi = (uintptr_t)((struct o_101266b0_5 *)(*out_ecx));
    struct o_1001b0f0_v30 *iVar1;
    struct o_10126700_v13 *piVar2;
    if (param_2 == 0)
    {
        *out_eax = (XI_AT(-8) CTkMenuMng_fn_10126480((struct o_10126480_0 *)param_1, param_3, out_edx));
        return;
    }
    piVar2 = ((struct o_10126700_v13 *)(XI_AT(-4) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)((struct o_101266b0_5 *)(*out_ecx)), 0u, (*out_edx), (uintptr_t)(*out_eax), out_eax, out_edx)));
    iVar1 = *param_2;
    if ((uintptr_t)param_1->f_4 == (uintptr_t)param_2)
    {
        param_1->f_4 = (uintptr_t *)piVar2;
    }
    piVar2->f_4 = (uintptr_t)param_2;
    piVar2->f_0 = (uintptr_t)iVar1;
    *param_2 = (struct o_1001b0f0_v30 *)piVar2;
    if (iVar1 != 0)
    {
        iVar1->f_4 = (uintptr_t)piVar2;
    }
    piVar2->f_10 = param_3;
    param_1->f_10 = (uint32_t)(((int32_t)param_1->f_10) + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_10126700(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkMenuMng_fn_10126700((struct o_101266b0_0 *)(uintptr_t)(a0), (struct o_1001b0f0_v30 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
