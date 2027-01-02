/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019ead0 */
#define XI_TYPED
#include "CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped_1019ead0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "isShortcutAssined_1019ed70.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(struct o_1019ead0_0 *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(float *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    float l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d12;
    double d13;
    double d16;
    double d19;
    double d20;
    double d5;
    double d8;
    double d9;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t11;
    struct o_10004f10_18 *t14;
    uint32_t t15;
    struct o_10004f10_18 *t17;
    struct o_10004f10_18 *t18;
    uintptr_t t2;
    struct o_10004f10_18 *t21;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    *(uint32_t *)&l_4 = (uint32_t)(uintptr_t)self;
    l_8.f_0 = in_esi;
    d1 = (double)self->f_48;
    if (d1 < ((double)g_103295d8))
    {
        goto L_1019eba4;
    }
    eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    if (self->f_54 == 1u)
    {
        goto L_1019eba4;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t2 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    d5 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (uint32_t)(*out_edx);
    *(uint32_t *)&l_4 = (uint32_t)((uint32_t)((int16_t)t6));
    d8 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)t6)))) + ((double)self->f_44)));
    l_4 = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, d8 / ((double)self->f_48));
    *(uint32_t *)&self->f_44 = (uint32_t)cow_f2bits(d8);
    *out_edx = t7;
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_edx);
    d12 = (double)self->f_48;
    d13 = (double)g_1032961c;
    self->f_40 = t10;
    if (!(d12 < d13))
    {
        ecx = t10;
        edx = t11;
        goto L_1019eb73;
    }
    eax = (t10 & 0xffff0000u) | ((uint16_t)xi_fsw(d12, d13, (*pnx_top), 0u, (uint32_t)in_fswx));
    ecx = t10;
    if (((int32_t)ecx) < 14)
    {
        goto L_1019eba4;
    }
L_1019eb3b:;
    t14 = self->f_3c;
    l_c.f_0 = (uintptr_t)t14;
    t15 = self->f_40 - 0xeu;
    d16 = xi_fr(pnx_fcw, ((double)self->f_44) - xi_fr(pnx_fcw, ((double)self->f_48) * ((double)g_10337190)));
    self->f_40 = t15;
    self->f_44 = (float)((float)d16);
    {
        pnx_callee_eax = eax;
        t17 = (isShortcutAssined((uintptr_t)t14, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    self->f_3c = t17;
    if (t17 == 0)
    {
        goto L_1019eba0;
    }
    eax = (uintptr_t)t17;
    if (((int32_t)self->f_40) >= 14)
    {
        goto L_1019eb3b;
    }
    *out_esi = l_8.f_0;
    return 1u;
L_1019eb73:;
    if (((int32_t)ecx) < 14)
    {
        goto L_1019eba4;
    }
    t18 = self->f_3c;
    d19 = xi_fr(pnx_fcw, ((double)self->f_48) * ((double)g_10337190));
    self->f_40 = (uint32_t)(ecx - 0xeu);
    l_c.f_0 = (uintptr_t)t18;
    d20 = xi_fr(pnx_fcw, ((double)l_4) - d19);
    self->f_44 = (float)((float)d20);
    {
        pnx_callee_eax = (uintptr_t)t18;
        t21 = (isShortcutAssined((uintptr_t)t18, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    self->f_3c = t21;
    if (t21 != 0)
    {
        goto L_1019eba4;
    }
L_1019eba0:;
    self->f_54 = (uint8_t)1u;
L_1019eba4:;
    return 1u;
}

#undef free_ftol_10311c6c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a5) CTkMenuMng_wraps_NoOpE_step_sys_get_frame_delta_clamped((struct o_1019ead0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
