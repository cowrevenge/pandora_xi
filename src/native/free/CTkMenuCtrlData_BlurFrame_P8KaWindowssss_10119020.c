/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119020 */
#define XI_TYPED
#include "CTkMenuCtrlData_BlurFrame_P8KaWindowssss_10119020.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CTkMenuCtrlData_BlurFrame_P8KaWindowssss(struct o_10119020_0 *self, uint32_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10010020_4 l_c;
    struct o_10014390_v713 l_8;
    struct o_10014390_v713 l_4;
#endif
    double d10;
    double d12;
    double d16;
    double d20;
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t21;
    uint32_t t22;
    struct o_10119020_4 *t23;
    uint32_t t24;
    uint32_t t3;
    struct o_10119020_4 *t4;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_c.f_0 = in_esi;
    if (self->f_99 == 0u)
    {
        goto L_101190ce;
    }
    l_10.f_0 = in_edi;
    l_14.f_0 = (uintptr_t)(&l_4);
    l_18.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_4);
    t1 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_4), (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)((int16_t)((struct o_10119020_4 *)arg_0x4)->f_0_2);
    t4 = ((struct o_10119020_4 *)arg_0x4);
    d5 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_8.f_0));
    arg_0x4 = t3;
    *out_ecx = t2;
    *out_edx = t3;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * d5);
    xi_fpush(pnx_st, pnx_top, d6);
    t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    d10 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)l_4.f_0));
    self->f_3a_2 = (uint16_t)((uint16_t)t7);
    t11 = (uint32_t)((int16_t)t4->f_2_2);
    *(uint32_t *)&l_4.f_0 = t11;
    arg_0x4 = xi_as_u32((float)((float)d10));
    *out_edx = t9;
    d12 = xi_fr(pnx_fcw, ((double)((int32_t)t11)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t14 = (uint32_t)(*out_edx);
    self->f_3c_2 = (uint16_t)((uint16_t)t13);
    t15 = (uint32_t)((int16_t)t4->f_4_2);
    *(uint32_t *)&l_4.f_0 = t15;
    *out_ecx = t15;
    d16 = xi_fr(pnx_fcw, ((double)((int32_t)t15)) * d5);
    xi_fpush(pnx_st, pnx_top, d16);
    t17 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t18 = (uint32_t)(*out_ecx);
    self->f_3e_2 = (uint16_t)((uint16_t)t17);
    t19 = (uint32_t)((int16_t)t4->f_6_2);
    *(uint32_t *)&l_4.f_0 = t19;
    d20 = xi_fr(pnx_fcw, ((double)((int32_t)t19)) * ((double)xi_as_f32((uint32_t)arg_0x4)));
    xi_fpush(pnx_st, pnx_top, d20);
    t21 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    self->f_40_2 = (uint16_t)((uint16_t)t21);
    return;
L_101190ce:;
    t22 = ((struct o_10119020_4 *)arg_0x4)->f_0_4;
    t23 = ((struct o_10119020_4 *)arg_0x4);
    self->f_3a_4 = t22;
    t24 = (uint32_t)t23->f_4_4;
    self->f_3e_4 = t24;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_BlurFrame_P8KaWindowssss(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a3) CTkMenuCtrlData_BlurFrame_P8KaWindowssss((struct o_10119020_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
