/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_do_SignedUniformTimes_10044590.h"
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "Rand_UniformTimes_1006bf80.h"

uint32_t DynVB_do_SignedUniformTimes(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
double d11;
    double d15;
    double d17;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d4;
    double d9;
    uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x100445dcu: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100445dc;
    case 0x10044618u: eax = machine_eax; edx = machine_edx; esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10044618;
    default: break;
    }
E_10044590:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    d4 = xi_fpop(pnx_st, pnx_top);
    t5 = arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t5) + (0), (uint32_t)((float)d4));
    *out_ecx = t2;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t6 = Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    d9 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, t5) + (4), (uint32_t)((float)d9));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    Rand_SignedUniformTimes(0x3f800000u, 0u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t10 = machine_edx;
    d11 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(XI_PTR(unsigned char *, t5) + (8), (uint32_t)((float)d11));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    *out_edx = t10;
    t12 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-4)));
    t13 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (148))))((XI_GLOBAL(uint32_t, 0x1047cf7cu)), t5);
    t14 = machine_edx;
    d15 = xi_fpop(pnx_st, pnx_top);
    if ((xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        esi = t5;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        edx = t14;
        esi = t5;
E_100445dc:
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t16 = Rand_UniformTimes(arg2, 0u, arg2, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
        d17 = xi_fpop(pnx_st, pnx_top);
        t18 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t19 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        d20 = xi_fr(pnx_fcw, d17 + (double)arg_0xc);
        arg_0x4 = (float)((float)d20);
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (148))))(t18, esi);
        d21 = xi_fpop(pnx_st, pnx_top);
        d22 = xi_fr(pnx_fcw, (double)arg_0x4 / d21);
        d23 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)((float)d23));
        d24 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)((float)d24));
        d25 = xi_fr(pnx_fcw, d22 * (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (8)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)((float)d25));
    }
E_10044618:
    *out_esi = in_esi;
    return esi;
    return eax;
}
