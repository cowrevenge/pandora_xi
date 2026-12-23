/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_stack_push_value_10069d00.h"
#include "script_value_assign_100683f0.h"

void script_stack_push_value(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    script_value_assign((unsigned char *)(uintptr_t)(self + xi_ld32(self + (512)) * 8u), arg1, 0u, 0u, in_edx, 0u, (pnx_esp - 0x8u), arg1, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = xi_ld32(self + (512)) + 1u;
    xi_st32(self + (512), (uint32_t)(t1));
    return;
}
