/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10140400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OnKeyDown_11CTkMenuWindFss_native_10140400.h"
#include "CTkEquip_OpenEquip_10133130.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "CTkMenuWind_OpenMpStatusMenu_10141ba0.h"
#include "CTkMenuWind_OpenTrade_1013fe70.h"
#include "CTkMenuWind_find_shortcut_key_101403a0.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "KmItem_SortSet_1021c7a0.h"
#include "OpenPartyMenu_102016e0.h"
#include "YkMyroom_fn_100f0c50_100f0c50.h"
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "YkWndItem_Open_101f23a0.h"
#include "YkWndSearchList_InitInfo_1020a600.h"
#include "YmSePlayBeep_10037c50.h"
#include "gcConfGmLevelGet_101cc350.h"
#include "map_open_for_player_101f7810.h"
#include "menu_mp_stat_open_10144d10.h"
#include "player_can_use_item_gate_10097d50.h"

void OnKeyDown_11CTkMenuWindFss_native(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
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
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
    switch (pnx_entry)
    {
    case 0x10140414u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140414;
    case 0x10140423u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140423;
    case 0x10140444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140444;
    case 0x1014044bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014044b;
    case 0x10140466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140466;
    case 0x1014047bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014047b;
    case 0x1014048cu: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014048c;
    case 0x10140493u: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140493;
    case 0x1014049eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014049e;
    case 0x101404b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404b2;
    case 0x101404ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404cc;
    case 0x101404d5u: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404d5;
    case 0x101404deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404de;
    case 0x101404ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404ec;
    case 0x101404f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101404f5;
    case 0x10140501u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140501;
    case 0x10140509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140509;
    case 0x1014051du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014051d;
    case 0x10140539u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140539;
    case 0x10140555u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140555;
    case 0x1014058cu: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014058c;
    case 0x1014059eu: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014059e;
    case 0x101405b1u: eax = (*out_eax); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101405b1;
    case 0x101405c4u: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101405c4;
    case 0x101405d2u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101405d2;
    case 0x101405eeu: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101405ee;
    case 0x101405feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101405fe;
    case 0x1014060cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014060c;
    case 0x10140626u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140626;
    case 0x10140630u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140630;
    case 0x10140637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140637;
    case 0x10140653u: in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140653;
    case 0x10140659u: in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140659;
    case 0x10140662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140662;
    case 0x1014067eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1014067e;
    case 0x10140691u: ecx = (*out_ecx); in_edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10140691;
    case 0x101406adu: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101406ad;
    case 0x101406bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101406bc;
    case 0x101406c5u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101406c5;
    case 0x101406d3u: ecx = (*out_ecx); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101406d3;
    case 0x101406e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101406e3;
    default: break;
    }
E_10140400:
    if ((uint32_t)(int16_t)arg1 - 3u > 0x19u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = in_edx;
        goto L_101406e3;
    }
E_10140414:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101406e8u + xi_ld8(XI_PTR(unsigned char *, 0x101406f8u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x10140423u: goto L_10140423;
    case 0x1014047bu: goto L_1014047b;
    case 0x101406d3u: goto L_101406d3;
    case 0x101406e3u: eax = (uint32_t)(int16_t)arg1 - 3u; edx = in_edx; goto L_101406e3;
    default: XI_TRAP(0x1014041cu, "switch");
    }
    return;
L_10140423: ;
E_10140423:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t121 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370068u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10370068u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t122 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578468u))) + (8)) == 0u)
    {
        eax = t121;
    }
    else
    {
        ecx = t122;
        edx = (XI_GLOBAL(uint32_t, 0x10578468u));
        edi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578468u))) + (8));
E_10140444:
        if (xi_ld32(self + (8)) == 0u)
        {
            eax = xi_ld32(self + (8));
        }
        else
        {
            eax = xi_ld32(self + (8));
E_1014044b:
            t123 = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (76));
            *out_ecx = ecx;
            pnx_esp = pnx_sp0_src - 0xcu;
            t124 = CTkMenuWind_find_shortcut_key(t123, t123);
            t125 = (*out_ecx);
            t126 = (*out_edx);
            t127 = (t125 & 0xffff0000u) | (uint8_t)t124;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
            t128 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), t127, 0u, in_df, t124, in_ebp, in_ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, edi, in_esi, (pnx_esp - 0xcu), t127, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            eax = t128;
        }
    }
