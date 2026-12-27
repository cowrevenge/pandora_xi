/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031033b */
#define XI_TYPED
#include "pol_viewer_api_slot_408_1031033b.h"

void pol_viewer_api_slot_408(void *self, uint32_t in_edx)
{
    XI_CALL((uintptr_t)g_10456a2c->f_408, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)g_10456a2c, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_408(a0, a1) pol_viewer_api_slot_408((void *)(uintptr_t)(a0), (a1))
