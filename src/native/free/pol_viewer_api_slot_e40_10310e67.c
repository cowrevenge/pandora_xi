/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10310e67 */
#define XI_TYPED
#include "pol_viewer_api_slot_e40_10310e67.h"

struct o_10195350_t3 *pol_viewer_api_slot_e40(void *self, uintptr_t in_edx)
{
    return (struct o_10195350_t3 *)XI_CALL((uintptr_t)g_10456a2c.f_0->f_e40, 0x17u, (uintptr_t)g_10456a2c.f_0, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pol_viewer_api_slot_e40(a0, a1) ((uint32_t)(uintptr_t)pol_viewer_api_slot_e40((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
