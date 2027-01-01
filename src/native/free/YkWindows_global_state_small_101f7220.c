/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7220 */
#define XI_TYPED
#include "YkWindows_global_state_small_101f7220.h"

uint32_t YkWindows_global_state_small(uint32_t flag, uint32_t param)
{
    if ((flag & 0xFFu) == 0u)
    {
        return 0u;
    }
    return ((struct o_106637b0 *)&g_106637ac.a_0[0].p_4)->a_0[(int32_t)param].f_0;
    return 0u;
}
