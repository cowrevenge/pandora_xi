/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056e50 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"
#include "YmSchedulerTask_YmSchedulerTask_find_effect_command_10056e10.h"
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"

uint32_t YmSchedulerTask_YmSchedulerTask_call_helper(struct o_10056a50_2 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = YmSchedulerTask_YmSchedulerTask_find_effect_command((struct o_10056e10_0 *)self, 1u);
    t2 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_10056e62;
    }
    eax = t1;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10056e62:;
    *out_eax = eax;
    t3 = YmSchedulerTask_YmSchedulerTask_find_target_command((struct o_10056ce0_1 *)self, 0x52u);
    return ((uint32_t)t3 & 0xffffff00u) | (t3 != 0);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_helper(a0, a1, a2, a3, a4) YmSchedulerTask_YmSchedulerTask_call_helper((struct o_10056a50_2 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
