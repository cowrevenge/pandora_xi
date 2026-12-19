/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101630b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkEnd_inner_step_101630b0.h"
#include "CodeOPENPASSWIN_do_ZeroDwords_101632a0.h"

void TkEnd_inner_step(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (CodeOPENPASSWIN_do_ZeroDwords((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    return;
}
