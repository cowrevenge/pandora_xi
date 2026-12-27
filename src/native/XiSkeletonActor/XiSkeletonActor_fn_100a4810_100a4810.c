/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4810 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100a4810_100a4810.h"

void XiSkeletonActor_fn_100a4810(struct o_100a4800_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_670) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100a4810(a0, a1) XiSkeletonActor_fn_100a4810((struct o_100a4800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
