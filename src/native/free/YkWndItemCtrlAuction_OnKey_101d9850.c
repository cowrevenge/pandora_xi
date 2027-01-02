/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d9850 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_OnKey_101d9850.h"
#include "BetYnCallBack_shared_step_101d75d0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMoneyCtrl_Open_10140d90.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMsgWinData_AddErrorString_10129eb0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch_101d9770.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndItemCtrlAuction_OnKey_shared_step_100feb80.h"
#include "YkWndItem_Close_101f2600.h"
#include "YmSePlayBeep_10037c50.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t YkWndItemCtrlAuction_OnKey(uint32_t pnx_entry, uintptr_t self, struct o_101d9850_2 *arg4, uint32_t arg1, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-128)))
#else
    struct o_100013c0_t3 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6146 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10008020_v134 l_84;
    struct x_YmMcb l_80;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_88;
    uint32_t loc_8c;
    uint32_t loc_90;
    uint32_t loc_94;
    uintptr_t loc_98;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    struct o_100024f0_v65 *t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    struct o_100024f0_v65 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    struct o_100a3f10_v110 *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    struct o_10001520_v178 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebp = l_8c.f_0;
            *out_ebp = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_101d9866;
        case 2:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebp = l_8c.f_0;
            *out_ebp = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_101d986d;
        case 3:
            self = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_94.f_0;
            in_esi = l_90.f_0;
            in_ebp = l_8c.f_0;
            *out_ebp = l_8c.f_0;
            *out_edi = l_94.f_0;
            *out_esi = l_90.f_0;
            goto E_101d9885;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d9892;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d98c6;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d98d2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d98d6;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d98d8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d98eb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101d98ff;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d9906;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d990a;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d9914;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d991a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            goto E_101d991e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_98 = l_98.f_0;
            goto E_101d994e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_98 = l_98.f_0;
            goto E_101d995c;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_98 = l_98.f_0;
            goto E_101d995e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_ebp;
            esi = machine_esi;
            loc_98 = l_98.f_0;
            goto E_101d997b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_101d99a2;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_98 = l_98.f_0;
            goto E_101d99bc;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_94 = l_94.f_0;
            loc_90 = l_90.f_0;
            loc_8c = l_8c.f_0;
            loc_88 = l_88.f_0;
            goto E_101d9a05;
        default:
            break;
    }
    l_88.f_0 = in_ebx;
    l_8c.f_0 = in_ebp;
    l_90.f_0 = in_esi;
    l_94.f_0 = in_edi;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_101d9885;
    }
E_101d9866:;
    if (((uint32_t)((int16_t)arg1)) != 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        edx = in_edx;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
        loc_94 = in_edi;
        goto L_101d9a05;
    }
E_101d986d:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 6u;
    *out_edx = in_edx;
    t1 = (XI_AT(-152) YkWndItem_Close((struct o_1000f790_v123 *)g_10663740, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx));
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return t1;
L_101d9885:;
E_101d9885:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 5u;
        t3 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        edx = t4;
        loc_88 = in_ebx;
        loc_8c = in_ebp;
        loc_90 = in_esi;
        loc_94 = in_edi;
        goto L_101d9a05;
    }
    edx = t4;
E_101d9892:;
    l_98.f_0 = (uint32_t)arg4->f_0;
    *out_eax = arg4->f_0;
    *out_edx = edx;
    t5 = arg4->f_0;
    t6 = g_10621808;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (XI_AT(-156) CTkItemData_LoadItemDataNow_NOICON(0u, (void *)t6, t5, (*out_edi), (*out_edx), (*out_esi), (void *)(*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = ((struct o_101d9850_v175 *)t7)->f_c;
    t11 = ((struct o_101d9850_v175 *)t7)->f_1b3;
    ((struct o_101d9850_v175 *)t7)->f_1b3 = (uint8_t)((uint8_t)(t11 + 1u));
    if (((uint16_t)t10) <= 1u)
    {
        eax = ((uint32_t)t7 & 0xffff0000u) | t10;
        ecx = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)(t11 + 1u));
        edx = t9;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)(t11 + 1u));
        esi = t7;
        goto L_101d98d6;
    }
    eax = ((uint32_t)t7 & 0xffff0000u) | t10;
    ecx = ((uint32_t)t8 & 0xffffff00u) | ((uint8_t)(t11 + 1u));
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | ((uint8_t)(t11 + 1u));
    esi = t7;
E_101d98c6:;
    if ((uint16_t)eax != arg4->f_4)
    {
        eax = (uint16_t)eax;
        edx = arg4->f_4;
        goto L_101d98d6;
    }
    eax = (uint16_t)eax;
    edx = arg4->f_4;
