/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "XiString_Assign_cstr_1018d430.h"

void XiString_Assign_cstr_wrapper_b(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t t1;

    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (12), (uint32_t)(arg3));
    xi_st32(self + (16), (uint32_t)(arg4));
    *out_edx = arg4;
    (XiString_Assign_cstr((uint32_t)(uintptr_t)(self + 0x14u), 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t1 = (*out_edx);
    *out_edx = t1;
    return;
}
