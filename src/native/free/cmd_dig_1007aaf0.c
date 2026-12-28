/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007aaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_dig_1007aaf0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "cmd_dig_send_action_1009fa70.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_actor_get_ground_flags_101cc4c0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "zone_map_get_ground_kind_under_target_10177750.h"

uint32_t cmd_dig(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = player_in_mog_house_or_nomad(0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t3;
        goto L_1007abe4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t4 = YkMyroom_fn_101cbdf0(1u, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        edx = t6;
        goto L_1007abe4;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (player_is_on_mount(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t9;
        goto L_1007abe4;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = gcConfGmLevelGet(1u, 1u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 != 0u)
    {
        edx = t12;
        goto L_1007abe4;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (player_is_on_chocobo(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        edx = t15;
        goto L_1007abe4;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t16 = player_actor_get_ground_flags(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 == 1u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        goto L_1007ab68;
    }
    ecx = t17;
    edx = t18;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = zone_map_get_ground_kind_under_target(eax, eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 != 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1007ab68;
    }
    edx = t21;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 8u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    *out_edx = t22;
    return arg3;
L_1007ab68: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t23 = menu_fulllog_fn_101cc4f0();
    t24 = (*out_edx);
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
    *out_ecx = t25;
    *out_edx = t24;
    t26 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t27 = (NetCellFont_IsId50To99Or88Or89(t25, eax, &pnx_callee_eax), pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        ecx = t28;
        edx = t29;
        esi = t23;
        goto L_1007aba9;
    }
    edx = t29;
    esi = t23;
    if (esi == 0u) goto L_1007ab96;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t30 = (XiAtelBuff_XiAtelBuff_can_dig(esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_1007aba9;
    }
    edx = t32;
L_1007ab96: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 8u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_edx);
    *out_edx = t33;
    return arg3;
L_1007aba9: ;
    if (esi == 0u) goto L_1007abce;
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (291)) & 7u) != 4u)
    {
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (291)) & 7u);
        goto L_1007abce;
    }
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (291)) & 7u);
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 8u, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, esi, in_of, in_pf, in_sf, in_zf, in_edi, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    *out_edx = t34;
    return arg3;
L_1007abce: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t35 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_1007abdf;
    }
    edx = t37;
    *out_edx = edx;
    return -arg3;
L_1007abdf: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (cmd_dig_send_action((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t38 = (*out_edx);
    edx = t38;
L_1007abe4: ;
    *out_edx = edx;
    return arg3;
    return eax;
}
