/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fca40 */
#define XI_TYPED
#include "dptoul_inner_step_a_100fca40.h"

void dptoul_inner_step_a(struct o_1000f790_v127 *param_1, uint32_t param_2, uint32_t param_3)
{
    param_1->f_4 = (uint32_t)(((uint32_t)(param_2 * 1000)) / param_3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define dptoul_inner_step_a(a0, a1, a2) dptoul_inner_step_a((struct o_1000f790_v127 *)(uintptr_t)(a0), (a1), (a2))
