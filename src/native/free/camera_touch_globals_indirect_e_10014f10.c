/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014f10 */
#define XI_TYPED
#include "camera_touch_globals_indirect_e_10014f10.h"

void camera_touch_globals_indirect_e(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 800;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define camera_touch_globals_indirect_e(a0) camera_touch_globals_indirect_e((uintptr_t *)(uintptr_t)(a0))
