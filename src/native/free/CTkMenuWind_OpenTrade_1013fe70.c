/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013fe70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMenuWind_OpenTrade_1013fe70.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "CTkInputCtrl_SetTargetActionCallBack_10159440.h"
#include "CTkInputCtrl_SetTargetCancelCallBack_101594e0.h"
#include "CTkInputCtrl_fn_101598b0_101598b0.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuWind_CTkMenuWind_send_trade_reply_10140850.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "StringPageDestroyAll_10152f20.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "XiActorHandle_GetActor_10081550.h"

uintptr_t CTkMenuWind_OpenTrade(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fe7f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fe91;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fe9c;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fea0;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013feab;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013feaf;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013feb4;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013feb6;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_esi = l_c.f_0;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            *out_esi = l_c.f_0;
            goto E_1013fec0;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fec9;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fedb;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fee3;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013feea;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013fefd;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff08;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff17;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff22;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff31;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff4c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff68;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff6d;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff7a;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            self = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff7f;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_1013ff87;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkInputCtrl_fn_101598b0((struct o_100030c0_v5 *)g_1057876c, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1013fe7f:;
    if ((*(uintptr_t *)((unsigned char *)g_10578484 + XI_BY(0x74, 0xe8))) != 0)
    {
        edi = eax;
        eax = g_10578484;
        goto L_1013ff7f;
    }
    edi = eax;
    eax = g_10578484;
E_1013fe91:;
    if (((struct o_10044d40_v173 *)eax)->f_6c != 0u)
    {
        goto L_1013ff7f;
    }
E_1013fe9c:;
    if (edi == 0)
    {
        goto L_1013fec9;
    }
E_1013fea0:;
    if (g_1057876c != 0)
    {
        ecx = g_1057876c;
    E_1013feaf:;
        *out_edx = edx;
        t3 = (uint32_t)CKaTarget_GetTargetActor(((struct o_1013fe70_v145 *)ecx), (*out_edx), out_edx);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    E_1013feb4:;
        esi = eax;
    }
    else
    {
    E_1013feab:;
        esi = 0u;
    }
E_1013feb6:;
    *out_eax = eax;
    *out_edx = edx;
    t5 = (XI_AT(-16) XiActorHandle_GetActor((struct o_10081550_0 *)(&g_1047d600), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1013fec0:;
    if (esi != eax)
    {
        goto L_1013ff7f;
    }
L_1013fec9:;
E_1013fec9:;
    *out_ebx = self;
    *out_eax = eax;
    *out_edx = edx;
    t7 = g_1057876c;
    t8 = (XI_AT(-20) CTkInputCtrl_SetTargetActionCallBack((struct o_10159440_0 *)t7, (uintptr_t)c_1013fc70, 0x5cu, (*out_edx), &pnx_callee_eax, out_edx));
    t9 = (uintptr_t)((void *)(*out_ecx));
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_1013fedb:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1013ff6d;
    }
E_1013fee3:;
    *out_edx = edx;
    t11 = (XI_AT(-16) CTkMenuWind_CTkMenuWind_send_trade_reply(eax, 1u, 1u >> 8, 1u >> 16, 1u >> 24));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1013feea:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = g_1057876c;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (CTkInputCtrl_SetTargetCancelCallBack((struct o_101594e0_0 *)t13, (uintptr_t)c_1013fce0, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (uintptr_t)((void *)(*out_ecx));
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1013fefd:;
    *out_eax = eax;
    *out_edx = edx;
    t17 = StringPageDestroyAll(((void *)(*out_ecx)), 0xau, (*out_edx), 0xdu, 0xau, &pnx_callee_eax, out_ecx, out_edx);
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_1013ff08:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = g_1057847c;
    t20 = (uint32_t)(XI_AT(-20) TargetMenu_SetText((struct o_10150cd0_0 *)t19, eax, 2u, (*out_eax), (*out_edx), (*out_esi), out_edx));
    t21 = (uintptr_t)((void *)(*out_ecx));
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1013ff17:;
    *out_eax = eax;
    *out_edx = edx;
    t23 = StringPageDestroyAll(((void *)(*out_ecx)), 0x2du, (*out_edx), 0xeu, 0x2du, &pnx_callee_eax, out_ecx, out_edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1013ff22:;
    *out_edx = edx;
    {
        *out_ecx = g_105781f8;
        (XI_AT(-20) CTkHelp_SetHelpString((*out_eax), eax, 2u, out_ecx, out_edx));
    }
    t25 = (*out_edx);
    edx = t25;
E_1013ff31:;
    t26 = ((struct o_1004e8d0_v14020 *)g_1057823c)->f_8;
    (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t26, 1u, 1u, (*out_eax), edx, &pnx_callee_eax, out_ecx, out_edx));
E_1013ff4c:;
    t27 = ((struct o_101336d0_v44 *)g_10578170)->f_8;
    *out_eax = t27;
    t28 = (XI_AT(-32) CTkMenuMng_CTkMenuMng_CloseDrawMenu((struct o_1015e6e0_0 *)(&g_10621838), 0u, 0u, (struct o_1015e6e0_3 *)t27, 1u, 1u, (*out_eax), g_10578170, &pnx_callee_eax, out_ecx, out_edx));
    eax = t28;
E_1013ff68:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013ff6d:;
E_1013ff6d:;
    *out_ebx = self;
    *out_eax = eax;
    t29 = (XI_AT(-16) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, 0x7fu, 0x7fu >> 8, 0x7fu >> 16, &pnx_callee_eax, out_edx));
    eax = t29;
E_1013ff7a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (uint32_t)eax & 0xffffff00u;
L_1013ff7f:;
E_1013ff7f:;
    *out_ebx = self;
    *out_eax = eax;
    t30 = XI_CALL_AT(-8, (uintptr_t)c_1013fd30, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)edi);
    eax = t30;
E_1013ff87:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuWind_OpenTrade(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a10) CTkMenuWind_OpenTrade(((a0) == 0x1013fe7fu ? 1u : (a0) == 0x1013fe91u ? 2u : (a0) == 0x1013fe9cu ? 3u : (a0) == 0x1013fea0u ? 4u : (a0) == 0x1013feabu ? 5u : (a0) == 0x1013feafu ? 6u : (a0) == 0x1013feb4u ? 7u : (a0) == 0x1013feb6u ? 8u : (a0) == 0x1013fec0u ? 9u : (a0) == 0x1013fec9u ? 10u : (a0) == 0x1013fedbu ? 11u : (a0) == 0x1013fee3u ? 12u : (a0) == 0x1013feeau ? 13u : (a0) == 0x1013fefdu ? 14u : (a0) == 0x1013ff08u ? 15u : (a0) == 0x1013ff17u ? 16u : (a0) == 0x1013ff22u ? 17u : (a0) == 0x1013ff31u ? 18u : (a0) == 0x1013ff4cu ? 19u : (a0) == 0x1013ff68u ? 20u : (a0) == 0x1013ff6du ? 21u : (a0) == 0x1013ff7au ? 22u : (a0) == 0x1013ff7fu ? 23u : (a0) == 0x1013ff87u ? 24u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
