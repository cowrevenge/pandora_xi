/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10083230 */
#define XI_TYPED
#include "XiSortActorElem_ctor_10083230.h"
#include "XiSortActorElem_ctor_inner_step_10088250.h"

uintptr_t XiSortActorElem_ctor(struct o_10057fb0_v33026 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0x4)
{
    uintptr_t reg_eax = in_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_10083230_v4 *ecx;
    if (param_1->f_70 == 0)
    {
        goto L_1008323c;
    }
    ecx = param_1->f_70;
    {
        *out_edx = in_edx;
        XiSortActorElem_ctor_inner_step((struct o_10084a30_v2 *)ecx, arg_0x4, out_edx);
    }
    return reg_eax;
L_1008323c:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSortActorElem_ctor(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSortActorElem_ctor((struct o_10057fb0_v33026 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
