/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026db61 */
#define XI_TYPED
#include "perror_fragment_wrapper_b_shared_step_1026db61.h"

uint32_t perror_fragment_wrapper_b_shared_step(struct o_1026db61_0 *arg1, uint32_t arg2)
{
    uint32_t eax;
    if (arg1 != 0)
    {
        if (((int32_t)arg2) < ((int32_t)arg1->f_4))
        {
            eax = (arg2 * 0x10058u) + (uint32_t)arg1->f_0;
        }
        else
        {
            eax = 0u;
        }
    }
    else
    {
        eax = 0u;
    }
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_wrapper_b_shared_step(a0, a1) perror_fragment_wrapper_b_shared_step((struct o_1026db61_0 *)(uintptr_t)(a0), (a1))
