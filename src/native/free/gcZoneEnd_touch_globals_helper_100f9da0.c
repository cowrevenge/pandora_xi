/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9da0 */
#define XI_TYPED
#include "gcZoneEnd_touch_globals_helper_100f9da0.h"

void gcZoneEnd_touch_globals_helper(uintptr_t *out_eax)
{
    g_104dfd98 = 0;
    g_104dfd94 = 0;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneEnd_touch_globals_helper(a0) gcZoneEnd_touch_globals_helper((uintptr_t *)(uintptr_t)(a0))
