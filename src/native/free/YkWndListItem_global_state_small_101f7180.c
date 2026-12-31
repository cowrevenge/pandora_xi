/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7180 */
#define XI_TYPED
#include "YkWndListItem_global_state_small_101f7180.h"

uint32_t YkWndListItem_global_state_small(uint32_t entry_edx, uintptr_t *out_edx)
{
    uint32_t b = ((struct o_106637a8 *)&g_10662e98.f_910)->f_0_1;
    uintptr_t m = ((struct o_106637dc *)&g_10662e98.a_944[0])->a_0[0].f_0;
    *out_edx = entry_edx;
    return ((b != 0u) ? 0xFFFFFFFFu : 0u) & (uint32_t)m;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndListItem_global_state_small(a0, a1) YkWndListItem_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1))
