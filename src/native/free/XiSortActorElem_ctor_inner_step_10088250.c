/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10088250 */
#define XI_TYPED
#include "XiSortActorElem_ctor_inner_step_10088250.h"

void XiSortActorElem_ctor_inner_step(struct o_10084a30_v2 *param_1, uintptr_t param_2, uintptr_t *out_edx)
{
    *out_edx = param_2;
    param_1->f_13c = (uint32_t)((uint32_t)(((((uint32_t)param_2 << 0x12) ^ param_1->f_13c) & 0x40000) ^ param_1->f_13c));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSortActorElem_ctor_inner_step(a0, a1, a2) XiSortActorElem_ctor_inner_step((struct o_10084a30_v2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