E_10140466:
    t129 = xi_ld32(self + (8));
    *out_edx = t129;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t130 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t129, 1u, eax, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t131 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t131;
    return;
L_1014047b: ;
E_1014047b:
    if ((uint32_t)(int16_t)arg2 - 1u > 0xeu)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
        goto L_101406e3;
    }
E_1014048c:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10140714u + (uint32_t)(int16_t)arg2 * 4u - 4u));
    switch (t5 - XI_RD)
    {
    case 0x10140493u: goto L_10140493;
    case 0x101404d5u: goto L_101404d5;
    case 0x10140539u: goto L_10140539;
    case 0x10140555u: goto L_10140555;
    case 0x1014058cu: goto L_1014058c;
    case 0x101405c4u: goto L_101405c4;
    case 0x101405d2u: goto L_101405d2;
    case 0x101405eeu: goto L_101405ee;
    case 0x10140626u: goto L_10140626;
    case 0x10140653u: goto L_10140653;
    case 0x10140691u: goto L_10140691;
    case 0x101406adu: goto L_101406ad;
    case 0x101406c5u: goto L_101406c5;
    default: XI_TRAP(0x1014048cu, "switch");
    }
    return;
L_10140493: ;
E_10140493:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t107 = player_can_use_item_gate();
    t108 = (*out_edx);
    if ((uint8_t)t107 == 0u)
    {
        edx = t108;
        goto L_101404b2;
    }
    eax = t107;
    edx = t108;
E_1014049e:
    *out_eax = eax;
    *out_edx = edx;
    t109 = (XI_GLOBAL(uint32_t, 0x105782b0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t110 = (menu_mp_stat_open(XI_CAST(uint32_t *, t109), 0u, in_ebx, edi, 0u, in_zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t111 = (*out_ecx);
    t112 = (*out_edx);
    *out_edx = t112;
    t113 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t111), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t114 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t114;
    return;
L_101404b2: ;
E_101404b2:
    t115 = (XI_GLOBAL(uint32_t, 0x105783e4u));
    xi_st8(XI_PTR(unsigned char *, t115) + (28), (uint8_t)(1u));
    *out_eax = t115;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t116 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036f818u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036f818u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
L_101404cc: ;
E_101404cc:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t119 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t120 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t120;
    return;
L_101404d5: ;
E_101404d5:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t88 = player_can_use_item_gate();
    t89 = (*out_ecx);
    t90 = (*out_edx);
    if ((uint8_t)t88 == 0u)
    {
        eax = t88;
        ecx = t89;
        edx = t90;
        goto L_101404ec;
    }
    eax = t88;
    ecx = t89;
    edx = t90;
E_101404de:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t91 = (CTkMenuWind_OpenMpStatusMenu(eax, 0u, 0u, edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t92 = (*out_ecx);
    t93 = (*out_edx);
    *out_edx = t93;
    t94 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t92), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t95 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t95;
    return;
L_101404ec: ;
E_101404ec:
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u)) goto L_10140509;
E_101404f5:
    if ((XI_GLOBAL(uint8_t, 0x10485640u)) == 0x12u)
    {
        eax = (eax & 0xffffff00u) | 0x12u;
        goto L_1014051d;
    }
    eax = (eax & 0xffffff00u) | 0x12u;
E_10140501:
    if ((XI_GLOBAL(uint8_t, 0x10485642u)) == (uint8_t)eax) goto L_1014051d;
L_10140509: ;
E_10140509:
    *out_ecx = (XI_GLOBAL(uint32_t, 0x105781a8u));
    *out_edx = edx;
    t101 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t102 = (CTkEquip_OpenEquip(XI_CAST(unsigned char *, (*out_ecx)), in_df, eax, in_ebp, in_ebx, edi, (*out_edx), 0u, in_zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t103 = (*out_ecx);
    t104 = (*out_edx);
    *out_edx = t104;
    t105 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t103), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t106 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t106;
    return;
L_1014051d: ;
E_1014051d:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t96 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370054u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10370054u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t97 = (*out_ecx);
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t97), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t100 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t100;
    return;
L_10140539: ;
E_10140539:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t83 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370040u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10370040u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    *out_edx = t85;
    t86 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t84), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t87 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t87;
    return;
L_10140555: ;
E_10140555:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    pnx_esp = pnx_sp0_src - 0x4u;
    t75 = KmItem_SortSet(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 1u);
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (144), (uint8_t)(1u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663754u));
    t76 = (XI_GLOBAL(uint32_t, 0x10663740u));
    t77 = (XI_GLOBAL(uint32_t, 0x10663754u));
    t78 = (YkWndItem_Open(0u, XI_CAST(unsigned char *, t76), t77, in_df, in_ebp, in_ebx, edi, in_esi, in_zf, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    *out_edx = t80;
    t81 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t79), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t82 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t82;
    return;
L_1014058c: ;
E_1014058c:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t63 = player_can_use_item_gate();
    t64 = (*out_edx);
    if ((uint8_t)t63 == 0u)
    {
        eax = t63;
        edx = t64;
        goto L_101405b1;
    }
    eax = t63;
    edx = t64;
E_1014059e:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t65 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037002cu, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1037002cu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t66), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t69 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t69;
    return;
