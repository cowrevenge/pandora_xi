/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103700 */
#define XI_TYPED
#include "gcZoneProc_step_transition_inner_step_10103700.h"

uint32_t gcZoneProc_step_transition_inner_step(struct o_10103700_0 *global, uint32_t *param)
{
    if (global == 0)
    {
        return 0u;
    }
    uint32_t value = global->f_438;
    *param = value;
    return (value & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcZoneProc_step_transition_inner_step(a0, a1) gcZoneProc_step_transition_inner_step((struct o_10103700_0 *)(uintptr_t)(a0), (a1))
