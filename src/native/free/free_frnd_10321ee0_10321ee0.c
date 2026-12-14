/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10321ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_frnd_10321ee0_10321ee0.h"

uint32_t free_frnd_10321ee0(uint32_t in_eax, double arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    d1 = xi_frnd_cw(pnx_fcw, arg_0x4);
    xi_fpush(pnx_st, pnx_top, d1);
    return in_eax;
    return 0u;
}
