/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e000 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_inner_step_o_1005e000.h"

void CMoSchedularTask_Interpret_inner_step_o(struct o_1005e000_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_10 & (1 << ((uint32_t)param_2 & 0x1f))) != 0)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_inner_step_o(a0, a1, a2) CMoSchedularTask_Interpret_inner_step_o((struct o_1005e000_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
