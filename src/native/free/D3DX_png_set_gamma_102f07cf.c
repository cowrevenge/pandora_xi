/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f07cf.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_set_gamma_102f07cf.h"

void D3DX_png_set_gamma(uint32_t arg1, uint32_t in_fswx, double arg_0x8, double arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double x0;
    double x1;
    d1 = arg_0x8;
    d2 = fabs(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * arg_0x10) - (XI_GLOBAL(uint32_t, 0x1032a100u))));
    if ((xi_fsw(d2, (XI_GLOBAL(uint32_t, 0x1033cd90u)), (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        x1 = arg_0x10;
        x0 = d1;
    }
    else
    {
        x1 = arg_0x10;
        x0 = d1;
        xi_st8(XI_PTR(unsigned char *, arg1) + (97), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (97)) | 0x20u));
    }
    xi_stf32(XI_PTR(unsigned char *, arg1) + (304), (uint32_t)((float)x1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (308), (uint32_t)((float)x0));
    return;
}
