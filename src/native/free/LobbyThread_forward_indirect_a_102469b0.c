/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102469b0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_a_102469b0.h"
#include "LobbyThread_forward_indirect_a_shared_step_102469c0.h"

uint32_t LobbyThread_forward_indirect_a(struct o_102469b0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_1033cc88;
    return (XI_AT(0) LobbyThread_forward_indirect_a_shared_step((struct o_102469c0_0 *)param_1, in_edx, out_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect_a(a0, a1, a2, a3, a4) (XI_SP(a2) LobbyThread_forward_indirect_a((struct o_102469b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
