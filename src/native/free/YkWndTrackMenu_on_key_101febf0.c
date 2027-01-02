/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101febf0 */
#define XI_TYPED
#include "YkWndTrackMenu_on_key_101febf0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndItem_get_row_color_101f4b60.h"
#include "YkWndList_GetCurPos_101f7100.h"
#include "YkWndMapList_ListEditCallBack_101fd1f0.h"
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"
#include "YkWndMapList_fn_101fd220_101fd220.h"
#include "YmSePlayBeep_10037c50.h"
#include "menu_holdtime_fn_10210e30_10210e30.h"

uint32_t YkWndTrackMenu_on_key(struct o_101febf0_0 *self, struct o_10142b80_2 *arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct o_100013c0_v172 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    struct o_100013c0_v172 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg2)) == 5u)
    {
        goto L_101fec38;
    }
    if (((uint32_t)((int16_t)arg2)) == 6u)
    {
        goto L_101fec0f;
    }
    return (((uint32_t)((int16_t)arg2)) - 6u) & 0xffffff00u;
L_101fec0f:;
    if (((uint32_t)((int8_t)self->f_10)) == 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_10)) - 1u;
        goto L_101fec29;
    }
    eax = ((uint32_t)((int8_t)self->f_10)) - 1u;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) YkWndMapList_fn_101fcfb0(g_10663aac, 0u, 0u, 0u, eax, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, out_ecx, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    *out_edx = t2;
    return ((uint32_t)t1 & 0xffffff00u) | 1u;
L_101fec29:;
    self->f_10 = (uint8_t)0u;
    self->f_12 = (uint8_t)1u;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_101fec38:;
    if (((struct o_100ae3f0_v577 *)g_10663aac)->f_16 == 0u)
    {
        eax = g_10663aac;
        edx = in_edx;
        goto L_101fedbe;
    }
    eax = g_10663aac;
    if (self->f_10 != 2u)
    {
        goto L_101fec92;
    }
    if (g_105781cc == 0)
    {
        edx = in_edx;
    }
    else
    {
        ecx = g_105781cc;
        if (((struct o_1015dce0_v0 *)ecx)->f_8 == 0)
        {
            eax = ((struct o_1015dce0_v0 *)ecx)->f_8;
            edx = in_edx;
        }
        else
        {
            eax = ((struct o_1015dce0_v0 *)ecx)->f_8;
            *out_eax = eax;
            *out_edx = (uintptr_t)((struct o_1015dce0_v0 *)ecx)->f_0;
            t3 = ((struct o_1015dce0_v0 *)ecx)->f_0;
            t4 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t3 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)0xffffffffu);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
    }
    if (g_105781d0 == 0)
    {
        goto L_101fedbe;
    }
    ecx = (uintptr_t)g_105781d0;
    if (((struct o_10165070_v4075 *)ecx)->f_8 == 0)
    {
        eax = ((struct o_10165070_v4075 *)ecx)->f_8;
        goto L_101fedbe;
    }
    *out_eax = (uintptr_t)((struct o_10165070_v4075 *)ecx)->f_0;
    *out_edx = edx;
    t6 = ((struct o_10165070_v4075 *)ecx)->f_0;
    t7 = XI_CALL_AT(-12, (uintptr_t)(*(uint32_t *)((unsigned char *)t6 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10165070_v4075 *)ecx), (uintptr_t)0u, 2u, (uintptr_t)5u, (uintptr_t)0xffffffffu);
    t8 = (*out_edx);
    *out_edx = t8;
    return ((uint32_t)t7 & 0xffffff00u) | 1u;
