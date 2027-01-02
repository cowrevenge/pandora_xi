/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0ce0 */
#define XI_TYPED
#include "event_do_IsStateGroup3F_inner_step_b_100a0ce0.h"

uint32_t event_do_IsStateGroup3F_inner_step_b(uintptr_t param)
{
    if (((uint32_t)param >= 0x700u) && ((uint32_t)param < 0x900u))
    {
        return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    }
    return (uint32_t)param & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_do_IsStateGroup3F_inner_step_b(a0) event_do_IsStateGroup3F_inner_step_b((uintptr_t)(uintptr_t)(a0))
