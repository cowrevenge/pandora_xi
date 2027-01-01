/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7290 */
#define XI_TYPED
#include "YkWindows_global_state_small_a_101f7290.h"

uint32_t YkWindows_global_state_small_a(uint32_t arg, uint32_t enabled)
{
    if (enabled == 0u)
    {
        return 0u;
    }
    return ((struct o_106637b8 *)&g_106637ac.a_0[0].p_c)->a_0[(int32_t)arg].f_0;
    return 0u;
}
