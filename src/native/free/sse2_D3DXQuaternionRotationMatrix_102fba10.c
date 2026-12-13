/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fba10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse2_D3DXQuaternionRotationMatrix_102fba10.h"

void sse2_D3DXQuaternionRotationMatrix(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    if (!((double)(XI_GLOBAL(uint32_t, 0x109fa27cu)) >= xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)))))
    {
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x109fa280u))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa284u)));
        d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa288u)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x109fa280u))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa284u))));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d10));
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))) * d11);
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d12));
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) * d11);
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d13));
        d14 = xi_fr(pnx_fcw, d11 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d14));
        edx = arg2;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (20));
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40)));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa290u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u - 0x1cu))) - (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u - 0x1cu)));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d1 - (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u)) * 4u - 0x1cu))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa294u)));
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu));
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + xi_ld32(XI_PTR(unsigned char *, 0x109fa270u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u));
        d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa298u)) / d2);
        xi_stf32(XI_PTR(unsigned char *, arg1 + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u), (uint32_t)((float)d2));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t4 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t4 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u))) * d6);
        xi_stf32(XI_PTR(unsigned char *, arg1 + t4 * 4u), (uint32_t)((float)d7));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t5 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t5 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u))) * d6);
        xi_stf32(XI_PTR(unsigned char *, arg1 + t5 * 4u), (uint32_t)((float)d8));
        d9 = xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t4 * 0x10u + t5 * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + t4 * 4u + t5 * 0x10u))));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d9));
        edx = arg2 + t4 * 4u;
    }
    *out_edx = edx;
    return;
}
