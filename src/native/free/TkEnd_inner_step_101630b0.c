/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_inner_step_101630b0.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"

void TkEnd_inner_step(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (CodeOPENPASSWIN_do_ZeroDwords((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    return;
}
