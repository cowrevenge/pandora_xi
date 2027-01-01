/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10229740 */
#define XI_TYPED
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0.h"
#include "operator_delete_10311bf0.h"

void KaListBox_free_buffers_wrapper_a(struct o_10229740_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_78 == 0)
    {
        eax = self->f_78;
        edx = in_edx;
    }
    else
    {
        eax = self->f_78;
        *out_eax = (uint32_t)eax - 4u;
        t1 = (uint32_t)(XI_AT(-12) operator_delete((uint32_t)eax - 4u, &pnx_callee_eax, &reg_ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    self->f_78 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-8) KaListBox_free_buffers((struct o_10221a30_0 *)self, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    (XI_AT(0) KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton((struct o_101189e0_0 *)self->f_8, reg_edi, t4, &reg_ecx, &pnx_callee_edi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBox_free_buffers_wrapper_a(a0, a1, a2, a3, a4) (XI_SP(a2) KaListBox_free_buffers_wrapper_a((struct o_10229740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
