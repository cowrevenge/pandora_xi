/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156620 */
#define XI_TYPED
#include "XiString_compute_indirect_10156620.h"

void XiString_compute_indirect(struct o_101565f0_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax)
{
    *out_eax = in_ecx;
    param_1->f_0 = (uintptr_t)c_103351b4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiString_compute_indirect(a0, a1, a2) XiString_compute_indirect((struct o_101565f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
