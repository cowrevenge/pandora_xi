/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056e80 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_10056e50.h"

/* not converted yet: YmSchedulerTask_YmSchedulerTask_find_target_command */
#ifdef XI_JUDGE32
#include "YmSchedulerTask_YmSchedulerTask_find_target_command_10056dd0.h"
#define YmSchedulerTask_YmSchedulerTask_find_target_command(a0, a1) ((uintptr_t)(uint32_t)(YmSchedulerTask_YmSchedulerTask_find_target_command)((struct YmSchedulerTask *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t YmSchedulerTask_YmSchedulerTask_find_target_command(uintptr_t, uintptr_t);
#endif
void YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(struct o_10056b80_1 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    t1 = YmSchedulerTask_YmSchedulerTask_call_helper(param_1, (*out_edx), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)((uint32_t)eax)) != 0u)
    {
        goto L_10056e8e;
    }
    *out_esi = in_esi;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10056e8e:;
    *out_eax = (uint32_t)eax;
    t3 = YmSchedulerTask_YmSchedulerTask_find_target_command((uintptr_t)param_1, 0xa2u);
    eax = t3;
    *out_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | (eax == 0);
        return;
    }
}

#undef YmSchedulerTask_YmSchedulerTask_find_target_command

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(a0, a1, a2, a3, a4, a5) YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open((struct o_10056b80_1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
