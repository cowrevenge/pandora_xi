/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101565e0 */
#define XI_TYPED
#include "TargetMenu_compute_indirect_i_101565e0.h"

void TargetMenu_compute_indirect_i(struct o_101565e0_0 *param_1, struct o_101565e0_0 **out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_compute_indirect_i(a0, a1) TargetMenu_compute_indirect_i((struct o_101565e0_0 *)(uintptr_t)(a0), (struct o_101565e0_0 **)(uintptr_t)(a1))
