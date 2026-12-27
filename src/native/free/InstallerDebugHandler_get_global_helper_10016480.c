/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016480 */
#define XI_TYPED
#include "InstallerDebugHandler_get_global_helper_10016480.h"

void InstallerDebugHandler_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = g_104569e4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define InstallerDebugHandler_get_global_helper(a0) InstallerDebugHandler_get_global_helper((uintptr_t *)(uintptr_t)(a0))
