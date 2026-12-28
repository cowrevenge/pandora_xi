/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021f240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaCompass_Exec_1021f240.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "KaCompass_CheckJob_1021ef60.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t KaCompass_Exec(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d10;
    double d11;
    double d15;
    double d16;
    double d20;
    double d5;
    double d6;
    uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t loc_4;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (13)) == 1u)
    {
        eax = xi_ld8(self + (13)) - 1u;
        goto L_1021f327;
    }
    eax = xi_ld8(self + (13)) - 1u;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1021f2b9;
    }
    eax = eax - 1u;
    if (eax != 2u) goto L_1021f354;
    eax = eax - 2u;
    d1 = (double)(float)(double)(int32_t)xi_ld32(self + (28));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, d1 - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (28), (uint32_t)(t7));
    if ((int32_t)t7 > 0)
    {
        eax = t7;
        loc_4 = t7;
        goto L_1021f28a;
    }
    loc_4 = t7;
    xi_st8(self + (13), (uint8_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    xi_st32(self + (36), (uint32_t)(0u));
    return (uint32_t)(eax);
L_1021f28a: ;
    t8 = xi_divs(eax << 7u, (XI_GLOBAL(uint32_t, 0x10385eccu)));
    t9 = xi_mods(eax << 7u, (XI_GLOBAL(uint32_t, 0x10385eccu)));
    xi_st32(self + (32), (uint32_t)(t8));
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(int32_t)loc_4 / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10385eccu)))) * (double)(XI_GLOBAL(float, 0x103295d8u))) + xi_fr(pnx_fcw, (double)(int32_t)loc_4 / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10385eccu))));
    xi_stf32(self + (36), (float)((float)d10));
    return (uint32_t)(eax);
L_1021f2b9: ;
    d11 = (double)(float)(double)(int32_t)xi_ld32(self + (28));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t12 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    d16 = xi_fr(pnx_fcw, d11 - d15);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(self + (28), (uint32_t)(t17));
    if ((int32_t)t17 > 0)
    {
        ecx = t17;
        loc_4 = t17;
        goto L_1021f2f0;
    }
    loc_4 = t17;
    xi_st8(self + (13), (uint8_t)(3u));
    xi_st32(self + (32), (uint32_t)(0x80u));
    xi_st32(self + (36), (uint32_t)(0x3f800000u));
    return (uint32_t)(eax);
L_1021f2f0: ;
    t18 = xi_divs((XI_GLOBAL(uint32_t, 0x10385eccu)) * 0x80u - ecx * 0x80u, (XI_GLOBAL(uint32_t, 0x10385eccu)));
    t19 = xi_mods((XI_GLOBAL(uint32_t, 0x10385eccu)) * 0x80u - ecx * 0x80u, (XI_GLOBAL(uint32_t, 0x10385eccu)));
    xi_st32(self + (32), (uint32_t)(t18));
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(int32_t)loc_4 / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10385eccu)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_4 / (double)(int32_t)(XI_GLOBAL(uint32_t, 0x10385eccu))) * (double)(XI_GLOBAL(float, 0x103295d8u))));
    xi_stf32(self + (36), (float)((float)d20));
    return (uint32_t)(eax);
L_1021f327: ;
    if ((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)
    {
        t21 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485643u)) != 0u;
    t22 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485642u)));
        t23 = (in_edx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10485640u));
        pnx_esp = pnx_sp0_src - 0x8u;
        (KaCompass_CheckJob(t23, t22, t21, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u), 0u);
        xi_st8(self + (13), (uint8_t)(2u));
    }
L_1021f354: ;
    return (uint32_t)(eax);
}