L_101fec92:;
    *out_eax = eax;
    t9 = YkWndList_GetCurPos((struct o_101f7100_0 *)arg1, (*out_eax), (uintptr_t)arg1, (*out_edx), out_ecx);
    if (arg1->f_38 == 0)
    {
        eax = t9;
        edx = arg1->f_38;
        goto L_101fedbe;
    }
    eax = t9;
    edx = arg1->f_38;
    if (((int32_t)eax) >= ((int16_t)arg1->f_20))
    {
        goto L_101fedbe;
    }
    if ((((uint32_t)eax * 0x54u) + (uint32_t)edx) == 0u)
    {
        eax = (uint32_t)eax * 0x15u;
        goto L_101fedbe;
    }
    ecx = ((uint32_t)eax * 8u) - (uint32_t)eax;
    edi = ((uint32_t)eax * 0x54u) + (uint32_t)edx;
    if (((struct o_101febf0_v62 *)edi)->f_48_4 != 0)
    {
        eax = ((struct o_101febf0_v62 *)edi)->f_48_4;
        goto L_101fecf5;
    }
    eax = ((struct o_101febf0_v62 *)edi)->f_48_4;
    self->f_11 = (uint8_t)0xffu;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t11;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-28) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, in_zf, (*out_ebx), (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1038515c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t13;
    return ((uint32_t)t12 & 0xffffff00u) | 1u;
L_101fecf5:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (YkWndItem_get_row_color((struct o_101e0340_v308 *)((struct o_101febf0_v62 *)edi), 1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    if (t14 != 0x80404040u)
    {
        edx = t16;
        goto L_101fed11;
    }
    eax = t14;
    ecx = t15;
    edx = t16;
L_101fed04:;
    *out_eax = eax;
    *out_edx = edx;
    t28 = (XI_AT(-16) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t29 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t29;
    return ((uint32_t)t28 & 0xffffff00u) | 1u;
L_101fed11:;
    if (((uint32_t)((int8_t)self->f_10)) == 0u)
    {
        eax = (uint32_t)((int8_t)self->f_10);
        goto L_101fed59;
    }
    eax = (uint32_t)((int8_t)self->f_10);
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101fedbe;
    }
    eax = ((uint32_t)eax) - 1u;
    t17 = ((struct o_101febf0_v62 *)edi)->f_48_4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t18 = g_10663aac;
    t19 = (XI_AT(-24) YkWndMapList_fn_101fd220((struct o_101fd220_0 *)t18, t17, 2u, (*out_edx), &pnx_callee_eax, out_edx));
    t20 = (uintptr_t)((void *)(*out_ecx));
    t21 = (*out_edx);
    if (((uint8_t)t19) == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_101fed04;
    }
    eax = t19;
    t22 = ((struct o_100ae3f0_v577 *)g_10663aac)->f_8;
    *out_eax = (uint32_t)eax;
    t23 = CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t22, 0u, t22, out_edx);
    t24 = (uintptr_t)((void *)(*out_ecx));
    t25 = (*out_edx);
    *out_edx = t25;
    t26 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t24, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t27 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t27;
    return ((uint32_t)t26 & 0xffffff00u) | 1u;
L_101fed59:;
    if (((struct o_100ae3f0_v577 *)g_10663aac)->f_30 == 0u)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_100ae3f0_v577 *)g_10663aac)->f_30;
        ecx = g_10663aac;
        goto L_101feda8;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_100ae3f0_v577 *)g_10663aac)->f_30;
    ecx = g_10663aac;
    if (((uint16_t)((uint32_t)eax)) == ((uint16_t)((struct o_101febf0_v62 *)edi)->f_48_4))
    {
        edi = ((struct o_101febf0_v62 *)edi)->f_48_4;
        goto L_101feda5;
    }
    edi = ((struct o_101febf0_v62 *)edi)->f_48_4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t30 = StringPageDestroyAll(((void *)(*out_ecx)), 0xf6u, (*out_edx), 9u, 0xf6u, &pnx_callee_eax, out_ecx, out_edx);
    t31 = (*out_edx);
    *out_ebx = 1u;
    *out_edx = t31;
    t32 = g_10664520;
    t33 = (uint32_t)(XI_AT(-44) menu_holdtime_fn_10210e30((struct o_10210e30_0 *)t32, 0u, 0u, 1u, 0u, (uintptr_t)c_101febb0, edi, t30, 0u, 0u, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, 0u, 0u, 0u, in_zf, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_edx = t35;
    t36 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t34, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t37 = (*out_edx);
    *out_ebx = in_ebx;
    *out_edx = t37;
    return ((uint32_t)t36 & 0xffffff00u) | 1u;
L_101feda5:;
    loc_10 = 0u;
    loc_14 = edi;
L_101fedae:;
    *out_edx = edx;
    (XI_AT(-24) YkWndMapList_ListEditCallBack((struct o_101fd1f0_0 *)((struct o_101fd290_0 *)ecx), loc_14, loc_10));
    t39 = 0u;
    t40 = (uintptr_t)((void *)(*out_ecx));
    t41 = (*out_edx);
    self->f_10 = (uint8_t)1u;
    self->f_12 = (uint8_t)1u;
    *out_edx = t41;
    t42 = (XI_AT(-16) CTkMoneyCtrl_fn_10037b90((void **)t40, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t43 = (*out_edx);
    eax = t42;
    edx = t43;
L_101fedbe:;
    *out_ebx = in_ebx;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_101feda8:;
    t38 = (((uint32_t)eax) & 0xffff0000u) | ((struct o_101febf0_v62 *)edi)->f_48_2;
    eax = t38;
    loc_10 = 1u;
    loc_14 = t38;
    goto L_101fedae;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrackMenu_on_key(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) YkWndTrackMenu_on_key((struct o_101febf0_0 *)(uintptr_t)(a0), (struct o_10142b80_2 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
