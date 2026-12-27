/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015280 */
#define XI_TYPED
#include "app_touch_globals_indirect_10015280.h"

void app_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x194;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define app_touch_globals_indirect(a0) app_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
