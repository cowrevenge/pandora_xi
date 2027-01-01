/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_10212760.h"
#include "pol_viewer_api_slot_9f8_103109ad.h"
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

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes(uint32_t param_1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;

    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x88u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) + 0x88u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x14u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax + 0x10u), (uint32_t)(0x64u));
        xi_st32(XI_PTR(unsigned char *, eax + 0xcu), (uint32_t)(0x64u));
    }
    if (xi_ld32(XI_PTR(unsigned char *, param_1 + 0x110u)) > 0xeu) goto L_10212a2b;
    eax = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x110u));
    switch (eax)
    {
    case 0: goto L_10212797;
    case 1: goto L_102127b2;
    case 2: goto L_102127d4;
    case 3: goto L_102127f6;
    case 4: goto L_10212802;
    case 5: goto L_1021285c;
    case 6: goto L_102128da;
    case 7: goto L_102128fc;
    case 8: goto L_1021291e;
    case 9: goto L_1021292a;
    case 10: goto L_10212969;
    case 11: goto L_102129dd;
    case 12: goto L_102129fc;
    case 13: goto L_10212a05;
    case 14: goto L_10212a24;
    default: XI_TRAP(0u, "switch");
    }
    return;
L_10212797: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
L_10212a2b: ;
    if (param_1 + 0x108u == 0u) goto L_10212a4d;
    ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x108u));
    if (ecx != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x10cu))) goto L_10212a4a;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x20u), (uint8_t)(1u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_102127b2: ;
    (XiTextInputContext_setString_wrapper(param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(3u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_102127d4: ;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_CloseTextInput(param_1, reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(3u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_102127f6: ;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_SetHelpString_wrapper(0u, XI_CAST(unsigned char *, param_1), in_df, reg_ebp, (*out_ebx), reg_edi, in_edx, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_10212a2b;
L_10212802: ;
    *out_eax = eax;
    *out_edx = in_edx;
    t10 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset_a(XI_CAST(unsigned char *, param_1), (*out_ebx), (*out_edx), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_edx);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        sf = (int32_t)eax < 0;
        if (!(zf || sf))
        {
            if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
            {
                eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
                KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 8u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
            }
            xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(5u));
            xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
            xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
        }
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(2u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    }
    goto L_10212a2b;
L_1021285c: ;
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u));
        goto L_1021286f;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u));
    *out_edx = in_edx;
    pol_viewer_api_slot_9f8(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t7 = (*out_edx);
    edx = t7;
L_10212878: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
    }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(2u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_1021286f: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); t8 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_pol_viewer_api_slot_a28_wrapper(0u, XI_CAST(unsigned char *, param_1), 0u, in_cf, in_df, reg_ebp, (*out_ebx), reg_edi, in_edx, (*out_esi), in_of, in_pf, in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        sf = (int32_t)eax < 0;
        goto L_102128a6;
    }
    goto L_10212878;
L_102128a6: ;
    if (!(zf || sf))
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
        }
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(6u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    }
    goto L_10212a2b;
L_102128da: ;
    *out_ebx = 0u;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step_a(XI_CAST(uint32_t *, param_1), (*out_eax), out_ecx, out_edx);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(8u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_102128fc: ;
    *out_ebx = 0u;
    menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_shared_step(param_1);
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(8u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_1021291e: ;
    { *out_ecx = param_1; *out_edx = in_edx; game_call_helper_indirect_h(in_cf, in_df, (*out_eax), reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_of, in_pf, in_sf, in_zf, (pnx_sp0_src - 0xcu), out_ecx, out_edx); }
    goto L_10212a2b;
L_1021292a: ;
    *out_ebx = 0u;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t5 = format_quest_number(0u, XI_CAST(unsigned char *, param_1), reg_ebp, reg_edi, (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
    if ((int32_t)eax < 0) goto L_10212998;
    zf = eax == 0u;
    sf = (int32_t)eax < 0;
    if (!(zf || sf))
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            KaHelpMes_SetLoadMes(XI_CAST(unsigned char *, eax + 0x20u), 8u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, out_edx);
        }
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(0xau));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    }
    goto L_10212a2b;
L_10212969: ;
    if (xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u)) != 1u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u));
        goto L_1021297c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, param_1 + 0x120u));
    *out_edx = in_edx;
    pol_viewer_api_slot_9f8(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx));
    t2 = (*out_edx);
    edx = t2;
L_10212985: ;
    if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
    }
L_10212998: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(7u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_1021297c: ;
    *out_eax = eax;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t3 = menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr(0u, XI_CAST(unsigned char *, param_1), in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), in_sf, in_zf, reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    if ((int32_t)eax >= 0)
    {
        zf = eax == 0u;
        sf = (int32_t)eax < 0;
        goto L_102129b0;
    }
    goto L_10212985;
L_102129b0: ;
    if (!(zf || sf))
    {
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 8u);
        }
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(0xbu));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    }
    goto L_10212a2b;
L_102129dd: ;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step_a(0u, XI_CAST(unsigned char *, param_1), in_df, reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(0xcu));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_102129fc: ;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_inner_step(0u, XI_CAST(unsigned char *, param_1), reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_10212a2b;
L_10212a05: ;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_quest_number_format_reset(0u, XI_CAST(unsigned char *, param_1), reg_ebp, (*out_ebx), reg_edi, (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x110u), (uint32_t)(0xeu));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x114u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x120u), (uint8_t)(0u));
    goto L_10212a2b;
L_10212a24: ;
    *out_ebx = 0u;
    { pnx_callee_eax = (*out_eax); (menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_gcConfFlagGet(0u, XI_CAST(unsigned char *, param_1), in_df, reg_ebp, (*out_ebx), reg_edi, (*out_edx), (*out_esi), reg_ebp, (*out_ebx), reg_edi, (*out_esi), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    goto L_10212a2b;
L_10212a4a: ;
    xi_st8(XI_PTR(unsigned char *, ecx + 0x20u), (uint8_t)(0u));
L_10212a4d: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}
