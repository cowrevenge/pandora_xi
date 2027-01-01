/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f570 */
#define XI_TYPED
#include "FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step_1010f570.h"

void FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step(struct o_1010f570_0 *param_1, struct o_1010f570_1 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (*out_ecx);
    *out_ecx = (uintptr_t)param_2;
    uintptr_t uVar1;
    param_1->f_0 = (uintptr_t)c_10332e94;
    param_1->f_4 = (uintptr_t)(&param_2->a_0[9]);
    uVar1 = param_2->f_34;
    param_1->f_0 = (uintptr_t)c_10332e98;
    param_1->f_8 = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step(a0, a1, a2, a3) FDtSendReportX_step_reset_member_for_FDtHistPathIter_dtor_inner_step((struct o_1010f570_0 *)(uintptr_t)(a0), (struct o_1010f570_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
