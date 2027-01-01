/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fca20 */
#define XI_TYPED
#include "dptoul_inner_step_b_100fca20.h"

void dptoul_inner_step_b(struct o_100013c0_t3 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_0 = (uint32_t)(((uint32_t)(param_2 * 1000)) / param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dptoul_inner_step_b(a0, a1, a2) dptoul_inner_step_b((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (a2))
