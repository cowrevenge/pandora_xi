/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103700 */
#define XI_TYPED
#include "gcZoneProc_step_transition_inner_step_10103700.h"

uint32_t gcZoneProc_step_transition_inner_step(struct o_10103700_0 *global, struct o_100013c0_t3 *param)
{
    if (global == 0)
    {
        return 0u;
    }
    uint32_t value = global->f_438;
    param->f_0 = value;
    return (value & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneProc_step_transition_inner_step(a0, a1) gcZoneProc_step_transition_inner_step((struct o_10103700_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1))
