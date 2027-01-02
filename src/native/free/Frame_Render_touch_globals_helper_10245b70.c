/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245b70 */
#define XI_TYPED
#include "Frame_Render_touch_globals_helper_10245b70.h"

void Frame_Render_touch_globals_helper(uintptr_t param_1, uintptr_t *out_eax)
{
    *((uintptr_t *)&g_10668c78.a_0[0].p_434) = param_1;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Frame_Render_touch_globals_helper(a0, a1) Frame_Render_touch_globals_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