L_101405b1: ;
E_101405b1:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t70 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036ff80u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036ff80u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_edx = t72;
    t73 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t71), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t74 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t74;
    return;
L_101405c4: ;
E_101405c4:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t58 = (OpenPartyMenu(0u, 0u, edi, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t59 = (*out_ecx);
    t60 = (*out_edx);
    *out_edx = t60;
    t61 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t59), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t62 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t62;
    return;
L_101405d2: ;
E_101405d2:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t53 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370018u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10370018u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    *out_edx = t55;
    t56 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t54), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t57;
    return;
L_101405ee: ;
E_101405ee:
    *out_ecx = arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t39 = gcConfGmLevelGet(1u, 1u, (uint32_t)(int16_t)arg2 - 1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if ((uint8_t)t39 == 0u)
    {
        eax = t39;
        edx = t41;
        goto L_1014060c;
    }
    eax = t39;
    ecx = t40;
    edx = t41;
E_101405fe:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t42 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    *out_edx = t44;
    t45 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t43), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t46 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t46;
    return;
L_1014060c: ;
E_1014060c:
    *out_eax = eax;
    *out_edx = edx;
    t47 = (XI_GLOBAL(uint32_t, 0x10663520u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t48 = (YkWndClinkItem_OpenClinkItem(XI_CAST(unsigned char *, t47), 0u, 0u, 0u, edi, edx, 0u, in_zf, (pnx_esp - 0x10u), 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t49), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t52;
    return;
L_10140626: ;
E_10140626:
    if ((XI_GLOBAL(uint32_t, 0x10664494u)) == 0u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664494u));
E_10140630:
        *out_eax = (uint32_t)(int16_t)arg2 - 1u;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t32 = (YkWndSearchList_InitInfo(XI_CAST(unsigned char *, ecx), 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_10140637:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t34 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10370004u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x10370004u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    t37 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t35), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t38 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t38;
    return;
L_10140653: ;
E_10140653:
    if (xi_ld32(self + (20)) != 1u)
    {
        eax = (uint32_t)(int16_t)arg2 - 1u;
        ecx = arg2;
        edx = in_edx;
        goto L_1014067e;
    }
E_10140659:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_ecx = arg2;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t19 = (YkMyroom_fn_100f0c50((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        goto L_1014067e;
    }
    eax = t19;
    edx = t21;
E_10140662:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t22 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036fff0u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    t25 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t23), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t26 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t26;
    return;
L_1014067e: ;
E_1014067e:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t27 = (map_open_for_player(0u, edi, edx, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t28), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t31;
    return;
L_10140691: ;
E_10140691:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036ffdcu, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_esp - 0x10u), 0x1036ffdcu, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t15), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t18;
    return;
L_101406ad: ;
E_101406ad:
    *out_eax = (uint32_t)(int16_t)arg2 - 1u;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = (uint32_t)(uintptr_t)(CTkMenuWind_OpenTrade(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_101404cc;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101406bc:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t12 = (YmSePlayBeep(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return;
L_101406c5: ;
E_101406c5:
    *out_eax = xi_ld32(self + (0));
    *out_edx = in_edx;
    t6 = xi_ld32(self + (0));
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (24))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 4u, (uint32_t)(uintptr_t)(arg2)));
    t8 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return;
L_101406d3: ;
E_101406d3:
    t2 = xi_ld32(self + (8));
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, (uint32_t)(int16_t)arg1 - 3u, (*out_edx), (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
L_101406e3: ;
E_101406e3:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
