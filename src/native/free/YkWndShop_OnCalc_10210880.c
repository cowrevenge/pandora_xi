/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10210880 */
#define XI_TYPED
#include "YkWndShop_OnCalc_10210880.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInspect_fn_100eb490_100eb490.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uintptr_t YkWndShop_OnCalc(struct o_10210880_0 *self, uintptr_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22956 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(struct o_102e5039_v51 *)(uintptr_t)(xi_my + (-6)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    uint32_t l_14;
    uint32_t l_10;
    struct o_n22956 l_c;
    uint16_t l_8;
    struct o_102e5039_v51 l_6;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_1000d400_0 *t1;
    struct o_10210880_t3 *t10;
    uintptr_t t11;
    struct o_10210880_t3 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10210880_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10210880_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = 0u;
    l_28.f_0 = 0u;
    *out_edx = in_edx;
    t1 = ((struct o_1000d400_0 *)CTkInspect_fn_100eb490(0u, 0u, out_edx));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t2;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
    self->f_50 = eax;
    if (g_105781f8 != 0)
    {
        l_24.f_0 = 2u;
        *out_eax = (uintptr_t)((struct o_10210880_v74 *)self->f_54)->f_0;
        *out_edx = edx;
        t3 = ((struct o_10210880_v74 *)self->f_54)->f_0;
        t4 = XI_CALL_AT(-32, (uintptr_t)t3->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 1u, (uintptr_t)2u);
        t5 = (*out_edx);
        l_28.f_0 = t4;
        {
            reg_ecx = g_105781f8;
            (XI_AT(-44) CTkHelp_SetHelpString((*out_eax), t4, 2u, &reg_ecx, out_edx));
        }
    }
    t6 = self->f_50;
    l_24.f_0 = t6;
    l_28.f_0 = (uintptr_t)self;
    *out_eax = t6;
    *out_edx = (uintptr_t)((struct o_10210880_v74 *)self->f_54)->f_0;
    t7 = ((struct o_10210880_v74 *)self->f_54)->f_0;
    t8 = XI_CALL_AT(-32, (uintptr_t)t7->f_1c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t6);
    t9 = (*out_edx);
    t10 = ((struct o_10210880_v74 *)self->f_54)->f_0;
    t11 = YkWndList_GetCurPos((struct o_101f7100_0 *)self, (*out_eax), (uintptr_t)self, (*out_edx), &reg_ecx);
    l_24.f_0 = t11;
    l_28.f_0 = arg1;
    XI_CALL_AT(-32, (uintptr_t)t10->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 2u, (uintptr_t)arg1, (uintptr_t)t11);
    l_24.f_0 = (uintptr_t)(&l_10);
    l_14 = 0u;
    l_10 = 0u;
    l_28.f_0 = (uintptr_t)(&l_14);
    *out_eax = (uintptr_t)((struct o_10210880_v74 *)self->f_54)->f_0;
    *out_edx = (uintptr_t)(&l_14);
    t12 = ((struct o_10210880_v74 *)self->f_54)->f_0;
    t13 = XI_CALL_AT(-32, (uintptr_t)t12->f_18, 0x12u, (uintptr_t)0u, (uintptr_t)self->f_54, (uintptr_t)0u, 2u, (uintptr_t)(&l_14), (uintptr_t)(&l_10));
    t14 = (*out_edx);
    if (self->f_8 == 0)
    {
        ecx = (uintptr_t)self->f_8;
        edx = t14;
        goto L_1021090d;
    }
    eax = t13;
    ecx = (uintptr_t)self->f_8;
    edx = t14;
    if (l_14 != 0u)
    {
        goto L_10210919;
    }
L_1021090d:;
    if (((struct o_10210880_v74 *)self->f_54)->f_c != 0u)
    {
        eax = self->f_54;
        goto L_102109b8;
    }
    eax = self->f_54;
L_10210919:;
    l_c.f_0_2 = (uint16_t)0u;
    l_24.f_0 = (uintptr_t)(&l_c);
    ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_8 = (uint16_t)0u;
    l_6.f_0_2 = (uint16_t)0u;
    (XI_AT(-40) CTkMenuCtrlData_GetWindowLocate((struct o_10118f70_0 *)((struct o_1012bf60_v5 *)ecx), (*out_edi), (*out_esi), (uintptr_t)(&l_c), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx));
    if ((((uint32_t)((int16_t)l_8)) - ((uint32_t)((int16_t)l_c.f_0_2))) != (g_10385b88 + l_14))
    {
        ecx = g_10385b88;
        edx = ((uint32_t)((int16_t)l_8)) - ((uint32_t)((int16_t)l_c.f_0_2));
        edi = l_14;
        goto L_1021095c;
    }
    eax = g_10385b88 + l_14;
    ecx = g_10385b88;
    edi = l_14;
    if (((struct o_10210880_v74 *)self->f_54)->f_c == 0u)
    {
        edx = self->f_54;
        goto L_102109b8;
    }
    edx = self->f_54;
L_1021095c:;
    l_24.f_0 = 0u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 1u;
    t15 = l_6.f_0_4;
    g_10385b84 = (uint16_t)((uint16_t)(l_10 + (((uint32_t)self->f_54 & 0xffff0000u) | ((uint16_t)((*((uint16_t *)((unsigned char *)&g_10385b80.f_0 + 2))) - ((uint16_t)(((-(((uint8_t)(((struct o_10210880_v74 *)self->f_54)->f_d - 1u)) != 0u)) & 8u) - 8u)))))));
    t16 = t15 - (uint32_t)((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_30.f_0 = t16;
    l_34.f_0 = (uint32_t)(((uint32_t)ecx) + edi);
    t17 = ((struct o_101359c0_v40 *)((unsigned char *)&l_c.f_0_4 + 2))->f_0_4;
    l_38.f_0 = t17;
    t18 = l_c.f_0_4;
    l_3c.f_0 = t18;
    *out_eax = t18;
    *out_edx = t16;
    {
        l_2c.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t19 = (XI_AT(-64) CTkMenuCtrlData_ResizeWindow(0u, (struct o_1011a5a0_1 *)self->f_8, t16, 1u, 0u, t18, t17, ((uint32_t)ecx) + edi, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (struct o_1011a5a0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_edx);
    t21 = self->f_54;
    self->f_16 = (uint16_t)4u;
    self->f_30 = (uintptr_t)(&g_10385b7c);
    ((struct o_10210880_v74 *)t21)->f_c = (uint8_t)1u;
    eax = t19;
    edx = t20;
L_102109b8:;
    *out_ebx = l_18.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndShop_OnCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndShop_OnCalc((struct o_10210880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
