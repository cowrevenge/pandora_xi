/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10229740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_free_buffers_wrapper_a_10229740.h"
#include "KaListBox_free_buffers_10221a30.h"
#include "KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton_101189e0.h"
#include "operator_delete_10311bf0.h"

void KaListBox_free_buffers_wrapper_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax - 4u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (120), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (uint32_t)(uintptr_t)((KaListBox_free_buffers((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = t4;
    KaListBox_free_buffers_wrapper_a_step_GetDrawCtrlButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0u, t4, pnx_esp, &pnx_callee_ecx, &pnx_callee_edi); return;
    return;
}
