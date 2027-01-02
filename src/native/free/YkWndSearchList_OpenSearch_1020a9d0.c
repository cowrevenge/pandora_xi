/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a9d0 */
#define XI_TYPED
#include "YkWndSearchList_OpenSearch_1020a9d0.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"
#include "YkWndAuctionMain_fn_1020a410_1020a410.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndSearchList_ClearAllCache_1020a4c0.h"
#include "YkWndSearchList_CloseSearch_1020b3a0.h"
#include "YkWndSearchList_OpenSearch_inner_step_1020cda0.h"
#include "YkWndSearchList_do_ClearMatching_100e2ac0.h"
#include "YkWndSearchList_do_gcCacheCollectFriendID_100e29c0.h"
#include "gcCacheSubmitQueryByAuctionItem2_100e2b60.h"
#include "gcCacheSubmitQueryByString2_100e2d00.h"
#include "gcCacheSubmitQueryForAuctionHist2_100e2c30.h"
#include "gcCacheSubmitQueryForAuctionStackItemHist2_100e2f10.h"
#include "ntCacheDeleteObject_100e1b90.h"

uintptr_t YkWndSearchList_OpenSearch(uint32_t pnx_entry, uintptr_t self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1020a4c0_v11 *t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_1020a4c0_v11 *t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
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
    uintptr_t t53;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020a9e2;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa06;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa0b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa10;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa19;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa22;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa2c;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa4e;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa55;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa67;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa6a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa76;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa89;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aa95;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aaa9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aabd;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aad2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020aae6;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ab18;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ab25;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ab56;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ab63;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ab94;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020abc5;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020abcf;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020abfd;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1020ac04;
        default:
            break;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (YkWndAuctionMain_fn_1020a410(&pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1020ac04;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1020a9e2:;
    g_106644e8 = 0u;
    g_10385a04.f_0_2 = (uint16_t)0u;
    *out_eax = eax;
    t4 = (XI_AT(-16) YkWndSearchList_CloseSearch(((struct o_1020a9d0_v118 *)ecx), edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (arg1 == 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_1020aa10;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
E_1020aa06:;
    if (arg1 == 1u)
    {
        goto L_1020aa10;
    }
E_1020aa0b:;
    if (arg1 != 2u)
    {
        goto L_1020aa19;
    }
L_1020aa10:;
E_1020aa10:;
    *out_ecx = ecx;
    *out_edx = edx;
    YkWndSearchList_OpenSearch_inner_step((struct o_1020cda0_0 *)arg2);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
L_1020aa19:;
E_1020aa19:;
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
    E_1020aa22:;
        *out_edx = edx;
        KaHelpMes_SetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 8u, &pnx_callee_eax, out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        ecx = t9;
        edx = t10;
    }
E_1020aa2c:;
    t11 = g_106644dc;
    g_10385a04.f_0_2 = (uint16_t)1u;
    g_106644e4 = t11;
    ((struct o_1020a9d0_1 *)self)->f_894 = (uint8_t)((uint8_t)arg6);
    if ((uint32_t)arg1 > 8u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg6);
        goto L_1020aa6a;
    }
    eax = t11;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t)arg6);
E_1020aa4e:;
    switch ((uint32_t)arg1)
    {
        case 0:
            goto L_1020aa55;
        case 1:
            ;
        case 2:
            goto L_1020aaa9;
        case 3:
            goto L_1020aabd;
        case 4:
            goto L_1020aad2;
        case 5:
            goto L_1020aae6;
        case 6:
            goto L_1020ab18;
        case 7:
            goto L_1020ab56;
        case 8:
            goto L_1020ab94;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1020aa55:;
E_1020aa55:;
    *out_ecx = ecx;
    *out_edx = edx;
    (XI_AT(-40) ntCacheDeleteObject((uintptr_t)c_1020ac30, self, 5u, (struct o_100e1b90_3 *)arg2, 0u, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), &pnx_callee_eax, out_ecx, out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
L_1020aa67:;
E_1020aa67:;
L_1020aa6a:;
E_1020aa6a:;
    ((struct o_1020a9d0_1 *)self)->f_58 = arg1;
    if (g_106644e4 == 0)
    {
        eax = g_106644e4;
    }
    else
    {
        eax = g_106644e4;
    E_1020aa76:;
        ((struct o_1020a9d0_v174 *)eax)->f_17 = (uint8_t)((uint8_t)arg3);
        t52 = g_106644e4;
        ((struct o_1020a420_v4 *)t52)->f_18 = (uint8_t)((uint8_t)arg4);
        eax = t52;
    }
E_1020aa89:;
    if (((uint8_t)arg5) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
        goto L_1020abfd;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg5);
E_1020aa95:;
    *out_eax = eax;
    t53 = XI_CALL_AT(-12, (uintptr_t)((struct o_1020a9d0_v321 *)((struct o_1020a9d0_1 *)self)->f_0)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    g_106644ec = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t53;
L_1020aaa9:;
E_1020aaa9:;
    *out_edx = edx;
    (XI_AT(-40) YkWndSearchList_do_gcCacheCollectFriendID(((void *)ecx), (uintptr_t)c_1020ac30, self, 5u, (struct o_100e29c0_4 *)arg2, 0u, 3u, in_df, (*out_ebp), reg_ebx, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    ecx = t48;
    edx = t49;
    goto L_1020aa67;
L_1020aabd:;
E_1020aabd:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1c.f_0 = 0u;
        (XI_AT(-36) gcCacheSubmitQueryForAuctionStackItemHist2((uintptr_t)c_1020ac30, self, (struct o_10007ef0_v99 *)arg2, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    ecx = t46;
    edx = t47;
    goto L_1020aa6a;
L_1020aad2:;
E_1020aad2:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) gcCacheSubmitQueryByString2(0u, (uintptr_t)c_1020ac30, self, 5u, arg2, 0u, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
    goto L_1020aa67;
L_1020aae6:;
E_1020aae6:;
    *out_esi = self;
    (XI_AT(-16) YkWndSearchList_ClearAllCache((struct o_1020a460_0 *)self, edx, &pnx_callee_eax, out_ecx, out_edx));
    t38 = (*out_ecx);
    t39 = g_10456a28;
    t40 = g_106644dc;
    g_106644e4 = t40;
    t41 = ((uint32_t)t38 & 0xffff0000u) | ((struct o_10001240_v326 *)t39)->f_8_2;
    *out_ecx = t41;
    *out_edx = t40;
    (XI_AT(-40) YkWndSearchList_do_ClearMatching((uintptr_t)c_1020ac30, self, 5u, (struct o_10007ef0_v99 *)arg2, t41, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), &pnx_callee_eax, out_ecx, out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    ecx = t42;
    edx = t43;
    goto L_1020aa67;
L_1020ab18:;
E_1020ab18:;
    if (g_104dfd98 == 0)
    {
        goto L_1020aa6a;
    }
    eax = g_104dfd98;
E_1020ab25:;
    t31 = g_106644e0;
    g_106644e4 = (uintptr_t)t31;
    t32 = ((struct o_1020a9d0_v264 *)eax)->f_3c350;
    *out_eax = t32;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t31;
    t33 = YkWndAuctionItem_MakeListOwn_shared_step(t32);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    *out_ecx = t34;
    *out_edx = t35;
    (XI_AT(-40) gcCacheSubmitQueryByAuctionItem2((void *)c_1020ac30, self, 5u, arg2, t33, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    ecx = t36;
    edx = t37;
    goto L_1020aa67;
L_1020ab56:;
E_1020ab56:;
    if (g_104dfd98 == 0)
    {
        goto L_1020aa6a;
    }
    eax = g_104dfd98;
E_1020ab63:;
    t24 = g_106644e0;
    g_106644e4 = (uintptr_t)t24;
    t25 = ((struct o_100784a0_v155 *)eax)->f_3c350;
    *out_eax = (uintptr_t)((struct o_100784a0_v155 *)eax);
    *out_ecx = (uintptr_t)t24;
    *out_edx = t25;
    t26 = YkWndAuctionItem_MakeListOwn_shared_step(t25);
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    (XI_AT(-40) gcCacheSubmitQueryForAuctionHist2((void *)c_1020ac30, self, 5u, arg2, t26, 3u, in_df, (*out_ebp), reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    t29 = (*out_ecx);
    t30 = (*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1020aa67;
L_1020ab94:;
E_1020ab94:;
    t13 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1020a420_v4 *)g_106644e4)->f_8_2;
    t14 = ((struct o_1020a420_v4 *)g_106644e4)->f_1c;
    *out_esi = self;
    *out_edi = arg2;
    (XI_AT(-28) YkWndList_SetItem((struct o_101f7020_0 *)self, t14, t13, 1u, t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t15 = (*out_edx);
    *out_eax = ((struct o_1020a9d0_1 *)self)->f_0;
    t16 = ((struct o_1020a9d0_1 *)self)->f_0;
    t17 = XI_CALL_AT(-12, (uintptr_t)((struct o_1020a9d0_v321 *)t16)->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    *out_edx = ((struct o_1020a9d0_1 *)self)->f_0;
    t18 = ((struct o_1020a9d0_1 *)self)->f_0;
    XI_CALL_AT(-12, (uintptr_t)((struct o_1020a9d0_v321 *)t18)->f_84, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (g_105781f8 == 0)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = g_105781f8;
        edx = t20;
    E_1020abc5:;
        *out_edx = edx;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(&((struct o_1013a450_3 *)eax)->a_20[0]), 8u);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        ecx = t21;
        edx = t22;
    }
E_1020abcf:;
    g_10385a04.f_0_2 = (uint16_t)4u;
    ((struct o_1020a9d0_1 *)self)->f_58 = 8u;
    ((struct o_1020a420_v4 *)g_106644e4)->f_17 = (uint8_t)((uint8_t)arg3);
    t23 = g_106644e4;
    ((struct o_1020a420_v4 *)t23)->f_18 = (uint8_t)((uint8_t)arg4);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t23;
L_1020abfd:;
E_1020abfd:;
    g_106644ec = (uint8_t)1u;
L_1020ac04:;
E_1020ac04:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
}

#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchList_OpenSearch(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a16) YkWndSearchList_OpenSearch(((a0) == 0x1020a9e2u ? 1u : (a0) == 0x1020aa06u ? 2u : (a0) == 0x1020aa0bu ? 3u : (a0) == 0x1020aa10u ? 4u : (a0) == 0x1020aa19u ? 5u : (a0) == 0x1020aa22u ? 6u : (a0) == 0x1020aa2cu ? 7u : (a0) == 0x1020aa4eu ? 8u : (a0) == 0x1020aa55u ? 9u : (a0) == 0x1020aa67u ? 10u : (a0) == 0x1020aa6au ? 11u : (a0) == 0x1020aa76u ? 12u : (a0) == 0x1020aa89u ? 13u : (a0) == 0x1020aa95u ? 14u : (a0) == 0x1020aaa9u ? 15u : (a0) == 0x1020aabdu ? 16u : (a0) == 0x1020aad2u ? 17u : (a0) == 0x1020aae6u ? 18u : (a0) == 0x1020ab18u ? 19u : (a0) == 0x1020ab25u ? 20u : (a0) == 0x1020ab56u ? 21u : (a0) == 0x1020ab63u ? 22u : (a0) == 0x1020ab94u ? 23u : (a0) == 0x1020abc5u ? 24u : (a0) == 0x1020abcfu ? 25u : (a0) == 0x1020abfdu ? 26u : (a0) == 0x1020ac04u ? 27u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
