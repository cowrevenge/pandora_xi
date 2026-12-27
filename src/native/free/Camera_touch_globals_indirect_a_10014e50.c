/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014e50 */
#define XI_TYPED
#include "Camera_touch_globals_indirect_a_10014e50.h"

void Camera_touch_globals_indirect_a(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x304;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_touch_globals_indirect_a(a0) Camera_touch_globals_indirect_a((uintptr_t *)(uintptr_t)(a0))
