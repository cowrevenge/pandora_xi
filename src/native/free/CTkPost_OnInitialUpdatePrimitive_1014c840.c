/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014c840.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_OnInitialUpdatePrimitive_1014c840.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

uint32_t CTkPost_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t t1;
    uint32_t t2;

    xi_st32(self + (20), (uint32_t)(1u));
    xi_st32(self + (24), (uint32_t)(0xffffffffu));
    xi_st32(self + (28), (uint32_t)(0xffffffffu));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = in_edx;
    t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0x10u, 9u, 0u, (*out_edx), 0u, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    return t1;
    return 0u;
}
