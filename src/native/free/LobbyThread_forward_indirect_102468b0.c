/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102468b0 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_102468b0.h"
#include "LobbyThread_forward_indirect_inner_step_1024c210.h"

void LobbyThread_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = g_106690b0;
    LobbyThread_forward_indirect_inner_step((*out_ecx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect(a0, a1, a2) LobbyThread_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
