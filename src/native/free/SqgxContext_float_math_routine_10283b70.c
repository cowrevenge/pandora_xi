/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283b70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxContext_float_math_routine_10283b70.h"

void SqgxContext_float_math_routine(float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x10, float arg_0x14, float arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t t10;
    uint32_t t8;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329990u)) / xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x4));
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x4);
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (748), (uint32_t)((float)d1));
    d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329990u)) / xi_fr(pnx_fcw, (double)arg_0x10 - (double)arg_0xc));
    d4 = xi_fr(pnx_fcw, (double)arg_0x10 - (double)arg_0xc);
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (768), (uint32_t)((float)d3));
    d5 = (double)(float)xi_fr(pnx_fcw, (double)arg_0x18 - (double)arg_0x14);
    d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329990u)) / d5);
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (788), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 + (double)arg_0x8) / d2);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (808), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (796), (uint32_t)((float)d7));
    t8 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc + (double)arg_0x10) / d4);
    xi_stf32(XI_PTR(unsigned char *, t8) + (800), (uint32_t)((float)d9));
    t10 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x14 + (double)arg_0x18) / d5);
    xi_stf32(XI_PTR(unsigned char *, t10) + (804), (uint32_t)((float)d11));
    *out_edx = t8;
    return;
}
