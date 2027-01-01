/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115500 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

void ntTcpDLLRequestCreateObject(struct o_10002780_0 *param_1, struct o_100ed7e0_v1083 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_2;
    uintptr_t uVar1;
    uVar1 = ((XI_AT(-8) ntTcpDLLRequestCreateObject_inner_step((struct o_101154d0_0 *)((struct o_100ed7e0_v1083 *)(*out_eax)), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    param_1->f_0 = uVar1;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) ntTcpDLLRequestCreateObject((struct o_10002780_0 *)(uintptr_t)(a0), (struct o_100ed7e0_v1083 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
