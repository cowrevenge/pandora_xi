/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056e50 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"

/* not converted yet: YmSchedulerTask_YmSchedulerTask_find_target_command */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"
#define YmSchedulerTask_YmSchedulerTask_find_target_command(a0, a1) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_find_target_command)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YmSchedulerTask_YmSchedulerTask_find_target_command(uintptr_t, uintptr_t);
#endif
/* not converted yet: YmSchedulerTask_YmSchedulerTask_find_effect_command */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_find_effect_command_10056e10.h"
#define YmSchedulerTask_YmSchedulerTask_find_effect_command(a0, a1) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_find_effect_command)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YmSchedulerTask_YmSchedulerTask_find_effect_command(uintptr_t, uintptr_t);
#endif
uint32_t YmSchedulerTask_YmSchedulerTask_call_helper(struct o_10056b80_1 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = YmSchedulerTask_YmSchedulerTask_find_effect_command((uintptr_t)self, 1u);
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
    t3 = YmSchedulerTask_YmSchedulerTask_find_target_command((uintptr_t)self, 0x52u);
    return ((uint32_t)t3 & 0xffffff00u) | (t3 != 0);
}

#undef YmSchedulerTask_YmSchedulerTask_find_target_command
#undef YmSchedulerTask_YmSchedulerTask_find_effect_command

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_helper(a0, a1, a2, a3, a4) YmSchedulerTask_YmSchedulerTask_call_helper((struct o_10056b80_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
