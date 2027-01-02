/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119ad0 */
#define XI_TYPED
#include "CTkDrawCtrlButton_LocateCalc_10119ad0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkDrawCtrlButton_LocateCalc(struct o_10119ad0_0 *self, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_c;
    arg_at_c.f_0_4 = (uint32_t)arg_0xc;
#endif
    double d15;
    double d21;
    double d4;
    double d9;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    l_c.f_0 = in_esi;
    if (self->f_c == 0)
    {
        eax = self->f_c;
        edx = in_edx;
        goto L_10119bb4;
    }
    eax = self->f_c;
    if (((uint8_t)arg_0xc) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg_0xc);
        goto L_10119b82;
    }
    l_10.f_0 = (uintptr_t)(&l_8);
    l_14.f_0 = (uintptr_t)(&arg_at_c);
    *out_eax = (uintptr_t)(&l_8);
    t1 = (uint32_t)CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_8), (uintptr_t)(&arg_at_c), pnx_st, pnx_top, pnx_fcw, out_edx);
    t2 = (*out_ecx);
    t3 = (uint32_t)((int16_t)self->f_32);
    l_4.f_0 = t3;
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t3)) * ((double)xi_as_f32((uint32_t)arg_0xc)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    self->f_2a = (uint16_t)((uint16_t)(t5 + (uint32_t)arg_0x4));
    t8 = (uint32_t)((int16_t)self->f_34);
    arg_0x4 = t8;
    *out_ecx = t6;
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)l_8));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (*out_ecx);
    self->f_2c = (uint16_t)((uint16_t)((uint32_t)arg2 + t10));
    t12 = (uint32_t)((int16_t)(self->f_36 - self->f_32));
    t13 = self->f_36;
    t14 = self->f_32;
    arg_0x4 = t12;
    *out_edx = t12;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)xi_as_f32((uint32_t)arg_0xc)));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t17 = (uint32_t)(*out_edx);
    self->f_2e = (uint16_t)((uint16_t)t16);
    t18 = (uint32_t)((int16_t)(self->f_38 - self->f_34));
    t19 = self->f_38;
    t20 = self->f_34;
    arg_0xc = t18;
    *out_edx = t17;
    d21 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)l_8));
    xi_fpush(pnx_st, pnx_top, d21);
    t22 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t23 = (*out_edx);
    self->f_30 = (uint16_t)((uint16_t)t22);
    *out_edx = t23;
    return t22;
L_10119b82:;
    t24 = self->f_34;
    t25 = self->f_32;
    t26 = (uint16_t)arg_0x4;
    self->f_2a = (uint16_t)((uint16_t)(t25 + t26));
    self->f_2c = (uint16_t)((uint16_t)(((uint16_t)arg2) + t24));
    self->f_2e = (uint16_t)((uint16_t)(self->f_36 - self->f_32));
    t27 = self->f_38;
    t28 = self->f_34;
    self->f_30 = (uint16_t)((uint16_t)(t27 - t28));
    eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)(((uint16_t)arg2) + t24));
    edx = ((uint32_t)in_edx & 0xffff0000u) | ((uint16_t)(t27 - t28));
L_10119bb4:;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef arg_at_c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_LocateCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkDrawCtrlButton_LocateCalc((struct o_10119ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
