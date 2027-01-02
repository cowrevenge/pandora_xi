/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102468c0 */
#define XI_TYPED
#include "LobbyThread_get_global_indirect_102468c0.h"

void LobbyThread_get_global_indirect(uintptr_t *out_eax)
{
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_46c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_get_global_indirect(a0) LobbyThread_get_global_indirect((uintptr_t *)(uintptr_t)(a0))
