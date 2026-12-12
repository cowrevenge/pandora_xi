/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100699a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"

uint32_t CMoSchedularTask_Interpret_forward_helper_shared_step(unsigned char *self, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (0)));
    return (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x10311c6cu)(eax, (uint32_t)(uintptr_t)(self), in_edx));
L_100699b9: ;
    return 0u;
    return eax;
}
