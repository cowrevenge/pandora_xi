/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084300 */
#define XI_TYPED
#include "XiActor_XiActor_clear_debug_counters_10084300.h"

uint32_t XiActor_XiActor_clear_debug_counters(void)
{
    *(&g_1047d600.f_14) = 0u;
    *(&g_1047d600.a_18[0]) = 0u;
    ((struct o_1047d61c *)&g_1047d600.a_18[1])->f_0 = 0u;
    *(&g_1047d600.a_18[2]) = 0u;
    *(&g_1047d600.a_18[3]) = 0u;
    *(&g_1047d600.a_18[4]) = 0u;
    *(&g_1047d600.a_18[5]) = 0u;
    return 0u;
}
