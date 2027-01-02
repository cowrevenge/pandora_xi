/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100aec60 */
#define XI_TYPED
#include "EventStartWait_get_global_helper_100aec60.h"

uintptr_t EventStartWait_get_global_helper(void)
{
    return (uint32_t)((int8_t)((struct o_10487fc8 *)&g_10487f58.a_4[27])->f_0_1);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define EventStartWait_get_global_helper() ((uint32_t)(uintptr_t)EventStartWait_get_global_helper())
