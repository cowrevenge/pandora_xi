/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10060f80 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i_10060f80.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "YmTask_ctor_P12YmParentTask_10074790.h"

void CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(struct o_10060f80_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_eax = param_2;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-20) YmTask_ctor_P12YmParentTask((struct o_10074740_0 *)param_1, (struct o_10074790_1 *)param_2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (CMoAttachments_Construct((uintptr_t)(&param_1->f_34), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    param_1->f_74 = param_4;
    param_1->f_0 = (struct o_1000d080_v0 *)c_1032bc3c;
    param_1->f_34 = (struct o_1000d080_v0 *)c_1032bc68;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-20) CMoAttachments_SetCaster((uintptr_t)(&param_1->f_34), (struct o_1003b7b0_1 *)param_3, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    (XI_AT(-20) CMoAttachments_SetTarget((uintptr_t)(&param_1->f_34), (struct o_1003b830_1 *)param_3, (*out_edx), &pnx_callee_eax, out_edx));
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) CMoSchedularTask_Interpret_step_ctor_P12YmParentTask_i((struct o_10060f80_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
