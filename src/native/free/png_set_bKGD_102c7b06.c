/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c7b06 */
#define XI_TYPED
#include "png_set_bKGD_102c7b06.h"
#include "fn_103169e0_103169e0.h"

void png_set_bKGD(uintptr_t param_1, struct o_102c7b06_1 *param_2, uintptr_t param_3, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if ((param_1 != 0) && (param_2 != 0))
    {
        fn_103169e0(0u, (uintptr_t)(&param_2->p_5a), param_3, 10, 10, in_eax, (*out_ecx), (struct o_10023290_v4 *)in_edi, (struct o_10023290_v4 *)in_esi, &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        param_2->f_8 = (uint32_t)((uint32_t)param_2->f_8 | 0x20);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_bKGD(a0, a1, a2, a3, a4, a5, a6, a7, a8) png_set_bKGD((uintptr_t)(uintptr_t)(a0), (struct o_102c7b06_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
