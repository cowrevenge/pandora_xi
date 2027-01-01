/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e120 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_l_1005e120.h"

void CMoSchedularTask_Interpret_inner_step_l(struct o_100013c0_t3 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(param_1->f_0 == param_2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_l(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_l((struct o_100013c0_t3 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
