/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102409a0 */
#define XI_TYPED
#include "menu_lobbywin_OnDrawPrimitive_102409a0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "ShapeMng_FindShape_10120450.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t menu_lobbywin_OnDrawPrimitive(struct o_102409a0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(float *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6146 l_30;
    float l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d10;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    double loc_2c_f;
    uintptr_t loc_30;
    uintptr_t *t1;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t2;
    struct o_1013a3e0_v2 *t3;
    uintptr_t t4;
    uintptr_t t5;
    double x0;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    l_18.f_0 = (uintptr_t)(&g_1036c19c);
    *out_edx = in_edx;
    t1 = ((uintptr_t *)(XI_AT(-28) ShapeMng_FindShape((struct o_101203f0_0 *)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].p_2a0)), (uintptr_t)(&g_1036c19c), reg_eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t2 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_8);
    t3 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edx = t2;
    t4 = (XI_AT(-28) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)t3, reg_edi, reg_esi, (uintptr_t)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t5 = (*out_edx);
    d6 = (double)self->f_14;
    if ((xi_fsw(d6, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d6, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        edx = t5;
    }
    else
    {
        eax = xi_fsw(d6, (double)g_10329a18, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        ecx = *t1;
        edx = t5;
        edi = ((struct o_102409a0_v39 *)(*t1))->f_134;
        d7 = (double)self->f_14;
        if (!(d7 < ((double)g_1033cb1c)))
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_1033cb1c, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d7, (double)g_1033cb1c, (*pnx_top), 0u, (uint32_t)in_fswx));
            d8 = (double)self->f_14;
            d9 = (double)self->f_14;
            l_18.f_0 = 0u;
            l_1c.f_0 = 0u;
            l_20.f_0 = 1u;
            l_24.f_0 = 0x80808080u;
            l_28.f_0 = 0x3f7d70a4u;
            *(uint32_t *)&l_2c = (uint32_t)ecx;
            d10 = (double)((float)xi_fr(pnx_fcw, d9 + d9));
            l_2c = (float)((float)d10);
            t11 = (uint32_t)((int16_t)l_6);
            l_30.f_0 = t11;
            if (!(d8 < ((double)g_10329a08)))
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx));
                edx = t11;
                loc_2c_f = d10;
                loc_30 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_14) - ((double)g_10329a08)) * ((double)g_1033cb18));
            }
            else
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d8, (double)g_10329a08, (*pnx_top), 1u, (uint32_t)in_fswx));
                edx = t11;
                loc_2c_f = d10;
                loc_30 = t11;
                x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329a08) - ((double)self->f_14)) * ((double)g_1032ae60));
            }
            *out_edx = edx;
            xi_fpush(pnx_st, pnx_top, x0);
            t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t13 = (uint32_t)(*out_edx);
            t14 = ((uint32_t)((int16_t)l_8)) - t12;
            l_34.f_0 = t14;
            *out_edx = t13;
            {
                pnx_callee_eax = reg_eax;
                t15 = (XI_AT(-56) YmMenuShape_ExtraDraw(0u, edi, 0x3f7d70a4u, 0x80808080u, 0u, 0u, t14, l_30.f_0, *(uint32_t *)&l_2c, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, reg_edi, reg_esi, xi_as_f32(*(uint32_t *)&l_2c), xi_as_f32(0x3f7d70a4u), 1u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t16 = (*out_edx);
            eax = t15;
            edx = t16;
        }
    }
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lobbywin_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) menu_lobbywin_OnDrawPrimitive((struct o_102409a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
