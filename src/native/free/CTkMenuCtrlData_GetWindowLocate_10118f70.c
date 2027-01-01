/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10118f70 */
#define XI_TYPED
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_GetWindowLocate(struct o_10118f70_0 *self, uintptr_t in_edi, uintptr_t in_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10014390_v713 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_10010020_4 l_10;
    struct o_10014390_v713 l_c;
    struct o_10014390_v713 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d10;
    double d14;
    double d18;
    double d4;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    l_10.f_0 = in_esi;
    if (self->f_99 == 0u)
    {
        goto L_10119008;
    }
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&l_8);
    l_1c.f_0 = (uintptr_t)(&l_c);
    *out_eax = (uintptr_t)(&l_8);
    t1 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_8), (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)((int16_t)self->f_3a_2);
    l_4.f_0 = t3;
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)l_c.f_0));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    t8 = arg_0x4;
    ((struct o_10118f70_4 *)t8)->f_0_2 = (uint16_t)((uint16_t)t5);
    t9 = (uint32_t)((int16_t)self->f_3c_2);
    arg_0x4 = t9;
    *out_edx = t7;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_8.f_0));
    xi_fpush(pnx_st, pnx_top, d10);
    t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t12 = (uint32_t)(*out_edx);
    ((struct o_10118f70_4 *)t8)->f_2_2 = (uint16_t)((uint16_t)t11);
    t13 = (uint32_t)((int16_t)self->f_3e_2);
    arg_0x4 = t13;
    *out_ecx = t13;
    d14 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_c.f_0));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_ecx);
    ((struct o_10118f70_4 *)t8)->f_4_2 = (uint16_t)((uint16_t)t15);
    t17 = (uint32_t)((int16_t)self->f_3a_2);
    arg_0x4 = t17;
    *out_edx = t17;
    d18 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_8.f_0));
    xi_fpush(pnx_st, pnx_top, d18);
    t19 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t20 = (*out_edx);
    ((struct o_10118f70_4 *)t8)->f_6_2 = (uint16_t)((uint16_t)t19);
    *out_edx = t20;
    return t19;
L_10119008:;
    t21 = self->f_3a_4;
    t22 = arg_0x4;
    ((struct o_10118f70_4 *)t22)->f_0_4 = t21;
    t23 = self->f_3e_4;
    ((struct o_10118f70_4 *)t22)->f_4_4 = t23;
    *out_edx = t23;
    return t22;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_GetWindowLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
