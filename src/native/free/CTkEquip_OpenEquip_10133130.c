/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10133130 */
#define XI_TYPED
#include "CTkEquip_OpenEquip_10133130.h"
#include "CTkEquip_CTkEquip_call_YkGetItemNo_101cbe80.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "FaqHelp_Rebuild_1021c7e0.h"
#include "YkWndItem_Open_101f23a0.h"
#include "call_player_actor_status_is_stub_101cbe70.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"
#include "player_container_is_available_100fd6e0.h"

uintptr_t CTkEquip_OpenEquip(void *self, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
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
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = CTkEquip_CTkEquip_call_YkGetItemNo(in_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10133147;
    }
    edx = t3;
    (XI_AT(-8) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x4eu, 0x4eu >> 8, 0x4eu >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_10133147:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (uint32_t)call_player_actor_status_is_stub(eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        ecx = t5;
        edx = t6;
        goto L_1013315e;
    }
    edx = t6;
    (XI_AT(-8) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0x4du, 0x4du >> 8, 0x4du >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_1013315e:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t7 = (player_container_is_available(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t8;
        goto L_1013317d;
    }
    edx = t8;
    (XI_AT(-8) ChatLog_AddMessage7Code37B((uintptr_t)g_10578158, 0u, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, in_zf, 0xa8u, 0xa8u >> 8, 0xa8u >> 16, &pnx_callee_eax, out_edx));
    return reg_eax;
L_1013317d:;
    if (g_105781a8 != 0)
    {
        eax = g_105781a8;
        if (((struct o_101306f0_v172 *)eax)->f_1a == 0u)
        {
            *out_edx = edx;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e2c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t9 = (*out_edx);
            *out_edx = t9;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e4c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (*out_edx);
            *out_edx = t10;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e50, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t11 = (*out_edx);
            *out_edx = t11;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e54, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t12 = (*out_edx);
            *out_edx = t12;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e58, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t13 = (*out_edx);
            *out_edx = t13;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e5c, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t14 = (*out_edx);
            *out_edx = t14;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e60, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t15 = (*out_edx);
            *out_edx = t15;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, (uintptr_t)g_10666e64, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t16 = (*out_edx);
            *out_edx = t16;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-20) FaqHelp_Rebuild(0u, g_10666e68, 0u, 0xffffu, 2u, 0x12u, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t17 = (*out_edx);
            ((struct o_10132b90_v59 *)g_105783e4)->f_1c = (uint8_t)2u;
            *out_edx = t17;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f818), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t18 = (*out_edx);
            {
                pnx_callee_eax = reg_eax;
                t19 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f718), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            *out_edx = ((struct o_101322b0_v880 *)g_105781b0)->f_0;
            t20 = ((struct o_101322b0_v880 *)g_105781b0)->f_0;
            XI_CALL_AT(0, (uintptr_t)((struct o_100412b0_v748 *)t20)->f_58, 0x12u, (uintptr_t)0u, (uintptr_t)g_105781b0, (uintptr_t)0u, 1u, (uintptr_t)0u);
            t21 = (*out_edx);
            *out_edx = t21;
            {
                pnx_callee_eax = reg_eax;
                ((XI_AT(-8) YkWndItem_Open(0u, (struct o_101f23a0_1 *)g_10663740, g_105781b0, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, (struct o_101f23a0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t22 = (*out_edx);
            *out_edx = t22;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1036f82c), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t23 = (uintptr_t)((void *)(*out_ecx));
            t24 = (*out_edx);
            gcZoneSendQue_SetIfNotQueued(((void *)(*out_ecx)), 0u, 1u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx);
        }
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkEquip_OpenEquip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a9) CTkEquip_OpenEquip((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
