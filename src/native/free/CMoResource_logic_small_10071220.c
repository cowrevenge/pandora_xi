/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071220 */
#define XI_TYPED
#include "CMoResource_logic_small_10071220.h"

uint32_t CMoResource_logic_small(struct o_100057d0_v234 *self, struct o_10028cd0_v255 *arg)
{
    if (arg == 0)
    {
        return 0u;
    }
    uint32_t value = arg->f_14;
    self->f_c = value;
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_logic_small(a0, a1) CMoResource_logic_small((struct o_100057d0_v234 *)(uintptr_t)(a0), (struct o_10028cd0_v255 *)(uintptr_t)(a1))
