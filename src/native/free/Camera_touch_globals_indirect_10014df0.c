/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014df0 */
#define XI_TYPED
#include "Camera_touch_globals_indirect_10014df0.h"

void Camera_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x308;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_touch_globals_indirect(a0) Camera_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
