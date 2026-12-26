/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155d70 */
#define XI_TYPED
#include "TargetMenu_compute_indirect_f_10155d70.h"

void TargetMenu_compute_indirect_f(struct o_10155d70_0 *param_1, struct o_10155d70_0 **out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1->f_18;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_compute_indirect_f(a0, a1) TargetMenu_compute_indirect_f((struct o_10155d70_0 *)(uintptr_t)(a0), (struct o_10155d70_0 **)(uintptr_t)(a1))
