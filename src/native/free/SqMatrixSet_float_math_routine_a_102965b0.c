/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102965b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixSet_float_math_routine_a_102965b0.h"

uint32_t SqMatrixSet_float_math_routine_a(unsigned char *self, uint32_t arg4, uint32_t arg2, uint32_t arg3, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    double x0;
    double x1;
    double x2;
    double x3;

    xi_st32(pnx_sp0 + (-4), (uint32_t)((uint32_t)(uintptr_t)(self)));
    d1 = -(double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x18u));
    d2 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_ldf64(XI_PTR(unsigned char *, 0x1032a100u)) - xi_fr(pnx_fcw, d1 * d1))));
    if ((xi_fsw(fabs(d2), xi_ldf64(XI_PTR(unsigned char *, 0x10340b28u)), (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = arg_0x4;
        x1 = d2;
        x0 = d1;
        xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
        d8 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x10u));
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x14u));
        arg_0x4 = 0x3f800000u;
        x3 = d8;
        x2 = -d9;
    }
    else
    {
        ecx = arg_0x4;
        x1 = d2;
        x0 = d1;
        d3 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x1);
        arg_0x4 = xi_as_u32((float)((float)d3));
        d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0xcu)));
        xi_stf32(pnx_sp0 + (-4), (float)((float)d4));
        d5 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx)));
        d6 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x20u)));
        d7 = xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + 0x1cu)));
        arg_0x4 = xi_as_u32((float)((float)d5));
        x3 = d6;
        x2 = d7;
    }
    xi_stf32(XI_PTR(unsigned char *, arg2), (float)((float)xi_fr(pnx_fcw, atan2(x2, x3))));
    xi_stf32(XI_PTR(unsigned char *, arg3), (float)((float)xi_fr(pnx_fcw, atan2(x0, x1))));
    d10 = xi_fr(pnx_fcw, atan2((double)xi_ldf32(pnx_sp0 + (-4)), (double)xi_as_f32(arg_0x4)));
    xi_stf32(XI_PTR(unsigned char *, arg4), (float)((float)d10));
    *out_edx = arg4;
    return arg2;
}
