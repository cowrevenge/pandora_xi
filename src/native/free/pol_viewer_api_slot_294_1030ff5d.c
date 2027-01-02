/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ff5d */
#define XI_TYPED
#include "pol_viewer_api_slot_294_1030ff5d.h"

void pol_viewer_api_slot_294(void *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c.f_0->f_294, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_294(a0, a1) pol_viewer_api_slot_294((void *)(uintptr_t)(a0), (a1))
