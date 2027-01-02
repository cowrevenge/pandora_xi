/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093b70 */
#define XI_TYPED
#include "Acter_ShutdownGlobals_10093b70.h"
#include "CTkInputCtrl_Init_101578f0.h"
#include "CTkMenuMng_OnZoneChange_1015eea0.h"
#include "CliLocalTask_1008abe0.h"
#include "LobbyThread_SendCmd11_10246810.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiAtelBuff_dtor_1008a7b0.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_list_free_all_100c3220.h"
#include "XiEvent_ResetActersAndGlobals_100ae3f0.h"
#include "YkMyroom_YkMyroom_dtor_101d2f00.h"
#include "operator_delete_10311bf0.h"

uint32_t Acter_ShutdownGlobals(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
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
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093b7d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093b84;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093b8e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093b93;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093b9f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093bb5;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093bbe;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093bcd;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093be1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093be6;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093bee;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093bfa;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c02;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c0e;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c25;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c2b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c3d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10093c48;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093c54;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            goto E_10093c5b;
        default:
            break;
    }
    if (g_1046393c == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
    E_10093b7d:;
        *out_eax = in_eax;
        *out_edx = in_edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (LobbyThread_SendCmd11((struct o_10035fb0_v13 *)(intptr_t)(int32_t)0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_10093b84:;
    if (g_1057876c == 0)
    {
        ecx = g_1057876c;
    }
    else
    {
        ecx = g_1057876c;
    E_10093b8e:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_ebx = (*out_ebx);
            t3 = (CTkInputCtrl_Init((struct o_101578f0_0 *)((struct o_10093b70_v120 *)ecx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t4 = (*out_ecx);
        t5 = (*out_edx);
        eax = t3;
        ecx = t4;
        edx = t5;
    }
E_10093b93:;
    if (g_106631d4 != 0)
    {
        esi = g_106631d4;
    E_10093b9f:;
        *out_eax = eax;
        *out_edx = edx;
        t6 = ((XI_AT(-16) YkMyroom_YkMyroom_dtor((struct o_101d2f00_0 *)((struct o_10014390_v405 *)esi), (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)((struct o_10014390_v405 *)esi), out_edx);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        g_106631d4 = 0u;
        ecx = t9;
        edx = t10;
    }
E_10093bb5:;
    if (g_106631d8 == 0)
    {
        eax = (uintptr_t)g_106631d8;
    }
    else
    {
        eax = (uintptr_t)g_106631d8;
    E_10093bbe:;
        *out_eax = eax;
        t11 = (uint32_t)(XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (*out_edx);
        g_106631d8 = 0;
        eax = t11;
        ecx = t12;
        edx = t13;
    }
E_10093bcd:;
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t14 = ((XI_AT(-16) XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t15 = (*out_edx);
    *out_edx = t15;
    t16 = ((XI_AT(-16) XiAtelMess_list_free_all((struct o_100c3220_0 *)t14, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (g_10487e48 == 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    }
    else
    {
        eax = t16;
        ecx = t17;
        edx = t18;
    E_10093be1:;
        *out_ebx = 0u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t19 = ((XI_AT(-16) XiEvent_ResetActersAndGlobals(0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t20 = (*out_ecx);
        t21 = (*out_edx);
        eax = t19;
        ecx = t20;
        edx = t21;
    }
E_10093be6:;
    if ((*((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3))) != 0u)
    {
    E_10093bee:;
        *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)3u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        t22 = (XI_AT(-16) CliLocalTask(0u, ((void *)(*out_ecx)), eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1008abe0_9 *)reg_ebp, (struct o_1008abe0_10 *)(*out_edi), (struct o_1008abe0_11 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_10093bfa:;
    if (g_10482f1e != 0u)
    {
    E_10093c02:;
        g_10482f1e = (uint8_t)3u;
        *out_edx = edx;
        t25 = (XI_AT(-16) CliLocalTask(0u, ((void *)(*out_ecx)), eax, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1008abe0_9 *)reg_ebp, (struct o_1008abe0_10 *)(*out_edi), (struct o_1008abe0_11 *)(*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
E_10093c0e:;
    g_1047d3f0 = 0u;
    t27 = ((XI_AT(-20) CTkMenuMng_OnZoneChange((struct o_1015eea0_0 *)(&g_10621838), 1u, edx, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
    esi = (uintptr_t)(&g_10480af0);
L_10093c25:;
E_10093c25:;
    if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
    {
        edi = ((struct o_100013c0_t3 *)esi)->f_0;
    E_10093c2b:;
        *out_edx = edx;
        t29 = (uint32_t)(XI_AT(-16) XiAtelBuff_dtor((struct o_1000d3d0_0 *)edi, edi, (*out_esi), (*out_esi), 0u, &pnx_callee_esi));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        *out_edx = t31;
        t32 = Mem_FreeBlockMergeNeighbours((*out_edx), edi, out_edx);
        t33 = (*out_edx);
        ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
        eax = t32;
        edx = t33;
    }
E_10093c3d:;
    if (((int32_t)((uint32_t)esi + 4u)) < (uintptr_t)(&g_10482ef4))
    {
        esi = (uint32_t)esi + 4u;
        goto L_10093c25;
    }
E_10093c48:;
    if (g_1046393c == 0)
    {
        ecx = (uintptr_t)g_1046393c;
    }
    else
    {
        ecx = (uintptr_t)g_1046393c;
    E_10093c54:;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (LobbyThread_SendCmd11((struct o_10035fb0_v13 *)(intptr_t)(int32_t)0xffffffffu, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t34 = (*out_ecx);
        t35 = (*out_edx);
        ecx = t34;
        edx = t35;
    }
E_10093c5b:;
    *out_eax = (uintptr_t)g_10487e6c;
    t36 = (uintptr_t)g_10487e6c;
    t37 = (uint32_t)(XI_AT(-12) operator_delete(t36, &pnx_callee_eax, out_ecx));
    t38 = (*out_edx);
    t39 = (uintptr_t)g_10487e68;
    g_10487e6c = 0;
    t40 = (uint32_t)(XI_AT(-16) operator_delete(t39, &pnx_callee_eax, out_ecx));
    t41 = (uint32_t)(*out_ecx);
    t42 = (uintptr_t)g_10487e64;
    g_10487e68 = 0;
    (XI_AT(-20) operator_delete(t42, &pnx_callee_eax, out_ecx));
    t43 = (uint32_t)(*out_ecx);
    t44 = (*out_edx);
    t45 = (uintptr_t)g_10487e84;
    g_10487e64 = 0;
    *out_eax = t45;
    t46 = (uint32_t)(XI_AT(-24) operator_delete(t45, &pnx_callee_eax, out_ecx));
    t47 = (*out_edx);
    t48 = g_10487e60;
    g_10487e84 = 0;
    g_10487e88 = 0u;
    t49 = (uint32_t)(XI_AT(-28) operator_delete(t48, &pnx_callee_eax, out_ecx));
    t50 = (uint32_t)(*out_ecx);
    t51 = (uintptr_t)g_10487e58;
    g_10487e60 = 0u;
    (XI_AT(-32) operator_delete(t51, &pnx_callee_eax, out_ecx));
    t52 = (uint32_t)(*out_ecx);
    t53 = (*out_edx);
    t54 = (uintptr_t)g_10487e5c;
    g_10487e58 = 0;
    *out_eax = t54;
    t55 = (uint32_t)(XI_AT(-36) operator_delete(t54, &pnx_callee_eax, out_ecx));
    t56 = (uint32_t)(*out_ecx);
    t57 = (*out_edx);
    g_10487e5c = 0;
    {
        pnx_callee_eax = t55;
        *out_ecx = t56;
        *out_edx = t57;
        t58 = ((XI_AT(-8) XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t59 = (*out_edx);
    *out_edx = t59;
    t60 = ((XI_AT(-8) XiAtelMess_list_free_all((struct o_100c3220_0 *)t58, (*out_eax), (*out_edx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t61 = (*out_edx);
    t62 = (uintptr_t)g_10487e70;
    t63 = (uint32_t)(XI_AT(-12) operator_delete(t62, &pnx_callee_eax, out_ecx));
    t64 = (uint32_t)(*out_ecx);
    t65 = (uintptr_t)g_10487e74;
    g_10487e70 = 0;
    (XI_AT(-16) operator_delete(t65, &pnx_callee_eax, out_ecx));
    t66 = (uint32_t)(*out_ecx);
    t67 = (*out_edx);
    t68 = (uintptr_t)g_10487e78;
    g_10487e74 = 0;
    *out_eax = t68;
    t69 = (uint32_t)(XI_AT(-20) operator_delete(t68, &pnx_callee_eax, out_ecx));
    t70 = (*out_edx);
    t71 = (uintptr_t)g_10487e7c;
    g_10487e78 = 0;
    t72 = (uint32_t)(XI_AT(-24) operator_delete(t71, &pnx_callee_eax, out_ecx));
    t73 = (uint32_t)(*out_ecx);
    t74 = (uintptr_t)g_10487e80;
    g_10487e7c = 0;
    (XI_AT(-28) operator_delete(t74, &pnx_callee_eax, out_ecx));
    t75 = (uint32_t)(*out_ecx);
    t76 = (*out_edx);
    t77 = g_10487edc;
    g_10487e80 = 0;
    *out_eax = t77;
    t78 = (uint32_t)(XI_AT(-32) operator_delete(t77, &pnx_callee_eax, out_ecx));
    t79 = (*out_edx);
    t80 = g_10487ee0;
    g_10487edc = 0u;
    t81 = (uint32_t)(XI_AT(-36) operator_delete(t80, &pnx_callee_eax, out_ecx));
    t82 = (uint32_t)(*out_ecx);
    t83 = g_10487ee4;
    g_10487ee0 = 0u;
    (XI_AT(-40) operator_delete(t83, &pnx_callee_eax, out_ecx));
    t84 = (uint32_t)(*out_ecx);
    t85 = (*out_edx);
    t86 = g_10487ee8;
    g_10487ee4 = 0u;
    *out_eax = t86;
    t87 = (uint32_t)(XI_AT(-44) operator_delete(t86, &pnx_callee_eax, out_ecx));
    g_10487ee8 = 0u;
    g_1048098c = (uint8_t)0u;
    g_10480ae8 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (t87 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ShutdownGlobals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a10) Acter_ShutdownGlobals(((a0) == 0x10093b7du ? 1u : (a0) == 0x10093b84u ? 2u : (a0) == 0x10093b8eu ? 3u : (a0) == 0x10093b93u ? 4u : (a0) == 0x10093b9fu ? 5u : (a0) == 0x10093bb5u ? 6u : (a0) == 0x10093bbeu ? 7u : (a0) == 0x10093bcdu ? 8u : (a0) == 0x10093be1u ? 9u : (a0) == 0x10093be6u ? 10u : (a0) == 0x10093beeu ? 11u : (a0) == 0x10093bfau ? 12u : (a0) == 0x10093c02u ? 13u : (a0) == 0x10093c0eu ? 14u : (a0) == 0x10093c25u ? 15u : (a0) == 0x10093c2bu ? 16u : (a0) == 0x10093c3du ? 17u : (a0) == 0x10093c48u ? 18u : (a0) == 0x10093c54u ? 19u : (a0) == 0x10093c5bu ? 20u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
