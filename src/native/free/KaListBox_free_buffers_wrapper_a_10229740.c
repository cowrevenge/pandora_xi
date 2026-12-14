/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0.h"
#include "operator_delete_10311bf0.h"

void KaListBox_free_buffers_wrapper_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (120)) == 0u)
    {
        eax = xi_ld32(self + (120));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (120));
        *out_eax = eax - 4u;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = operator_delete(eax - 4u, in_eax);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (120), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u));
    t4 = machine_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t4;
    KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, t4, &pnx_callee_edi); return;
    return;
}
