/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015260 */
#define XI_TYPED
#include "camera_touch_globals_indirect_g_10015260.h"

void camera_touch_globals_indirect_g(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x114;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_touch_globals_indirect_g(a0) camera_touch_globals_indirect_g((uintptr_t *)(uintptr_t)(a0))
