/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e1850 */
#define XI_TYPED
#include "YkWndCombineResult_YkWndCombineResult_OnDrawCalc_101e1850.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "system_message_show_formatted_100a1ab0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndCombineResult_YkWndCombineResult_OnDrawCalc(struct o_101e1850_0 *self, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10077ed0_v105 *)(uintptr_t)(xi_my + (-84)))
#else
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10077ed0_v105 l_54;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double d11;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    if (((int16_t)self->f_14) >= 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        l_60.f_0 = 1u;
        t1 = ((struct o_100b9d90_v220 *)g_10578204)->f_8;
        l_64.f_0 = t1;
        *out_edx = in_edx;
        t2 = g_10578204;
        t3 = (XI_AT(-104) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t1, 1u, t1, (*out_edx), &pnx_callee_eax, out_edx));
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)t2, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        t6 = (uint32_t)(*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    d11 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t10;
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t13 = (*out_edx);
    self->f_14 = (uint16_t)((uint16_t)(self->f_14 - ((uint16_t)t12)));
    if (((int16_t)self->f_16) < 0)
    {
        eax = (t12 & 0xffff0000u) | self->f_16;
        edx = t13;
    }
    else
    {
        eax = (t12 & 0xffff0000u) | self->f_16;
        edx = t13;
        if (self->f_1c == 0u)
        {
            goto L_101e1932;
        }
        ecx = self->f_1c;
        if (((uint32_t)ecx) == 1u)
        {
            goto L_101e18e1;
        }
        ecx = ((uint32_t)ecx) - 1u;
        if (((uint32_t)ecx) != 0xbu)
        {
            goto L_101e1973;
        }
        edi = (uintptr_t)(&l_54);
        eax = 0u;
        ecx = 0x15u;
        while ((uint32_t)ecx)
        {
            ((struct o_10004ed0_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t14 = self->f_20;
        t15 = self->f_1e;
        *((uint16_t *)&l_54.p_8) = (uint16_t)0xa9u;
        (&l_54.a_c[0])[0] = t14;
        *(&l_54.a_c[1]) = t15;
        l_60.f_0 = (uintptr_t)(&l_54);
        eax = (uintptr_t)(&l_54);
        ecx = t14;
        edx = t15;
    L_101e1965:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t23 = (XI_AT(-100) system_message_show_formatted(0u, 0, in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    L_101e196d:;
        self->f_16 = (uint16_t)0xffffu;
    }
L_101e1973:;
    if (((int16_t)self->f_14) < 0)
    {
        if (((int16_t)self->f_16) < 0)
        {
            l_60.f_0 = 1u;
            t25 = self->f_8;
            l_64.f_0 = t25;
            *out_edx = edx;
            t26 = (XI_AT(-104) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)t25, 1u, t25, (*out_edx), &pnx_callee_eax, out_edx));
            t27 = (*out_edx);
            eax = t26;
            edx = t27;
        }
    }
    *out_esi = l_58.f_0;
    *out_edi = l_5c.f_0;
    *out_edx = edx;
    return eax;
L_101e18e1:;
    if (self->a_22[(int32_t)((uint32_t)((int16_t)eax))] != 0u)
    {
        edx = (uintptr_t)(&self->a_22[(int32_t)((uint32_t)((int16_t)eax))]);
        goto L_101e18fd;
    }
    edx = (uintptr_t)(&self->a_22[(int32_t)((uint32_t)((int16_t)eax))]);
    self->f_16 = (uint16_t)((uint16_t)((uint32_t)eax + 1u));
    if (((int16_t)((uint32_t)eax + 1u)) < 8)
    {
        eax = (uint32_t)eax + 1u;
        goto L_101e1973;
    }
    eax = (uint32_t)eax + 1u;
    goto L_101e196d;
L_101e18fd:;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint16_t *)&l_54.p_8) = (uint16_t)0xa4u;
    t16 = ((uint32_t)eax & 0xffff0000u) | (*((uint16_t *)edx));
    (&l_54.a_c[0])[0] = t16;
    l_60.f_0 = (uintptr_t)(&l_54);
    *out_eax = t16;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-100) system_message_show_formatted(0u, (struct o_100a1ab0_1 *)(&l_54), in_df, reg_ebp, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (struct o_10001520_v178 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    self->f_16 = (uint16_t)((uint16_t)(self->f_16 + 1u));
    if (((int16_t)self->f_16) < 8)
    {
        eax = t17;
        edx = t18;
        goto L_101e1973;
    }
    eax = t17;
    edx = t18;
    goto L_101e196d;
L_101e1932:;
    t19 = self->f_1d;
    edi = (uintptr_t)(&l_54);
    eax = 0u;
    ecx = 0x15u;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t20 = self->f_20;
    t21 = self->f_1e;
    *((uint16_t *)&l_54.p_8) = (uint16_t)((uint16_t)((((uint32_t)edx & 0xffff0000u) | ((uint16_t)((uint32_t)((int8_t)t19)))) + 0xa0u));
    t22 = ((uint32_t)eax & 0xffff0000u) | t20;
    (&l_54.a_c[0])[0] = t22;
    *(&l_54.a_c[1]) = t21;
    l_60.f_0 = (uintptr_t)(&l_54);
    eax = t22;
    ecx = t21;
    edx = (uintptr_t)(&l_54);
    goto L_101e1965;
    return 0u;
}

#undef free_ftol_10311c6c
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombineResult_YkWndCombineResult_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a7) YkWndCombineResult_YkWndCombineResult_OnDrawCalc((struct o_101e1850_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
