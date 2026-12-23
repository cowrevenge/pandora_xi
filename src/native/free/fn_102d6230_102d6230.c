/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_102d6230_102d6230.h"

void fn_102d6230(uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
double d1;
    double d2;
    d1 = xi_fr(pnx_fcw, cos((double)arg_0x4));
    d2 = xi_fr(pnx_fcw, sin((double)arg_0x4));
    xi_stf32(XI_PTR(unsigned char *, arg3) + (0), (float)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (float)((float)d2));
    *out_edx = arg3;
    return;
}
