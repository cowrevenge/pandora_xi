/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057270 */
#define XI_TYPED
#include "YmSchedulerTask_YmSchedulerTask_ctor_base_10057270.h"
#include "CMoAttachments_Construct_1003b540.h"
#include "CMoOtTask_Clear_10055640.h"
#include "CMoTask_Constructor_10074740.h"
#include "YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object_10074a00.h"
#include "YmSchedulerTask_fn_100573b0_100573b0.h"
#include "YmSchedulerTask_fn_100573e0_100573e0.h"

void YmSchedulerTask_YmSchedulerTask_ctor_base(struct o_10057270_0 *param_1, uintptr_t param_2, uintptr_t param_3, struct o_10004f10_18 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = (XI_AT(-12) CMoTask_Constructor((struct o_10074740_0 *)param_1, in_eax, in_edx, &pnx_callee_eax, out_edx));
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
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (CMoOtTask_Clear((struct o_10038a20_0 *)(&param_1->a_84[12]), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t5 = (*out_edx);
    edx = t5;
    eax = (uintptr_t)(&param_1->a_84[15]);
    ecx = 0x10u;
L_10057299:;
    ((struct o_100571e0_v35 *)eax)->f_0_4 = 0;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100571e0_v35 *)eax) + (1)));
        ecx = ecx - 1u;
        goto L_10057299;
    }
    eax = (uintptr_t)((((struct o_100571e0_v35 *)eax) + (1)));
    param_1->f_0 = (struct o_10037730_v6 *)c_1032b860;
    param_1->f_34 = (uintptr_t)c_1032b844;
    YmSchedulerTask_fn_100573b0((struct o_100573b0_0 *)param_1);
    *out_eax = (uintptr_t)param_4;
    *out_edx = param_2;
    t6 = (XI_AT(-24) YmSchedulerTask_fn_100573e0((struct o_100573e0_0 *)param_1, (struct o_100573e0_1 *)param_2, param_3, param_4, pnx_callee_st, &pnx_callee_top, 0x27fu, out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    *out_edx = edx;
    YmSchedulerTask_YmSchedulerTask_call_CMoTaskMng_InsertAfterCursor_on_static_object((struct o_100531d0_v270 *)param_1, (*out_eax), out_edx);
    t8 = (*out_edx);
    edx = t8;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSchedulerTask_YmSchedulerTask_ctor_base(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) YmSchedulerTask_YmSchedulerTask_ctor_base((struct o_10057270_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
