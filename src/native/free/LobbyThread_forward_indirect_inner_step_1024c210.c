/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c210 */
#define XI_TYPED
#include "LobbyThread_forward_indirect_inner_step_1024c210.h"

void LobbyThread_forward_indirect_inner_step(uintptr_t param_1)
{
    g_106690f8 = (uint32_t)((-((uint32_t)(param_1 != 0))) & 0x8000);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_forward_indirect_inner_step(a0) LobbyThread_forward_indirect_inner_step((uintptr_t)(uintptr_t)(a0))
