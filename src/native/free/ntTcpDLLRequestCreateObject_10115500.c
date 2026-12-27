/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10115500 */
#define XI_TYPED
#include "ntTcpDLLRequestCreateObject_10115500.h"
#include "ntTcpDLLRequestCreateObject_inner_step_101154d0.h"

void ntTcpDLLRequestCreateObject(uint32_t *param_1, struct o_10115500_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_2;
    uint32_t uVar1;
    uVar1 = (ntTcpDLLRequestCreateObject_inner_step((uintptr_t)((struct o_10115500_1 *)(*out_eax)), 0u, 0u, 0, 0, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *param_1 = uVar1;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateObject(a0, a1, a2, a3, a4, a5) ntTcpDLLRequestCreateObject((a0), (struct o_10115500_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
