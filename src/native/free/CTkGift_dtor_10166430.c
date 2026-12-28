/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10166430 */
#define XI_TYPED
#include "CTkGift_dtor_10166430.h"
#include "CTkObList_dtor_10126370.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkGift_dtor(struct o_10042660_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_esi = (uintptr_t)((struct o_1015b890_0 *)(*out_ecx));
    *out_eax = ((XI_AT(-4) CTkObList_dtor((struct o_10126370_0 *)((struct o_1015b890_0 *)(*out_ecx)), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)(*out_eax));
    param_1->a_0[0].f_0 = (uintptr_t)c_10333360;
    *out_eax = (CTkObject_dtor(), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-8) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkGift_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) CTkGift_dtor((struct o_10042660_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
