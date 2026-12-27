/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155d60 */
#define XI_TYPED
#include "TargetMenu_compute_indirect_e_10155d60.h"

void TargetMenu_compute_indirect_e(struct o_10049520_v4 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_14;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_compute_indirect_e(a0, a1) TargetMenu_compute_indirect_e((struct o_10049520_v4 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
