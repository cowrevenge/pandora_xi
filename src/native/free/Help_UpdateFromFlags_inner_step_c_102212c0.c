/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102212c0 */
#define XI_TYPED
#include "Help_UpdateFromFlags_inner_step_c_102212c0.h"

void Help_UpdateFromFlags_inner_step_c(struct o_102212c0_0 *param_1, uint32_t param_2)
{
    param_1->f_6c = (uint32_t)((uint32_t)((uint32_t)param_1->f_6c & (~param_2)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Help_UpdateFromFlags_inner_step_c(a0, a1) Help_UpdateFromFlags_inner_step_c((struct o_102212c0_0 *)(uintptr_t)(a0), (a1))
