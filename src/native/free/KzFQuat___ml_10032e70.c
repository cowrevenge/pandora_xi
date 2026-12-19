/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat___ml_10032e70.h"
#include "MathVector_Nop_100279a0.h"

void KzFQuat___ml(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, float arg_0x4, float arg_0x8, float arg_0xc, float arg_0x14, float arg_0x18, float arg_0x1c, float arg_0x24, float arg_0x28, float arg_0x2c, float arg_0x40, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
double d1;
    double d10;
    double d11;
    double d12;
    double d15;
    double d16;
    double d17;
    double d19;
    double d2;
    double d20;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t13;
    uint32_t t14;
    uint32_t t18;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10032e8bu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10032e8b;
    case 0x10032ed3u: eax = in_eax; edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10032ed3;
    case 0x10032ed6u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10032ed6;
    case 0x10032eebu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10032eeb;
    case 0x10032ef0u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10032ef0;
    case 0x10032f04u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10032f04;
    case 0x10032f09u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_10032f09;
    case 0x10032f91u: eax = in_eax; edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10032f91;
    default: break;
    }
E_10032e70:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x2c + (double)arg_0x18) + (double)arg_0x4);
    if ((xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d1;
        goto L_10032ed6;
    }
    eax = xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = d1;
E_10032e8b:
    d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) * xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)arg_0x40))));
    d3 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, x0 + (double)arg_0x40)));
    xi_stf32(self + (12), (float)((float)d2));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x1c - (double)arg_0x28) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) / d3));
    d5 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) / d3);
    xi_stf32(self + (0), (float)((float)d4));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x24 - (double)arg_0xc) * d5);
    xi_stf32(self + (4), (float)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 - (double)arg_0x14) * d5);
    xi_stf32(self + (8), (float)((float)d7));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (0)));
    (MathVector_Nop(), 0u);
E_10032ed3:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_10032ed6: ;
E_10032ed6:
    d8 = (double)arg_0x18;
    d9 = (double)arg_0x4;
    if ((xi_fsw(d8, d9, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        edx = 0u;
    }
    else
    {
E_10032eeb:
        edx = 1u;
    }
E_10032ef0:
    d10 = (double)arg_0x2c;
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x14u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    if ((xi_fsw(d10, d11, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_10032f04:
        edx = 2u;
    }
E_10032f09:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x14u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + edx * 4u)) * 4u)) * 0x14u + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + edx * 4u)) * 0x14u + 4u)))) + (double)(XI_GLOBAL(float, 0x1032961cu)));
    t13 = xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + edx * 4u));
    t14 = xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + xi_ld32(XI_PTR(unsigned char *, 0x1035168cu + edx * 4u)) * 4u));
    d15 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) * xi_fr(pnx_fcw, sqrt(d12)));
    xi_stf32(XI_PTRP(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)(self)), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 0x10u + t14 * 4u + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u + t14 * 0x10u + 4u))) * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(d12))));
    d17 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) / xi_fr(pnx_fcw, sqrt(d12)));
    xi_stf32(self + (12), (float)((float)d16));
    t18 = xi_ld32(pnx_sp0 + (-16));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 0x10u + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t13 * 4u + 4u))) * d17);
    xi_stf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t13 * 4u), (float)((float)d19));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t14 * 0x10u + 4u)) + (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t14 * 4u + 4u))) * d17);
    xi_stf32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + t14 * 4u), (float)((float)d20));
    t21 = xi_ld32(pnx_sp0 + (-4));
    t22 = xi_ld32(pnx_sp0 + (-8));
    t23 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    (MathVector_Nop(), 0u);
    ebx = t21;
    ebp = t22;
    esi = t23;
    edi = t18;
E_10032f91:
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}
