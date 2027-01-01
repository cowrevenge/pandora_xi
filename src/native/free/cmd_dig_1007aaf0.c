/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007aaf0 */
#define XI_TYPED
#include "cmd_dig_1007aaf0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "YkMyroom_fn_101cbdf0_101cbdf0.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "gcZoneCharID_100fc510.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"
#include "player_actor_get_ground_flags_101cc4c0.h"
#include "player_in_mog_house_or_nomad_101cc070.h"
#include "player_is_on_chocobo_101cbe50.h"
#include "player_is_on_mount_101cbe60.h"
#include "zone_map_get_ground_kind_under_target_10177750.h"

/* not converted yet: XiAtelBuff_XiAtelBuff_can_dig */
#ifdef XI_JUDGE32
#include "XiAtelBuff_XiAtelBuff_can_dig_1009aaf0.h"
#define XiAtelBuff_XiAtelBuff_can_dig(a0, a1, a2, a3) (XiAtelBuff_XiAtelBuff_can_dig)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void XiAtelBuff_XiAtelBuff_can_dig(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: cmd_dig_send_action */
#ifdef XI_JUDGE32
#include "cmd_dig_send_action_1009fa70.h"
#ifdef XI_STACK
#define cmd_dig_send_action(sp, a1, a2, a3) (cmd_dig_send_action)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define cmd_dig_send_action(sp, a1, a2, a3) (cmd_dig_send_action)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void cmd_dig_send_action(uintptr_t *, uintptr_t *, uintptr_t *);
#define cmd_dig_send_action(sp, ...) (cmd_dig_send_action)(__VA_ARGS__)
#endif
uint32_t cmd_dig(void *self, uint32_t arg3, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1007aaf0_v118 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uint32_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = player_in_mog_house_or_nomad(0u, (*out_edx), out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t3;
        goto L_1007abe4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = YkMyroom_fn_101cbdf0(1u, eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint8_t)t4) != 0u)
    {
        edx = t6;
        goto L_1007abe4;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (uint32_t)player_is_on_mount(eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        edx = t9;
        goto L_1007abe4;
    }
    eax = t7;
    ecx = t8;
    edx = t9;
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = gcConfGmLevelGet(1u, 1u, eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) != 0u)
    {
        edx = t12;
        goto L_1007abe4;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = player_is_on_chocobo(eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        edx = t15;
        goto L_1007abe4;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
    *out_ecx = ecx;
    *out_edx = edx;
    t16 = (uint32_t)player_actor_get_ground_flags(eax, out_edx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) == 1u)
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
    t19 = (uint32_t)(XI_AT(-8) zone_map_get_ground_kind_under_target(reg_eax, reg_eax, reg_esi, out_ecx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((uint8_t)t19) != 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1007ab68;
    }
    edx = t21;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 8u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    *out_edx = t22;
    return arg3;
L_1007ab68:;
    *out_edx = edx;
    t23 = ((struct o_1007aaf0_v118 *)menu_fulllog_fn_101cc4f0());
    t24 = (*out_edx);
    t25 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
    *out_ecx = t25;
    *out_edx = t24;
    t26 = g_104dfd98;
    t27 = (NetCellFont_IsId50To99Or88Or89(t25, reg_eax, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        ecx = t28;
        edx = t29;
        esi = (uintptr_t)t23;
        goto L_1007aba9;
    }
    edx = t29;
    esi = (uintptr_t)t23;
    if (esi == 0)
    {
        goto L_1007ab96;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t30 = (XiAtelBuff_XiAtelBuff_can_dig(esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_1007aba9;
    }
    edx = t32;
L_1007ab96:;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 8u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t33 = (*out_edx);
    *out_edx = t33;
    return arg3;
L_1007aba9:;
    if (((struct o_1007aaf0_v156 *)esi) == 0)
    {
        goto L_1007abce;
    }
    if ((((struct o_1007aaf0_v156 *)esi)->f_123 & 7u) != 4u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_1007aaf0_v156 *)esi)->f_123 & 7u);
        goto L_1007abce;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_1007aaf0_v156 *)esi)->f_123 & 7u);
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-12) CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, (struct o_100a31d0_v56 *)g_10578158, 8u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_100a31d0_v56 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    *out_edx = t34;
    return arg3;
L_1007abce:;
    *out_ecx = ecx;
    *out_edx = edx;
    t35 = gcZoneCharID(out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 != 0)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_1007abdf;
    }
    edx = t37;
    *out_edx = edx;
    return -arg3;
L_1007abdf:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        (cmd_dig_send_action(-8, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t38 = (*out_edx);
    edx = t38;
L_1007abe4:;
    *out_edx = edx;
    return arg3;
}

#undef XiAtelBuff_XiAtelBuff_can_dig
#undef cmd_dig_send_action

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_dig(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a13) cmd_dig((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
