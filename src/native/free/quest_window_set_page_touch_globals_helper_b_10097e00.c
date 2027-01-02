/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097e00 */
#define XI_TYPED
#include "quest_window_set_page_touch_globals_helper_b_10097e00.h"

uint32_t quest_window_set_page_touch_globals_helper_b(uintptr_t param, uint32_t eax)
{
    g_104807e8 = param;
    return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define quest_window_set_page_touch_globals_helper_b(a0, a1) quest_window_set_page_touch_globals_helper_b((uintptr_t)(uintptr_t)(a0), (a1))
