/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012cae0 */
#define XI_TYPED
#include "menu_holdtime_OnDrawCalc_1012cae0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"

/* not converted yet: CTkMenuCtrlData_RePosition */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_RePosition_10119110.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkMenuCtrlData_RePosition(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_RePosition)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_RePosition(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_RePosition(sp, ...) (CTkMenuCtrlData_RePosition)(__VA_ARGS__)
#endif
/* not converted yet: menu_fep_fn_1011ba40 */
#ifdef XI_JUDGE32
#include "menu_fep_fn_1011ba40_1011ba40.h"
#ifdef XI_STACK
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define menu_fep_fn_1011ba40(sp, a0, a1, a2, a4, a5) ((uintptr_t)(uint32_t)(menu_fep_fn_1011ba40)((struct menu_fep *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t menu_fep_fn_1011ba40(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define menu_fep_fn_1011ba40(sp, ...) (menu_fep_fn_1011ba40)(__VA_ARGS__)
#endif
uintptr_t menu_holdtime_OnDrawCalc(struct o_1012cae0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint16_t *)(uintptr_t)(xi_my + (-28)))
#define l_1a (*(uint16_t *)(uintptr_t)(xi_my + (-26)))
#define l_18 (*(uint16_t *)(uintptr_t)(xi_my + (-24)))
#define l_16 (*(uint16_t *)(uintptr_t)(xi_my + (-22)))
#define l_14 (*(struct o_n19040 *)(uintptr_t)(xi_my + (-20)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-10)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    uint16_t l_1c;
    uint16_t l_1a;
    uint16_t l_18;
    uint16_t l_16;
    struct o_n19040 l_14;
    uint16_t l_c;
    struct o_102e5039_v51 l_a;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    double d14;
    double d20;
    double d21;
    double d22;
    double d23;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct o_1012cae0_v23 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = g_10664520;
    t2 = menu_fep_fn_1011ba40(-40, t1, (*out_edx), (*out_esi), out_edx, &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        if (g_10664520 == 0)
        {
            goto L_1012cb67;
        }
        eax = g_10664520;
        if (((struct o_1012cae0_v16 *)eax)->f_8 == 0)
        {
            goto L_1012cb67;
        }
        l_1c = (uint16_t)0u;
        l_1a = (uint16_t)0u;
        l_18 = (uint16_t)0u;
        l_16 = (uint16_t)0u;
        l_28.f_0 = (uintptr_t)(&l_1c);
        t5 = (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012cae0_v16 *)eax)->f_8, reg_edi, (*out_esi), (uintptr_t)(&l_1c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        l_28.f_0 = (uintptr_t)(&l_c);
        t6 = self->f_8;
        l_c = (uint16_t)0u;
        l_a.f_0_2 = (uint16_t)0u;
        *((uint16_t *)((unsigned char *)&l_a.f_0_4 + 2)) = (uint16_t)0u;
        l_6.f_0_2 = (uint16_t)0u;
        (XI_AT(-44) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t6, reg_edi, (*out_esi), (uintptr_t)(&l_c), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        eax = ((uint32_t)((int16_t)l_1a)) - ((uint32_t)((int16_t)(l_6.f_0_4 - l_a.f_0_4)));
        ecx = (uint32_t)((int16_t)l_1c);
    L_1012cb71:;
        l_14.f_0 = ecx;
        *(&l_14.f_4) = eax;
        l_28.f_0 = in_edi;
        if ((uint32_t)((int16_t)self->f_8->f_52) != ecx)
        {
            loc_14 = ecx;
            loc_10 = eax;
            goto L_1012cb8e;
        }
        edx = (uintptr_t)self->f_8;
        loc_14 = ecx;
        loc_10 = eax;
        if ((uint32_t)((int16_t)((struct o_1012cae0_v23 *)edx)->f_54) == eax)
        {
            ecx = (uint32_t)((int16_t)((struct o_1012cae0_v23 *)edx)->f_54);
            goto L_1012cbb1;
        }
    L_1012cb8e:;
        l_28.f_0 = 0u;
        l_2c.f_0 = 0u;
        l_30.f_0 = (uintptr_t)(&l_14);
        *out_edx = (uintptr_t)(&l_14);
        CTkMenuMng_fn_101602f0((struct o_101602f0_0 *)(&g_10621838), (uintptr_t)(&l_14), 0u, 0u, pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t7 = (*out_edx);
        t8 = *(&l_14.f_4);
        l_28.f_0 = t8;
        t9 = l_14.f_0;
        l_2c.f_0 = t9;
        *out_edx = t7;
        t10 = (uintptr_t)self->f_8;
        t11 = CTkMenuCtrlData_RePosition(-48, 0x0u, t10, t9, t8, t8, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
L_1012cbb1:;
    if (self->f_24 == 0u)
    {
        goto L_1012cc17;
    }
    d14 = (double)self->f_1c;
    if (!(d14 <= ((double)g_103295d8)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    }
    else
    {
        if (self->f_14 == 0)
        {
            eax = self->f_14;
        }
        else
        {
            eax = self->f_14;
            *out_eax = eax;
            *out_edx = edx;
            t15 = XI_CALL_AT(-36, (uintptr_t)eax, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 0u);
            t16 = (*out_ecx);
            t17 = (*out_edx);
            eax = t15;
            ecx = t16;
            edx = t17;
        }
    }
    *out_edx = edx;
    t18 = CTkInputCtrl_fn_10014cf0(eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
    t19 = (*out_edx);
    d20 = xi_fpop(pnx_st, pnx_top);
    d21 = xi_fr(pnx_fcw, ((double)self->f_1c) - d20);
    self->f_1c = (float)((float)d21);
    if (!(d21 < ((double)g_103295d8)))
    {
        eax = ((uint32_t)t18 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t19;
    }
    else
    {
        eax = ((uint32_t)t18 & 0xffff0000u) | ((uint16_t)xi_fsw(d21, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        edx = t19;
        *(uint32_t *)&self->f_1c = 0u;
    }
    d22 = (double)self->f_18;
    if ((xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_1012cc10;
    }
    eax = xi_fsw(d22, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_18) - ((double)self->f_1c)) / ((double)self->f_18));
    self->f_20 = (float)((float)d23);
    *out_ebx = l_20.f_0;
    *out_esi = l_24.f_0;
    *out_edx = edx;
    return (uint32_t)eax;
L_1012cb67:;
    eax = 0x2fu;
    ecx = 0x10u;
    goto L_1012cb71;
L_1012cc10:;
    *(uint32_t *)&self->f_20 = 0x42c80000u;
L_1012cc17:;
    *out_edx = edx;
    return eax;
}

#undef CTkMenuCtrlData_RePosition
#undef menu_fep_fn_1011ba40
#undef l_14
#undef l_16
#undef l_18
#undef l_1a
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_6
#undef l_a
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_holdtime_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_holdtime_OnDrawCalc((struct o_1012cae0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
