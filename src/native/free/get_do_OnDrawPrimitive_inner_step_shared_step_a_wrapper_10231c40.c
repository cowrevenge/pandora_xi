/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10231c40 */
#define XI_TYPED
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper_10231c40.h"
#include "get_do_OnDrawPrimitive_inner_step_shared_step_a_10231840.h"

void get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper(struct o_10231840_0 *param_1, struct o_10117210_1 *param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_ecx = (uintptr_t)param_1;
    if (param_1 != 0)
    {
        ((XI_AT(-16) get_do_OnDrawPrimitive_inner_step_shared_step_a(((struct o_10231840_0 *)(*out_ecx)), (struct o_1022f5c0_1 *)param_2, param_3, param_4, 0u, 0u, 0u, param_3, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (uint32_t)pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) get_do_OnDrawPrimitive_inner_step_shared_step_a_wrapper((struct o_10231840_0 *)(uintptr_t)(a0), (struct o_10117210_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
