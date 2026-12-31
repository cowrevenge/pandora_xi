/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011a730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwConfirm_wraps_GetWindowLocate_1011a730.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_1011a790.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a_1011a770.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"

void CIwConfirm_wraps_GetWindowLocate(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    CTkMenuCtrlData_GetWindowLocate((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, (pnx_sp0_src - 0x14u), arg1, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = (CTkMenuCtrlData_GetDrawCtrlFrame_wrapper_a((pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = (CTkMenuCtrlData_GetDrawCtrlFrame_wrapper((pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) + (uint16_t)t2)));
    xi_st16(XI_PTR(unsigned char *, arg1) + (4), (uint16_t)((uint16_t)((uint16_t)t2 + xi_ld16(XI_PTR(unsigned char *, arg1) + (4)))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)((uint16_t)t4 + xi_ld16(XI_PTR(unsigned char *, arg1) + (2)))));
    xi_st16(XI_PTR(unsigned char *, arg1) + (6), (uint16_t)((uint16_t)((uint16_t)t4 + xi_ld16(XI_PTR(unsigned char *, arg1) + (6)))));
    return;
}
