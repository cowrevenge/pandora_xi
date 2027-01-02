/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093720 */
#define XI_TYPED
#include "Acter_ResetGlobals_10093720.h"
#include "Acter_ClearGlobalBlock23_10093b10.h"
#include "Acter_ClearGlobalBlock2C_10093af0.h"
#include "Acter_ClearGlobalBlock71_10093b30.h"
#include "Acter_ClearGlobalBlocks_10093a30.h"
#include "Acter_ResetGlobalSentinels_10093a90.h"
#include "Acter_clear_mission_tables_10093ad0.h"
#include "AuctionMenu_ResetRecords_100a3cd0.h"
#include "Scene_GetTableValue_1025b580.h"
#include "TkZoneIn_1015d860.h"
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#include "XiAtelMess_fn_100c3200_100c3200.h"
#include "YkCommon_Load_101c80c0.h"
#include "linkshell_message_table_clear_10093b50.h"

uint32_t Acter_ResetGlobals(uint32_t pnx_entry, uint32_t in_df, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10093720_v43 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100939ec;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_8.f_0;
            goto E_100939fe;
        default:
            break;
    }
    edi = (uintptr_t)(&g_10480af0);
    eax = 0u;
    ecx = 0x901u;
    while ((uint32_t)ecx)
    {
        ((struct o_10093720_v9 *)edi)->a_0[0] = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10485630 = 0u;
    edi = (uintptr_t)(&g_10485a30);
    eax = 0xffffffffu;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *((uint32_t *)((unsigned char *)&g_1047fb3a.f_0_4 + 2)) = 0x258u;
    edi = (uintptr_t)(&g_104809a0);
    eax = 0u;
    ecx = 0x3cu;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_1048559c = 1u;
    g_104859e4 = 1u;
    *((uint8_t *)((unsigned char *)&g_10482f40.f_0_4 + 3)) = (uint8_t)0u;
    g_1047d3f0 = 0u;
    g_10485f7a.f_0_2 = (uint16_t)0u;
    g_10482f44 = (uint8_t)0u;
    g_1048098d.f_0_1 = (uint8_t)0u;
    g_10487e48 = (uint8_t)0u;
    g_104804c2 = (uint8_t)0u;
    g_104808f0 = (uint8_t)0u;
    g_10487034 = (uint8_t)0u;
    g_10482f18.f_0_1 = (uint8_t)0u;
    g_10487e49 = (uint8_t)0u;
    g_10485a70.f_0_1 = (uint8_t)0u;
    g_104804cc = (uint16_t)0u;
    g_104808fc.f_0_2 = (uint16_t)0u;
    g_10480ae8 = 0u;
    g_104808fa = (uint8_t)0u;
    g_10480aed = (uint8_t)0u;
    g_1047fb40.f_0_2 = (uint16_t)0u;
    g_104804c4.f_0_2 = (uint16_t)0u;
    g_10482ef4 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)0u;
    g_10482f1e = (uint8_t)0u;
    g_104855a0 = (uint8_t)0u;
    g_104808f9 = (uint8_t)0u;
    g_1048315d = (uint8_t)0u;
    g_10487e4a = (uint8_t)0u;
    g_104804c1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 2)) = (uint8_t)0u;
    *(uint32_t *)&g_10485a08 = 0u;
    *(uint32_t *)&g_10485a0c = 0u;
    *(uint32_t *)&g_10485a10 = 0u;
    *(uint32_t *)&g_10485a18 = 0u;
    *(uint32_t *)&g_10485a1c = 0u;
    *(uint32_t *)&g_10485a20 = 0u;
    *(uint32_t *)&g_104859e8 = 0u;
    *(uint32_t *)&g_104859ec = 0u;
    *(uint32_t *)&g_104859f0 = 0u;
    *(uint32_t *)&g_104859f8 = 0u;
    *(uint32_t *)&g_104859fc = 0u;
    *(uint32_t *)&g_10485a00 = 0u;
    g_104807f4 = (uint8_t)0xffu;
    g_10482f1c = (uint16_t)0xffffu;
    g_10482f1f = (uint8_t)8u;
    g_10487ea4 = 0u;
    g_104804c3 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&g_10487f58.a_4[27] + 1)) = (uint8_t)0u;
    g_1047faae.f_0_1 = (uint8_t)0u;
    edi = (uintptr_t)(&g_10485638);
    eax = 0u;
    ecx = 0xebu;
    while ((uint32_t)ecx)
    {
        ((struct o_10004ed0_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_1047fb38 = (uint8_t)0u;
    g_104808fb = (uint8_t)0u;
    g_1048315c = (uint8_t)0u;
    g_10487eb4 = 0u;
    g_10487ecc = 0u;
    g_10487ec8 = 0u;
    g_10487eb8 = 0u;
    g_10487e94 = 0u;
    g_10487e9c = 0u;
    g_1048558c.f_0_4 = 0x7f007fu;
    g_10485fe4.f_0_4 = 0u;
    g_10485590 = 0x7f007fu;
    g_10485fe8.f_0_4 = 0u;
    g_10485594 = 0x7f007fu;
    g_10485fec.f_0_4 = 0u;
    g_10485164.f_0_4 = 0u;
    g_10485598 = 0x7f007fu;
    g_10485ff0.f_0_4 = 0u;
    g_10485168 = 0u;
    g_1048516c = 0u;
    g_10487ea0 = 0u;
    edi = (uintptr_t)(g_10482ef8);
    eax = 0u;
    ecx = 8u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    g_10487e90 = (uint8_t)0u;
    g_10487ef0 = 0u;
    g_10487ef4 = (uint8_t)0u;
    g_10485ff8.f_0 = 0u;
    *(&g_10485ff8.f_4) = 0u;
    *((uint8_t *)&g_10485ff8.p_8) = (uint8_t)0u;
    *(&g_10485ff8.a_c[0]) = 0u;
    *(&g_10485ff8.a_c[1]) = 0u;
    *((uint8_t *)&g_10485ff8.p_14) = (uint8_t)0u;
    *((uint8_t *)&g_10485ff8.p_1c) = (uint8_t)0u;
    g_10485170 = 0u;
    {
        pnx_callee_eax = (uint32_t)eax;
        *out_ecx = (uint32_t)ecx;
        *out_edx = 0u;
        t1 = ((XI_AT(-12) XiAtelMess_XiAtelMess_list_singleton(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_10093720_v43 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    XiAtelMess_fn_100c3200((struct o_100c3200_0 *)t1);
    t3 = 0u;
    t4 = (uint32_t)(*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-12) TkZoneIn(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t7 = (uint32_t)(*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    Acter_ClearGlobalBlocks(in_df);
    t9 = 0u;
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    *out_ecx = t10;
    *out_edx = t11;
    Acter_ResetGlobalSentinels();
    t12 = 0u;
    t13 = (uint32_t)(*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    *out_edx = t14;
    Acter_clear_mission_tables();
    t15 = 0u;
    t16 = (uint32_t)(*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    Acter_ClearGlobalBlock2C();
    t18 = 0u;
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    *out_ecx = t19;
    *out_edx = t20;
    Acter_ClearGlobalBlock23();
    t21 = 0u;
    t22 = (uint32_t)(*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    Acter_ClearGlobalBlock71();
    t24 = 0u;
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    *out_ecx = t25;
    *out_edx = t26;
    t27 = linkshell_message_table_clear();
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    g_10482f24.f_0_2 = (uint16_t)0u;
    g_10485fe0.f_0_2 = (uint16_t)0u;
    g_104855a4 = 0u;
    *((uint8_t *)((unsigned char *)&g_104808fc.f_0_4 + 2)) = (uint8_t)0u;
    g_104807f5 = (uint8_t)0u;
    g_1048098c = (uint8_t)0u;
    *out_ecx = t28;
    *out_edx = t29;
    AuctionMenu_ResetRecords();
    t30 = (uint32_t)(*out_ecx);
    t31 = (*out_edx);
    g_1047d6a0 = (uint8_t)0u;
    g_104807f6 = (uint8_t)0u;
    g_104804ce = (uint8_t)0u;
    eax = 0u;
    ecx = t30;
    edx = t31;
L_100939ec:;
E_100939ec:;
    g_10483160[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    g_10483162[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < 2)
    {
        eax = (uint32_t)eax + 1u;
        goto L_100939ec;
    }
    eax = (uint32_t)eax + 1u;
E_100939fe:;
    g_10487ef5.f_0_1 = (uint8_t)0u;
    g_1035af3c = 0xffffffffu;
    *out_eax = eax;
    t32 = Scene_GetTableValue(0x25u, edx, out_edx);
    t33 = (*out_edx);
    t34 = (XI_AT(-16) YkCommon_Load((uintptr_t)(&g_10489948), t32, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_edx, &pnx_callee_esi));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return ((uint32_t)t34 & 0xffffff00u) | 1u;
}

#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_ResetGlobals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a5) Acter_ResetGlobals(((a0) == 0x100939ecu ? 1u : (a0) == 0x100939feu ? 2u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
