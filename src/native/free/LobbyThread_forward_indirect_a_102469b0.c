/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102469b0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "LobbyThread_forward_indirect_a_shared_step_102469c0.h"

void LobbyThread_forward_indirect_a(uintptr_t *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *param_1 = (uintptr_t)c_1033cc88;
    (XI_AT(0) LobbyThread_forward_indirect_a_shared_step((struct o_1010c990_v323 *)((struct x_KzFQuat *)(*out_ecx)), (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect_a(a0, a1, a2, a3, a4) (XI_SP(a2) LobbyThread_forward_indirect_a((uintptr_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
