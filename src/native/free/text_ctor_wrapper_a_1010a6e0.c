/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a6e0 */
#define XI_TYPED
#include "text_ctor_wrapper_a_1010a6e0.h"
#include "GNString_fn_10109110_10109110.h"
#include "text_ctor_wrapper_a_step__shareData_1010a720.h"

void text_ctor_wrapper_a(struct o_10022fd0_0 *param_1, struct o_10023290_v4 *param_2, struct o_1010a6b0_1 *in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    param_1->f_0 = 0;
    param_1->f_4 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0;
    param_1->f_10 = 0;
    param_1->f_14 = 0;
    (GNString_fn_10109110((uintptr_t)(&in_esi->p_20), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    (XI_AT(-12) text_ctor_wrapper_a_step__shareData((uintptr_t)in_esi, (struct o_1010a720_1 *)param_2));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define text_ctor_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) text_ctor_wrapper_a((struct o_10022fd0_0 *)(uintptr_t)(a0), (struct o_10023290_v4 *)(uintptr_t)(a1), (struct o_1010a6b0_1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
