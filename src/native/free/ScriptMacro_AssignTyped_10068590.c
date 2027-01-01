/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10068590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ScriptMacro_AssignTyped_10068590.h"
#include "operator_delete_10311bf0.h"

uint32_t ScriptMacro_AssignTyped(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    if (xi_ld32(self + (4)) == 4u)
    {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        operator_delete((uint32_t)(uintptr_t)(xi_ld32(self + (0))), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
        xi_st32(self + (4), (uint32_t)(0u));
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(self + (4), (uint32_t)(arg2));
    xi_st32(self + (0), (uint32_t)(t1));
    *out_edx = t1;
    return arg2;
}
