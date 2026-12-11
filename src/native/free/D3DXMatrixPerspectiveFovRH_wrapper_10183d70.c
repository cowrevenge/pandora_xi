/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10183d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXMatrixPerspectiveFovRH_wrapper_10183d70.h"
#include "D3DXMatrixPerspectiveFovRH_102d83e6.h"

void D3DXMatrixPerspectiveFovRH_wrapper(uint32_t arg4, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t in_edx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)(float)xi_fr(pnx_fcw, atan2((double)arg_0x8, (XI_GLOBAL(uint32_t, 0x10336790u))));
    *out_eax = arg1;
    *out_edx = arg4;
    t2 = (D3DXMatrixPerspectiveFovRH(arg1, cow_f2bits(d1), arg4, arg9, arg10, &pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t3 = in_edx;
    *out_edx = t3;
    return;
}
