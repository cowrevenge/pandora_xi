/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10212760 */
#define XI_TYPED
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"
#include "KaHelpMes_SetLoadMes_10221270.h"
#include "XiTextInputContext_setString_wrapper_10213370.h"
#include "format_quest_number_102150c0.h"
#include "game_call_helper_indirect_h_10214090.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_10215440.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a_102153a0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_10214060.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a_10214040.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput_10213390.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper_102136d0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet_10215a50.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper_10213ce0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_102157c0.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a_10213c90.h"
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_10215120.h"
#include "pol_viewer_api_slot_9f8_103109ad.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(struct o_10212760_0 *param_1, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    struct o_10212760_v17 *ecx;
    uintptr_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    if (param_1->f_8->f_88 != 0)
    {
        eax = (uintptr_t)param_1->f_8->f_88;
        ((struct o_100496f0_v2975 *)eax)->f_14 = 0u;
        ((struct o_100496f0_v2975 *)eax)->f_10 = 0x64u;
        ((struct o_100496f0_v2975 *)eax)->f_c = 0x64u;
    }
    if ((uint32_t)param_1->f_110 > 0xeu)
    {
        goto L_10212a2b;
    }
    eax = param_1->f_110;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10212797;
        case 1:
            goto L_102127b2;
        case 2:
            goto L_102127d4;
        case 3:
            goto L_102127f6;
        case 4:
            goto L_10212802;
        case 5:
            goto L_1021285c;
        case 6:
            goto L_102128da;
        case 7:
            goto L_102128fc;
        case 8:
            goto L_1021291e;
        case 9:
            goto L_1021292a;
        case 10:
            goto L_10212969;
        case 11:
            goto L_102129dd;
        case 12:
            goto L_102129fc;
        case 13:
            goto L_10212a05;
        case 14:
            goto L_10212a24;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10212797:;
    param_1->f_110 = 1u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
