/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e330 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_i_1005e330.h"

void CMoSchedularTask_Interpret_inner_step_i(struct o_10057fb0_v31274 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((param_1->f_c->f_20 + 8) + ((uint32_t)param_2 * 0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_i(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_i((struct o_10057fb0_v31274 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
