/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223910 */
#define XI_TYPED
#include "KaMenuAbilitySel_fn_10223910_10223910.h"
#include "KaComDataBuf_dtor_1021e6d0.h"
#include "operator_delete_10311bf0.h"

void KaMenuAbilitySel_fn_10223910(struct o_1021e6b0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = ((XI_AT(-8) KaComDataBuf_dtor((struct o_1021e690_0 *)param_1, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_fn_10223910(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) KaMenuAbilitySel_fn_10223910((struct o_1021e6b0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