L_10212a2b:;
    if (((uintptr_t)(&param_1->f_108)) == 0)
    {
        goto L_10212a4d;
    }
    ecx = param_1->f_108;
    if ((uintptr_t)ecx != param_1->f_10c)
    {
        goto L_10212a4a;
    }
    ecx->f_20 = (uint8_t)1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102127b2:;
    ((XI_AT(-12) XiTextInputContext_setString_wrapper((struct o_10213370_0 *)param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    param_1->f_110 = 3u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_102127d4:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput((struct o_10213390_0 *)param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_110 = 3u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_102127f6:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(0u, (uintptr_t)param_1, in_df, reg_ebp, (*out_ebx), reg_edi, in_edx, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10212a2b;
L_10212802:;
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = (XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a((struct o_10213c90_0 *)param_1, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    if (((int32_t)((uint32_t)eax)) >= 0)
    {
        zf = ((uint32_t)eax) == 0u;
        sf = ((int32_t)((uint32_t)eax)) < 0;
        if (!(zf || sf))
        {
            if (g_105781f8 != 0)
            {
                eax = g_105781f8;
                KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u, &pnx_callee_eax, out_edx);
            }
            param_1->f_110 = 5u;
            param_1->f_114 = (uint8_t)0u;
            param_1->f_120 = (uint8_t)0u;
        }
    }
    else
    {
        param_1->f_110 = 2u;
        param_1->f_114 = (uint8_t)0u;
        param_1->f_120 = (uint8_t)0u;
    }
    goto L_10212a2b;
L_1021285c:;
    if (param_1->f_120 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_120;
        goto L_1021286f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_120;
    *out_edx = in_edx;
    pol_viewer_api_slot_9f8(((void *)(*out_ecx)), (*out_edx));
    t7 = (*out_edx);
    edx = t7;
L_10212878:;
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
    }
    param_1->f_110 = 2u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_1021286f:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
        t8 = (XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(0u, (struct o_10213ce0_1 *)param_1, 0u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, in_edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10213ce0_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    if (((int32_t)eax) >= 0)
    {
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
        goto L_102128a6;
    }
    goto L_10212878;
L_102128a6:;
    if (!(zf || sf))
    {
        if (g_105781f8 != 0)
        {
            eax = g_105781f8;
            KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        }
        param_1->f_110 = 6u;
        param_1->f_114 = (uint8_t)0u;
        param_1->f_120 = (uint8_t)0u;
    }
    goto L_10212a2b;
L_102128da:;
    *out_ebx = 0u;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a((struct o_10214040_0 *)param_1, (*out_eax), out_ecx, out_edx);
    param_1->f_110 = 8u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_102128fc:;
    *out_ebx = 0u;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step((struct o_10214060_0 *)param_1);
    param_1->f_110 = 8u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_1021291e:;
    {
        *out_ecx = (uintptr_t)param_1;
        *out_edx = in_edx;
        (XI_AT(-12) game_call_helper_indirect_h(in_cf, in_df, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, out_ecx, out_edx));
    }
    goto L_10212a2b;
L_1021292a:;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (XI_AT(-12) format_quest_number(0u, (uintptr_t)param_1, reg_ebp, reg_edi, (*out_esi), reg_edi, (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if (((int32_t)eax) < 0)
    {
        goto L_10212998;
    }
    zf = eax == 0;
    sf = ((int32_t)eax) < 0;
    if (!(zf || sf))
    {
        if (g_105781f8 != 0)
        {
            eax = g_105781f8;
            KaHelpMes_SetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u, &pnx_callee_eax, out_edx);
        }
        param_1->f_110 = 0xau;
        param_1->f_114 = (uint8_t)0u;
        param_1->f_120 = (uint8_t)0u;
    }
    goto L_10212a2b;
L_10212969:;
    if (param_1->f_120 != 1u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_120;
        goto L_1021297c;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | param_1->f_120;
    *out_edx = in_edx;
    pol_viewer_api_slot_9f8(((void *)(*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    edx = t2;
L_10212985:;
    if (g_105781f8 != 0)
    {
        eax = g_105781f8;
        KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
    }
L_10212998:;
    param_1->f_110 = 7u;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_1021297c:;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uintptr_t)((struct x_menu_conf1 *)(*out_eax));
        t3 = (XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(0u, (struct o_10215120_1 *)param_1, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_sf, in_zf, (struct x_menu_conf1 *)reg_edi, (struct o_10215120_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if (((int32_t)eax) >= 0)
    {
        zf = eax == 0;
        sf = ((int32_t)eax) < 0;
        goto L_102129b0;
    }
    goto L_10212985;
L_102129b0:;
    if (!(zf || sf))
    {
        if (g_105781f8 != 0)
        {
            eax = g_105781f8;
            KaHelpMes_ResetLoadMes((struct o_10221270_0 *)(eax + 0x20u), 8u);
        }
        param_1->f_110 = 0xbu;
        param_1->f_114 = (uint8_t)0u;
        param_1->f_120 = (uint8_t)0u;
    }
    goto L_10212a2b;
L_102129dd:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(0u, (struct o_102153a0_1 *)param_1, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (struct o_102153a0_1 *)reg_ebp, (struct o_102153a0_8 *)(*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_110 = 0xcu;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_102129fc:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(0u, (struct o_10215440_1 *)param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (struct o_10215440_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10212a2b;
L_10212a05:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(0u, (uintptr_t)param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_110 = 0xeu;
    param_1->f_114 = (uint8_t)0u;
    param_1->f_120 = (uint8_t)0u;
    goto L_10212a2b;
L_10212a24:;
    *out_ebx = 0u;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(0u, (uintptr_t)param_1, in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    goto L_10212a2b;
L_10212a4a:;
    ecx->f_20 = (uint8_t)0u;
L_10212a4d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) menu_windowps_OnDrawPrimitive_a_step_SetLoadMes((struct o_10212760_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
