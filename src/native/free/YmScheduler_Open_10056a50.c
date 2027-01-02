/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056a50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmScheduler_Open_10056a50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

void YmScheduler_Open(struct o_10056a50_0 *param_1, uintptr_t in_edi, struct o_10056a50_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    if ((uint32_t)param_1->f_70 < 0x10000)
    {
        param_1->f_70 = (uintptr_t)(((unsigned char *)param_1 + ((int32_t)((uint32_t)param_1->f_70 + 0x50)) * XI_BY(1, 5)));
        param_1->f_74 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x50, 0xa0) + ((int32_t)((uint32_t)param_1->f_74)) * XI_BY(1, 5)));
        param_1->f_78 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x50, 0xa0) + ((int32_t)((uint32_t)param_1->f_78)) * XI_BY(1, 5)));
        *out_eax = YmScheduler_CalcTotalFrame((struct o_10056ae0_0 *)in_esi);
        cVar1 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        if (cVar1 != '\0')
        {
            *out_eax = (XI_AT(-16) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, in_esi, 0u, 0, (*out_eax), in_edi, (*out_edx), (uintptr_t)in_esi, (struct o_10056b20_v74 *)in_esi, out_eax, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_Open(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmScheduler_Open((struct o_10056a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10056a50_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
