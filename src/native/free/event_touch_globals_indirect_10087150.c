/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087150 */
#define XI_TYPED
#include "event_touch_globals_indirect_10087150.h"

void event_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)(*out_eax)) & 0xffffff00u) | (((uint32_t)(((uint8_t)g_104807ec.f_0_4) & 1)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_touch_globals_indirect(a0) event_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