E_101d98d2:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | 1u;
L_101d98d8:;
E_101d98d8:;
    t12 = ((struct o_101d9850_v202 *)esi)->f_2d;
    l_84.f_0_1 = (uint8_t)((uint8_t)ebx);
    ((struct o_101d9850_v202 *)esi)->f_1b3 = (uint8_t)((uint8_t)(((uint8_t)ecx) - 1u));
    if (((uint8_t)t12) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | t12;
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)(((uint8_t)ecx) - 1u));
        goto L_101d990a;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | t12;
E_101d98eb:;
    l_98.f_0 = (uintptr_t)(&arg4->p_10);
    t13 = ((uint32_t)edx & 0xffff0000u) | arg4->f_0;
    l_9c.f_0 = t13;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&arg4->p_10);
    *out_edx = t13;
    t14 = YkWndItemCtrlAuction_OnKey_shared_step((uintptr_t)(&arg4->p_10));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) != 0u)
    {
        eax = t14;
        ecx = t15;
        edx = t16;
        goto L_101d9906;
    }
    eax = t14;
    edx = t16;
E_101d98ff:;
    l_98.f_0 = 0xb0u;
    loc_98 = 0xb0u;
L_101d995e:;
E_101d995e:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t29 = g_10578158;
    t30 = (XI_AT(-156) ChatLog_AddMessage7Code37B((uintptr_t)t29, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, loc_98, (uint32_t)loc_98 >> 8, (uint32_t)loc_98 >> 16, &pnx_callee_eax, out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    *out_edx = t32;
    t33 = (XI_AT(-152) YmSePlayBeep((void **)t31, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t34 = (*out_edx);
    *out_ebx = l_88.f_0;
    *out_esi = l_90.f_0;
    *out_edi = l_94.f_0;
    *out_ebp = l_8c.f_0;
    *out_edx = t34;
    return t33;
L_101d98d6:;
E_101d98d6:;
    ebx = (uint32_t)ebx & 0xffffff00u;
    goto L_101d98d8;
L_101d9906:;
E_101d9906:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | l_84.f_0_1;
L_101d990a:;
E_101d990a:;
    if (((struct o_100dc0e0_v17 *)esi)->f_c <= 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100dc0e0_v17 *)esi)->f_c;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100dc0e0_v17 *)esi)->f_c;
    E_101d9914:;
        if (arg4->f_4 != 1u)
        {
        E_101d991a:;
            if (((uint8_t)ebx) == 0u)
            {
            E_101d991e:;
                l_98.f_0 = (uint32_t)((uint16_t)eax);
                l_9c.f_0 = 0x1bu;
                l_a0.f_0 = 0xau;
                *out_eax = (uint16_t)eax;
                *out_ecx = (uintptr_t)((void *)ecx);
                *out_edx = edx;
                t17 = StringPageDestroyAll(((void *)(*out_ecx)), 0x1bu, (*out_edx), 0xau, 0x1bu, &pnx_callee_eax, out_ecx, out_edx);
                t18 = (*out_ecx);
                t19 = (*out_edx);
                l_9c.f_0 = t17;
                l_a0.f_0 = (uintptr_t)(&l_80);
                *out_ebx = ebx;
                *out_eax = (uintptr_t)(&l_80);
                *out_edx = t19;
                {
                    l_98.f_0 = l_98.f_0;
                    l_94.f_0 = l_94.f_0;
                    l_90.f_0 = l_90.f_0;
                    pnx_callee_eax = (*out_eax);
                    t20 = ((uint32_t)fn_10312031(-164, 0x0u, (*out_ecx), (uintptr_t)(&l_80), t17, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_80), t17));
                }
                t21 = (*out_edx);
                l_98.f_0 = (uintptr_t)(&l_80);
                *out_ebx = ebx;
                *out_edx = t21;
                t22 = g_10578158;
                t23 = (XI_AT(-156) CTkMsgWinData_AddErrorString((uintptr_t)t22, (uintptr_t)(&l_80), 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, in_zf, &pnx_callee_eax));
                t24 = (*out_ecx);
                t25 = (*out_edx);
                eax = t23;
                ecx = t24;
                edx = t25;
            }
        }
    }
