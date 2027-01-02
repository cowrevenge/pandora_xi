/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d6fe0 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d6fe0_100d6fe0.h"
#include "CMoTask_Constructor_10074740.h"

void XiSkeletonActor_fn_100d6fe0(struct o_100d6fe0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)param_1, (*out_eax), (*out_edx), &pnx_callee_eax, &pnx_callee_edx));
    param_1->f_0 = (struct o_100d70a0_v12 *)c_103313ac;
    param_1->f_34 = 0;
    param_1->f_38 = 0;
    param_1->f_3c = 0;
    param_1->f_40 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d6fe0(a0, a1, a2, a3) (XI_SP(a1) XiSkeletonActor_fn_100d6fe0((struct o_100d6fe0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
