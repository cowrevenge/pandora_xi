/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074790 */
#define XI_TYPED
#include "YmTask_ctor_P12YmParentTask_10074790.h"
#include "YmParentTask_Link_100747d0.h"
#include "YmTask_fn_100748f0_100748f0.h"
#include "YmTask_fn_100749f0_100749f0.h"

void YmTask_ctor_P12YmParentTask(struct o_10074740_0 *param_1, struct o_10074790_1 *param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    param_1->f_0 = (uintptr_t)c_1032c978;
    t1 = (uint32_t)YmTask_fn_100748f0((struct o_10010d20_v747 *)param_1, in_edx, out_edx);
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = (uint32_t)edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-8) YmTask_fn_100749f0((struct o_100749d0_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    edx = t3;
    YmParentTask_Link((struct o_100747d0_0 *)param_1, (struct o_100747d0_1 *)(*out_edx), (uintptr_t)param_2);
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_ctor_P12YmParentTask(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)(uintptr_t)(a0), (struct o_10074790_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
