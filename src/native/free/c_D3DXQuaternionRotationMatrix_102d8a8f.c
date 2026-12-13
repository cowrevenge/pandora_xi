/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8a8f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionRotationMatrix_102d8a8f.h"

void c_D3DXQuaternionRotationMatrix(uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
double d1;
    double d10;
    double d11;
    double d12;
    double d14;
    double d19;
    double d2;
    double d20;
    double d23;
    double d24;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    double loc_c_f;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t21;
    uint32_t t22;
    uint32_t t3;
    double x0;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (20)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40)));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        ecx = arg_0x8;
        x0 = d1;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
        d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)d8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        d9 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)d9));
        d10 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))));
        xi_stf32(pnx_sp0 + (-12), (float)((float)d10));
        d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (40)));
        if (xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx) >> 8u & 1u)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx);
            ebx = 1u;
            loc_c_f = d10;
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, d9, (*pnx_top), 0u, in_fswx);
            loc_c_f = d10;
            ebx = 0u;
        }
        d12 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        arg_0x8 = (uint32_t)(ebx);
        if (xi_fsw(d12, loc_c_f, (*pnx_top), 0u, in_fswx) >> 8u & 1u)
        {
            arg_0x8 = (uint32_t)(2u);
            ebx = 2u;
        }
        t13 = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)))) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        t15 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, ebx * 4u + t15), (uint32_t)((float)d14));
        t16 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u - 0x20u)) << 2u;
        t17 = arg_0x8;
        t18 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u - 0x20u));
        d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + ecx + t13 * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + ecx + t13 * 4u))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / d14));
        d20 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / d14);
        arg_0x4 = (uint32_t)(t16);
        t21 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u - 0x20u));
        xi_stf32(XI_PTR(unsigned char *, t13 * 4u + t15), (uint32_t)((float)d19));
        t22 = arg_0x4;
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t17 * 4u + t18 * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 0x10u + ecx + t21 * 4u))) * d20);
        xi_stf32(XI_PTR(unsigned char *, t15 + t22), (uint32_t)((float)d23));
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t13 * 0x10u + t21 * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx + t13 * 4u + t22 * 4u))) * d20);
        xi_stf32(XI_PTR(unsigned char *, t15) + (12), (uint32_t)((float)d24));
        eax = t15;
        edx = t13 + t22;
        x0 = d20;
    }
    else
    {
        ecx = arg_0x8;
        x0 = d1;
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))))) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        t3 = arg_0x4;
        xi_stf32(XI_PTR(unsigned char *, t3) + (12), (uint32_t)((float)d2));
        d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (36))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / d2));
        d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329ce4u)) / d2);
        xi_stf32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)((float)d4));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (32)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) * d5);
        xi_stf32(XI_PTR(unsigned char *, t3) + (4), (uint32_t)((float)d6));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16))) * d5);
        xi_stf32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)((float)d7));
        eax = t3;
        edx = in_edx;
        x0 = d5;
    }
    *out_edx = edx;
    return;
}
