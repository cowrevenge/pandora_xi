/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102212e0 */
#define XI_TYPED
#include "Help_UpdateFromFlags_inner_step_b_102212e0.h"

void Help_UpdateFromFlags_inner_step_b(struct o_102212e0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->f_68 = (uint32_t)((uint32_t)((uint32_t)param_1->f_68 & (~param_2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_UpdateFromFlags_inner_step_b(a0, a1, a2) Help_UpdateFromFlags_inner_step_b((struct o_102212e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
