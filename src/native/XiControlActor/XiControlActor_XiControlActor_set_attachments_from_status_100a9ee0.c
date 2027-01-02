/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9ee0 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_set_attachments_from_status_100a9ee0.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "CXiSchStatus_GetCaster_1018c940.h"
#include "CXiSchStatus_fn_1018ca20_1018ca20.h"
#include "glow_tasks_walk_100749b0.h"

void XiControlActor_XiControlActor_set_attachments_from_status(struct o_100a9ee0_0 *param_1, uint32_t param_2, struct x_CXiSchStatus *param_3, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uint32_t in_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    t1 = CXiSchStatus_fn_1018ca20((struct o_1018ca20_0 *)param_3, (*out_esi), out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = (uintptr_t)CXiSchStatus_GetCaster(0u, (struct o_1018c940_1 *)param_3, (struct o_1018c940_2 *)(*out_eax), (struct o_1018c940_3 *)param_3, (*out_edx), out_edx);
    t4 = (*out_edx);
    edx = t4;
    ebp = eax;
    eax = t3;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-24) CMoAttachments_SetCaster((uintptr_t)(&param_1->p_34), (struct o_1003b7b0_1 *)eax, (*out_edx), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    *out_edx = edx;
    (XI_AT(-24) CMoAttachments_SetTarget((uintptr_t)(&param_1->p_34), (struct o_1003b830_1 *)ebp, (*out_edx), &pnx_callee_eax, out_edx));
    t7 = (*out_edx);
    edx = t7;
    param_1->f_78 = param_2;
    param_1->f_7c = (uintptr_t)param_3;
    *out_eax = param_2;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = ((XI_AT(-24) glow_tasks_walk((uintptr_t)param_1, 0xfu, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_set_attachments_from_status(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) XiControlActor_XiControlActor_set_attachments_from_status((struct o_100a9ee0_0 *)(uintptr_t)(a0), (a1), (struct x_CXiSchStatus *)(uintptr_t)(a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
