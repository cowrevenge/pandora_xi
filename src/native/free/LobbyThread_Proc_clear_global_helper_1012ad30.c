/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012ad30 */
#define XI_TYPED
#include "LobbyThread_Proc_clear_global_helper_1012ad30.h"

uintptr_t LobbyThread_Proc_clear_global_helper(uintptr_t in_eax)
{
    g_10578175 = (uint8_t)0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_Proc_clear_global_helper(a0) ((uint32_t)(uintptr_t)LobbyThread_Proc_clear_global_helper((uintptr_t)(uintptr_t)(a0)))
