/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083230 */
#define XI_TYPED
#include "XiSortActorElem_ctor_10083230.h"
#include "XiSortActorElem_ctor_inner_step_10088250.h"

uint32_t XiSortActorElem_ctor(struct o_1002c990_v205 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_edx = 0u;
    if (param_1->f_70 == 0)
    {
        return 0;
    }
    return (XiSortActorElem_ctor_inner_step((struct o_10088250_0 *)((struct o_10083230_2 *)(*out_ecx)), (uintptr_t)param_1, &pnx_callee_edx), 0u);
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSortActorElem_ctor(a0, a1, a2, a3) XiSortActorElem_ctor((struct o_1002c990_v205 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
