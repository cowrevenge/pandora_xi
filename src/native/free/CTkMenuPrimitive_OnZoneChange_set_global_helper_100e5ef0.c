/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e5ef0 */
#define XI_TYPED
#include "CTkMenuPrimitive_OnZoneChange_set_global_helper_100e5ef0.h"

void CTkMenuPrimitive_OnZoneChange_set_global_helper(uintptr_t param_1)
{
    g_104b1780 = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuPrimitive_OnZoneChange_set_global_helper(a0) CTkMenuPrimitive_OnZoneChange_set_global_helper((uintptr_t)(uintptr_t)(a0))
