/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102468b0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_102468b0.h"
#include "LobbyThread_forward_indirect_inner_step_1024c210.h"

void LobbyThread_forward_indirect(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    LobbyThread_forward_indirect_inner_step(arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect(a0, a1, a2, a3) LobbyThread_forward_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
