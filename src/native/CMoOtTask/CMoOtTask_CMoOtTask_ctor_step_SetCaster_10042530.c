/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10042530 */
#define XI_TYPED
#include "CMoOtTask_CMoOtTask_ctor_step_SetCaster_10042530.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

void CMoOtTask_CMoOtTask_ctor_step_SetCaster(struct o_10042530_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    param_1->f_ac = 0u;
    param_1->f_b4 = param_2;
    param_1->f_b8 = param_3;
    *out_eax = param_3;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) CMoAttachments_SetCaster((uintptr_t)(&param_1->a_0[21]), (struct o_1003b7b0_1 *)param_2, (*out_edx), &pnx_callee_eax, out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    (XI_AT(-16) CMoAttachments_SetTarget((uintptr_t)(&param_1->a_0[21]), (struct o_1003b830_1 *)param_2, (*out_edx), &pnx_callee_eax, out_edx));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_CMoOtTask_ctor_step_SetCaster(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) CMoOtTask_CMoOtTask_ctor_step_SetCaster((struct o_10042530_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
