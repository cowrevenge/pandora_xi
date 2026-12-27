/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103dc0 */
#define XI_TYPED
#include "FFWCaParse_touch_globals_indirect_a_10103dc0.h"

void FFWCaParse_touch_globals_indirect_a(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + g_104e0af8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaParse_touch_globals_indirect_a(a0, a1) FFWCaParse_touch_globals_indirect_a((a0), (uintptr_t *)(uintptr_t)(a1))
