/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a9e90 */
#define XI_TYPED
#include "XiControlActor_XiControlActor_set_attachments_100a9e90.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"
#include "glow_tasks_walk_100749b0.h"

void XiControlActor_XiControlActor_set_attachments(struct o_100a9e90_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uint32_t in_edi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_eax = param_2;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&param_1->p_34), (struct o_1003b7b0_1 *)param_2, (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&param_1->p_34), (struct o_1003b830_1 *)param_3, (*out_edx), &pnx_callee_eax, out_edx));
    param_1->f_74 = param_4;
    param_1->f_78 = param_5;
    param_1->f_7c = 0u;
    *out_eax = param_5;
    *out_edx = param_4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-16) glow_tasks_walk((uintptr_t)param_1, 0xfu, reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_XiControlActor_set_attachments(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a6) XiControlActor_XiControlActor_set_attachments((struct o_100a9e90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
