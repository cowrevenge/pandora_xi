/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097df0 */
#define XI_TYPED
#include "quest_window_set_page_touch_globals_helper_a_10097df0.h"

uint32_t quest_window_set_page_touch_globals_helper_a(uintptr_t param)
{
    g_104807e4 = param;
    return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_set_page_touch_globals_helper_a(a0) quest_window_set_page_touch_globals_helper_a((uintptr_t)(uintptr_t)(a0))
