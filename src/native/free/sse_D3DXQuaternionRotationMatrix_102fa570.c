/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102fa570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sse_D3DXQuaternionRotationMatrix_102fa570.h"

void sse_D3DXQuaternionRotationMatrix(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t4;
    uint32_t t5;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x102fa5a0u: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102fa5a0;
    case 0x102fa63du: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102fa63d;
    case 0x102fa67au: eax = in_eax; edx = in_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102fa67a;
    default: break;
    }
E_102fa570:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    if (!((double)(XI_GLOBAL(uint32_t, 0x109fa11cu)) >= xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40)))))
    {
        eax = arg_0x4;
        edx = arg_0x8;
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40)));
E_102fa63d:
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x109fa120u))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa124u)));
        d11 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa128u)) / xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x109fa120u))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa124u))));
        xi_stf32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)((float)d10));
        d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (24)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (36))) * d11);
        xi_stf32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)((float)d12));
        d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (32)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8))) * d11);
        xi_stf32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)((float)d13));
        d14 = xi_fr(pnx_fcw, d11 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (16))));
        xi_stf32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)((float)d14));
    }
    else
    {
        eax = arg_0x4;
        edx = arg_0x8;
        ebp = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (40));
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (20));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0));
        x1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40));
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (20))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (40)));
E_102fa5a0:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
        d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa130u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u - 0x1cu))) - (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u - 0x1cu)));
        d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d1 - (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u)) * 4u - 0x1cu))))) * (double)(XI_GLOBAL(uint32_t, 0x109fa134u)));
        d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu));
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + xi_ld32(XI_PTR(unsigned char *, 0x109fa110u + ((double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + (cow_bits2f(esi) > cow_bits2f(edi)) * 4u - 0x1cu)) >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) * 4u));
        d6 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x109fa138u)) / d2);
        xi_stf32(XI_PTR(unsigned char *, eax + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u), (uint32_t)((float)d2));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t4 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + t4 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u))) * d6);
        xi_stf32(XI_PTR(unsigned char *, eax + t4 * 4u), (uint32_t)((float)d7));
        d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t5 * 0x10u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + t5 * 4u + (d3 >= x1 ? cow_bits2f(esi) > cow_bits2f(edi) : 2u) * 0x10u))) * d6);
        xi_stf32(XI_PTR(unsigned char *, eax + t5 * 4u), (uint32_t)((float)d8));
        d9 = xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + t4 * 0x10u + t5 * 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, edx + t4 * 4u + t5 * 0x10u))));
        xi_stf32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)((float)d9));
        edx = edx + t4 * 4u;
    }
E_102fa67a:
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-4));
    *out_ebp = xi_ld32(pnx_sp0 + (-12));
    *out_edx = edx;
    return;
}
