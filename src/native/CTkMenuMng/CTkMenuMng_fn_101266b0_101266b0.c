/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101266b0 */
#define XI_TYPED
#include "CTkMenuMng_fn_101266b0_101266b0.h"
#include "CTkMenuMng_fn_101263b0_101263b0.h"
#include "CTkMenuMng_fn_10126480_10126480.h"

void CTkMenuMng_fn_101266b0(struct o_101266b0_0 *param_1, struct o_101266b0_1 *param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    *out_edi = (uintptr_t)((struct o_101266b0_5 *)(*out_ecx));
    struct o_10005a40_v6732 *piVar1;
    struct o_101266b0_v13 *piVar2;
    if (param_2 == 0)
    {
        *out_eax = (XI_AT(-16) CTkMenuMng_fn_10126480((struct o_10126480_0 *)param_1, param_3, out_edx));
        return;
    }
    piVar2 = ((struct o_101266b0_v13 *)(XI_AT(-12) CTkMenuMng_fn_101263b0((struct o_101263b0_0 *)((struct o_101266b0_5 *)(*out_ecx)), 0u, (*out_edx), 0u, out_eax, out_edx)));
    piVar1 = param_2->f_4;
    if ((uintptr_t)param_1->f_0 == (uintptr_t)param_2)
    {
        param_1->f_0 = (struct o_1011e360_v74 *)piVar2;
    }
    piVar2->f_4 = (uintptr_t)piVar1;
    piVar2->f_0 = (uintptr_t)param_2;
    param_2->f_4 = (struct o_10005a40_v6732 *)piVar2;
    if (piVar1 != 0)
    {
        piVar1->f_0 = (uintptr_t)piVar2;
    }
    piVar2->f_10 = (uint32_t)param_3;
    param_1->f_10 = (uint32_t)((uint32_t)param_1->f_10 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_fn_101266b0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkMenuMng_fn_101266b0((struct o_101266b0_0 *)(uintptr_t)(a0), (struct o_101266b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
