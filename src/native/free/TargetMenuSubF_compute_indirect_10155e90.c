/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10155e90 */
#define XI_TYPED
#include "TargetMenuSubF_compute_indirect_10155e90.h"

void TargetMenuSubF_compute_indirect(struct o_10155e70_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = (struct o_n16156 *)c_10335180;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenuSubF_compute_indirect(a0, a1, a2) TargetMenuSubF_compute_indirect((struct o_10155e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
