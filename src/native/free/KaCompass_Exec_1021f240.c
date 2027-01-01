/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021f240 */
#define XI_TYPED
#include "KaCompass_Exec_1021f240.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

/* not converted yet: KaCompass_CheckJob */
#ifdef XI_JUDGE32
#include "KaCompass_CheckJob_1021ef60.h"
#ifdef XI_STACK
#define KaCompass_CheckJob(sp, a0, a1, a2, a4, a5, a6) (KaCompass_CheckJob)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6))
#else
#define KaCompass_CheckJob(sp, a0, a1, a2, a4, a5, a6) (KaCompass_CheckJob)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6))
#endif
#else
extern void KaCompass_CheckJob(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t);
#define KaCompass_CheckJob(sp, ...) (KaCompass_CheckJob)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t KaCompass_Exec(uintptr_t self, uintptr_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_eax = 0u;
    double d1;
    double d10;
    double d11;
    double d15;
    double d16;
    double d20;
    double d5;
    double d6;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t loc_4;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((struct o_1021f240_0 *)self)->f_d == 1u)
    {
        eax = ((struct o_1021f240_0 *)self)->f_d - 1u;
        goto L_1021f327;
    }
    eax = ((struct o_1021f240_0 *)self)->f_d - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_1021f2b9;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 2u)
    {
        goto L_1021f354;
    }
    eax = ((uint32_t)eax) - 2u;
    d1 = (double)((float)((double)((int32_t)((struct o_1021f240_0 *)self)->f_1c)));
    *out_ecx = self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    d6 = xi_fr(pnx_fcw, d1 - d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    ((struct o_1021f240_0 *)self)->f_1c = t7;
    if (((int32_t)t7) > 0)
    {
        eax = t7;
        loc_4 = t7;
        goto L_1021f28a;
    }
    loc_4 = t7;
    ((struct o_1021f240_0 *)self)->f_d = (uint8_t)0u;
    ((struct o_1021f240_0 *)self)->f_20 = 0u;
    *(uint32_t *)&((struct o_1021f240_0 *)self)->f_24 = 0u;
    return reg_eax;
L_1021f28a:;
    t8 = xi_divs(((uint32_t)eax) << 7u, g_10385ecc);
    t9 = xi_mods(((uint32_t)eax) << 7u, g_10385ecc);
    ((struct o_1021f240_0 *)self)->f_20 = t8;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) / ((double)((int32_t)g_10385ecc)))) * ((double)g_103295d8)) + xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) / ((double)((int32_t)g_10385ecc))));
    ((struct o_1021f240_0 *)self)->f_24 = (float)((float)d10);
    return reg_eax;
L_1021f2b9:;
    d11 = (double)((float)((double)((int32_t)((struct o_1021f240_0 *)self)->f_1c)));
    *out_ecx = self;
    *out_edx = in_edx;
    t12 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    d15 = xi_fpop(pnx_st, pnx_top);
    d16 = xi_fr(pnx_fcw, d11 - d15);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    ((struct o_1021f240_0 *)self)->f_1c = t17;
    if (((int32_t)t17) > 0)
    {
        ecx = t17;
        loc_4 = t17;
        goto L_1021f2f0;
    }
    loc_4 = t17;
    ((struct o_1021f240_0 *)self)->f_d = (uint8_t)3u;
    ((struct o_1021f240_0 *)self)->f_20 = 0x80u;
    *(uint32_t *)&((struct o_1021f240_0 *)self)->f_24 = 0x3f800000u;
    return reg_eax;
L_1021f2f0:;
    t18 = xi_divs((g_10385ecc * 0x80u) - (ecx * 0x80u), g_10385ecc);
    t19 = xi_mods((g_10385ecc * 0x80u) - (ecx * 0x80u), g_10385ecc);
    ((struct o_1021f240_0 *)self)->f_20 = t18;
    d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) / ((double)((int32_t)g_10385ecc)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_4)) / ((double)((int32_t)g_10385ecc))) * ((double)g_103295d8)));
    ((struct o_1021f240_0 *)self)->f_24 = (float)((float)d20);
    return reg_eax;
L_1021f327:;
    if (g_10485824.f_0_1 & 1u)
    {
        t21 = (((uint32_t)eax) & 0xffffff00u) | ((*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 3))) != 0u);
        t22 = ((uint32_t)self & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&g_10485640.f_0_4 + 2)));
        t23 = ((uint32_t)in_edx & 0xffffff00u) | g_10485640.f_0_1;
        KaCompass_CheckJob(-24, t23, t22, t21, pnx_st, pnx_top, pnx_fcw);
        ((struct o_1021f240_0 *)self)->f_d = (uint8_t)2u;
    }
L_1021f354:;
    return reg_eax;
}

#undef KaCompass_CheckJob
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompass_Exec(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a2) KaCompass_Exec((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
