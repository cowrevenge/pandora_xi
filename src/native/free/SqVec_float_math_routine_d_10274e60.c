/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274e60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_float_math_routine_d_10274e60.h"
#include "SqVec_logic_small_c_10274db0.h"

void SqVec_float_math_routine_d(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    double x0;

    *out_ecx = arg1;
    *out_edx = in_edx;
    t1 = SqVec_logic_small_c(arg1, &pnx_callee_st, &pnx_callee_top, 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    if (d4 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        edx = t3;
        x0 = d4;
    }
    else
    {
        eax = (t1 & 0xffff0000u) | (uint16_t)xi_fsw(d4, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = t2;
        edx = t3;
        x0 = d4;
        d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) / x0);
        d6 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d6));
        d7 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d7));
        d8 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d8));
        d9 = xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
        xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)((float)d9));
    }
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
    return;
}
