/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056a50 */
#define XI_TYPED
#include "YmScheduler_Open_10056a50.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

/* not converted yet: YmScheduler_CalcTotalFrame */
#ifdef XI_JUDGE32
#include "YmScheduler_CalcTotalFrame_10056ae0.h"
#define YmScheduler_CalcTotalFrame(a0) ((uintptr_t)(uint32_t)(YmScheduler_CalcTotalFrame)((unsigned char *)(uintptr_t)(a0)))
#else
extern uintptr_t YmScheduler_CalcTotalFrame(uintptr_t);
#endif
void YmScheduler_Open(struct o_10056a50_0 *param_1, uintptr_t in_edi, struct o_10056a50_2 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    char cVar1;
    if ((uint32_t)param_1->f_70 < 0x10000)
    {
        param_1->f_70 = (uintptr_t)(&param_1->a_0[(int32_t)((uint32_t)param_1->f_70 + 0x50)]);
        param_1->f_74 = (uintptr_t)(&param_1->a_50[(int32_t)((uint32_t)param_1->f_74)]);
        param_1->f_78 = (uintptr_t)(&param_1->a_50[(int32_t)((uint32_t)param_1->f_78)]);
        *out_eax = YmScheduler_CalcTotalFrame((uintptr_t)in_esi);
        cVar1 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open((struct o_10056b80_1 *)in_esi, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
        if (cVar1 != '\0')
        {
            *out_eax = (XI_AT(-16) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, (struct o_10056b80_1 *)in_esi, 0u, 0u, (*out_eax), in_edi, (*out_edx), (uintptr_t)in_esi, (struct o_10056b80_8 *)in_esi, out_eax, out_edx, &pnx_callee_esi));
        }
    }
    return;
}

#undef YmScheduler_CalcTotalFrame

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_Open(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmScheduler_Open((struct o_10056a50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10056a50_2 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
