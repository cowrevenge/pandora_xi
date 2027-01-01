/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275c60 */
#define XI_TYPED
#include "SqMem_global_state_small_10275c60.h"

void SqMem_global_state_small(struct o_100013c0_t3 *param_1)
{
    if (param_1 != 0)
    {
        param_1->f_0 = g_1099d1f8;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMem_global_state_small(a0) SqMem_global_state_small((struct o_100013c0_t3 *)(uintptr_t)(a0))
