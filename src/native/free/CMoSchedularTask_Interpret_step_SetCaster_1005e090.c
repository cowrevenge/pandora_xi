/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005e090 */
#define XI_TYPED
#include "CMoSchedularTask_Interpret_step_SetCaster_1005e090.h"
#include "CMoAttachments_SetCaster_1003b7b0.h"
#include "CMoAttachments_SetTarget_1003b830.h"

void CMoSchedularTask_Interpret_step_SetCaster(void *self, uintptr_t arg1, uintptr_t arg2, uintptr_t eax, uintptr_t ecx, uintptr_t esi, uintptr_t in_esi, uintptr_t saved_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t in_edx = 0u;
    uintptr_t v_eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = arg1;
    reg_edx = in_edx;
    t1 = (XI_AT(-12) CMoAttachments_SetCaster((uintptr_t)self, (struct o_1003b7b0_1 *)arg1, reg_edx, &pnx_callee_eax, &reg_edx));
    t2 = reg_edx;
    v_eax = t1;
    edx = t2;
    (XI_AT(-12) CMoAttachments_SetTarget((uintptr_t)self, (struct o_1003b830_1 *)arg2, reg_edx, &pnx_callee_eax, &reg_edx));
    *out_esi = esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_Interpret_step_SetCaster(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) CMoSchedularTask_Interpret_step_SetCaster((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
