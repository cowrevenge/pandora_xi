/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d7a6c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixRotationX_102d7a6c.h"

void c_D3DXMatrixRotationX(uint32_t arg1, uint32_t in_ebp, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
double d1;
    double d2;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    d1 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0x8));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d1));
    d2 = (double)(float)xi_fr(pnx_fcw, sin((double)arg_0x8));
    xi_stf32(pnx_sp0 + (-8), (float)((float)d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)1.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(cow_f2bits(d2)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)-d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)((float)1.0));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    return;
}
