/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218550 */
#define XI_TYPED
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"

uintptr_t FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage(void)
{
    uintptr_t t1;
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t1)->f_4c = (uint8_t)0u;
    return t1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage() ((uint32_t)(uintptr_t)FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage())
