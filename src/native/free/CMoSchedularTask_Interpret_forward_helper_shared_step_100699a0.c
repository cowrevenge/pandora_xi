/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100699a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CMoSchedularTask_Interpret_forward_helper_shared_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (4)) > 3u) goto L_100699b9;
    eax = xi_ld32(self + (4));
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100699bcu + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100699afu: goto L_100699af;
    case 0x100699b2u: goto L_100699b2;
    default: XI_TRAP(0x100699a8u, "switch");
    }
    return 0;
L_100699af: ;
    return xi_ld32(self + (0));
L_100699b2: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (0)));
    return free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, &pnx_callee_edx);
L_100699b9: ;
    return 0u;
    return eax;
}