E_101d994e:;
    l_98.f_0 = 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    t26 = BetYnCallBack_shared_step(1u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (((int32_t)t26) >= 0)
    {
        ecx = t27;
        edx = t28;
        goto L_101d997b;
    }
    eax = t26;
    edx = t28;
E_101d995c:;
    l_98.f_0 = 0x6du;
    loc_98 = 0x6du;
    goto L_101d995e;
L_101d997b:;
E_101d997b:;
    t35 = ((uint32_t)edx & 0xffffff00u) | ((struct o_100496f0_v2939 *)esi)->f_c;
    l_98.f_0 = t35;
    t36 = l_84.f_0_4;
    l_9c.f_0 = t36;
    t37 = ((uint32_t)ecx & 0xffff0000u) | arg4->f_0;
    l_a0.f_0 = t37;
    *out_ecx = self;
    (XI_AT(-164) YkWndAuctionMain_YkWndAuctionMain_wraps_CloseSearch(0u, t37, t36, t35, in_df, (*out_ebp), (*out_ebx), (*out_edi), t35, (*out_esi), &pnx_callee_ebx, out_edx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    ((struct o_101d9690_0 *)self)->f_4 = (uint8_t)1u;
    t40 = arg4->f_2;
    ((struct o_101d9690_0 *)self)->f_5 = (uint8_t)((uint8_t)t40);
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        edx = ((uint32_t)t39 & 0xffffff00u) | t40;
    }
    else
    {
        eax = g_105781f8;
        ecx = t38;
        edx = ((uint32_t)t39 & 0xffffff00u) | t40;
    E_101d99a2:;
        l_98.f_0 = 2u;
        l_9c.f_0 = 0x37u;
        l_a0.f_0 = 0xeu;
        *out_eax = eax;
        *out_edx = edx;
        t41 = ((struct o_100a3f10_v110 *)StringPageDestroyAll(((void *)(*out_ecx)), 0x37u, (*out_edx), 0xeu, 0x37u, &pnx_callee_eax, out_ecx, out_edx));
        t42 = (*out_edx);
        l_9c.f_0 = (uintptr_t)t41;
        *out_edx = t42;
        {
            *out_ecx = g_105781f8;
            t43 = (uint32_t)(XI_AT(-160) CTkHelp_SetHelpString((*out_eax), (uintptr_t)t41, 2u, out_ecx, out_edx));
        }
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
    }
E_101d99bc:;
    l_98.f_0 = 0u;
    l_9c.f_0 = 1u;
    l_a0.f_0 = (uintptr_t)(&g_1036f718);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-164) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_zf, (*out_ebx), (struct o_1015e350_1 *)(*out_edi), (*out_esi), (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t45 = (*out_edx);
    l_98.f_0 = (uintptr_t)arg4;
    l_9c.f_0 = (uintptr_t)c_101d9a20;
    l_a0.f_0 = 0x3b9ac9ffu;
    l_a4.f_0 = 0u;
    t46 = ((uint8_t)ebx) == 0u;
    t47 = g_1057824c;
    g_10663464 = t46;
    *out_ebx = ebx;
    *out_eax = t46;
    *out_edx = t45;
    {
        pnx_callee_eax = (*out_eax);
        t48 = ((XI_AT(-168) CTkMoneyCtrl_Open((struct o_10140d90_0 *)t47, 0u, 0x3b9ac9ffu, (uintptr_t)c_101d9a20, (uintptr_t)arg4, (*out_ebx), (*out_edi), (*out_esi), in_zf, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t49 = (*out_edx);
    t50 = g_1057824c;
    ((struct o_1012edd0_t3 *)t50)->f_34 = (uintptr_t)c_101d97b0;
    *out_edx = t49;
    t51 = (XI_AT(-152) CTkMoneyCtrl_fn_10037b90((void **)t50, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t52 = (*out_edx);
    eax = t51;
    edx = t52;
    loc_88 = l_88.f_0;
    loc_8c = l_8c.f_0;
    loc_90 = l_90.f_0;
    loc_94 = l_94.f_0;
L_101d9a05:;
E_101d9a05:;
    *out_ebx = loc_88;
    *out_esi = loc_90;
    *out_edi = loc_94;
    *out_ebp = loc_8c;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_OnKey(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) YkWndItemCtrlAuction_OnKey(((a0) == 0x101d9866u ? 1u : (a0) == 0x101d986du ? 2u : (a0) == 0x101d9885u ? 3u : (a0) == 0x101d9892u ? 4u : (a0) == 0x101d98c6u ? 5u : (a0) == 0x101d98d2u ? 6u : (a0) == 0x101d98d6u ? 7u : (a0) == 0x101d98d8u ? 8u : (a0) == 0x101d98ebu ? 9u : (a0) == 0x101d98ffu ? 10u : (a0) == 0x101d9906u ? 11u : (a0) == 0x101d990au ? 12u : (a0) == 0x101d9914u ? 13u : (a0) == 0x101d991au ? 14u : (a0) == 0x101d991eu ? 15u : (a0) == 0x101d994eu ? 16u : (a0) == 0x101d995cu ? 17u : (a0) == 0x101d995eu ? 18u : (a0) == 0x101d997bu ? 19u : (a0) == 0x101d99a2u ? 20u : (a0) == 0x101d99bcu ? 21u : (a0) == 0x101d9a05u ? 22u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_101d9850_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
