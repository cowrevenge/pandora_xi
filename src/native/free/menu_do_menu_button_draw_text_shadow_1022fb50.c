/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022fb50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_menu_button_draw_text_shadow_1022fb50.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkChat_OnDrawPrimitive_call_helper_helper_100a3610.h"
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"
#include "XiAtelMess_format_braced_shared_step_100a36f0.h"
#include "fn_10312031_10312031.h"
#include "game_call_helper_indirect_b_100a3660.h"
#include "game_call_helper_indirect_c_100a3670.h"
#include "menu_button_draw_text_shadow_101171b0.h"
#include "menu_do_menu_button_draw_text_shadow_shared_step_100a37a0.h"
#include "menu_do_menu_button_draw_text_shadow_step_module_do_qsort_100fdfb0.h"
#include "quest_do_DrawStringDefault_10117210.h"

void menu_do_menu_button_draw_text_shadow(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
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
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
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
    switch (pnx_entry)
    {
    case 0x1022fb7cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1022fb7c;
    case 0x1022fbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fbdb;
    case 0x1022fbedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fbed;
    case 0x1022fbffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fbff;
    case 0x1022fcdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fcde;
    case 0x1022fd69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fd69;
    case 0x1022fd91u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fd91;
    case 0x1022fdc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fdc2;
    case 0x1022fe0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fe0b;
    case 0x1022fe19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fe19;
    case 0x1022fe1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fe1e;
    case 0x1022fe93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fe93;
    case 0x1022febfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022febf;
    case 0x1022feccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fecc;
    case 0x1022fedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022feda;
    case 0x1022fedfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fedf;
    case 0x1022ff54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022ff54;
    case 0x1022ff80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022ff80;
    case 0x1022fff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1022fff8;
    case 0x10230044u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_10230044;
    default: break;
    }

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-64), (uint8_t)((XI_GLOBAL(uint8_t, 0x103d3c84u))));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-63));
    eax = 0u;
    ecx = 0xfu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
    xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)((uint8_t)(uint8_t)eax));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_esi;
        loc_5c = in_edi;
        goto L_10230044;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    E_1022fb7c: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x18bu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18bu, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x18bu, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x50u));
    *out_edi = eax + 0xc4u;
    *out_edx = t2;
    t3 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, eax + 0xc4u), 0x80808080u, 0x50u, 0xfu, t1, (*out_esi), (pnx_sp0_src - 0x70u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1b7u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t5;
    t6 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1b7u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1b7u, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xa8u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_edi = t6 + 0xc4u;
    *out_edx = t8;
    t9 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t6 + 0xc4u), 0x80808080u, 0x14u, 0xa8u, t7, (*out_esi), (pnx_sp0_src - 0x70u));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (!((XI_GLOBAL(uint8_t, 0x10485824u)) & 1u))
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_1022fff8;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
    E_1022fbdb: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t12 = MenuPanelsSubD_OnDrawPrimitive_shared_step(0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_1022fff8;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    E_1022fbed: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    t15 = MenuPanelsSubD_OnDrawPrimitive_shared_step(1u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((uint8_t)t15 == 0u)
    {
        eax = t15;
        ecx = t16;
        edx = t17;
        goto L_1022fff8;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
    E_1022fbff: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; t18 = (CTkChat_OnDrawPrimitive_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x18du));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t20;
    t21 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t22 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18du, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x18du, &pnx_callee_eax, out_ecx, out_edx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = t18;
    *out_edi = t21 + 0xc4u;
    *out_edx = t23;
    t24 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t21 + 0xc4u), 0x80808080u, 0x14u, 0x2bu, t22, (*out_esi), (pnx_sp0_src - 0x70u));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x18eu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t26;
    t27 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t28 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18eu, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x18eu, &pnx_callee_eax, out_ecx, out_edx);
    t29 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = t18;
    *out_edi = t27 + 0xc4u;
    *out_edx = t29;
    t30 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t27 + 0xc4u), 0x80808080u, 0x14u, 0x44u, t28, (*out_esi), (pnx_sp0_src - 0x70u));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x18fu));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t32;
    t33 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t34 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x18fu, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x18fu, &pnx_callee_eax, out_ecx, out_edx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x5du));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = t18;
    *out_edi = t33 + 0xc4u;
    *out_edx = t35;
    t36 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t33 + 0xc4u), 0x80808080u, 0x14u, 0x5du, t34, (*out_esi), (pnx_sp0_src - 0x70u));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1c4u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t38;
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t40 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1c4u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1c4u, &pnx_callee_eax, out_ecx, out_edx);
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t40));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x76u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = t18;
    *out_edi = t39 + 0xc4u;
    *out_edx = t41;
    t42 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t39 + 0xc4u), 0x80808080u, 0x14u, 0x76u, t40, (*out_esi), (pnx_sp0_src - 0x70u));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1c5u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t44;
    t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t46 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1c5u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1c5u, &pnx_callee_eax, out_ecx, out_edx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = t18;
    *out_edi = t45 + 0xc4u;
    *out_edx = t47;
    t48 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t45 + 0xc4u), 0x80808080u, 0x14u, 0x8fu, t46, (*out_esi), (pnx_sp0_src - 0x70u));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t18 != 0u)
    {
        eax = t48;
        ecx = t49;
        ebx = t18;
        edi = t45 + 0xc4u;
        goto L_1022fd69;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    ebx = t18;
    E_1022fcde: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x192u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_edx = edx;
    t51 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t52 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x192u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x192u, &pnx_callee_eax, out_ecx, out_edx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t52));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xb4u));
    *out_ebx = ebx;
    *out_edi = t51 + 0xc4u;
    *out_edx = t53;
    t54 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t51 + 0xc4u), 0x80808080u, 0xb4u, 0x2bu, t52, (*out_esi), (pnx_sp0_src - 0x70u));
    t55 = (*out_ecx);
    t56 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1b2u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t56;
    t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t58 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1b2u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
    *out_ebx = ebx;
    *out_edi = t57 + 0xc4u;
    *out_edx = t59;
    t60 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t57 + 0xc4u), 0x80808080u, 0xdcu, 0x44u, t58, (*out_esi), (pnx_sp0_src - 0x70u));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1b2u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
    *out_edx = t62;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t64 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1b2u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x5du));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
    *out_ebx = ebx;
    *out_edi = t57 + 0xc4u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, t63 + 0xc4u), 0x80808080u, 0xdcu, 0x5du, t64, (*out_esi), (pnx_sp0_src - 0x70u));
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return;
L_1022fd69: ;
    E_1022fd69: ;
    t66 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    t67 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st8(pnx_sp0 + (-80), (uint8_t)((uint8_t)t67));
    xi_st32(pnx_sp0 + (-79), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-75), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-71), (uint32_t)(0u));
    xi_st16(pnx_sp0 + (-67), (uint16_t)(0u));
    xi_st8(pnx_sp0 + (-65), (uint8_t)(0u));
    if ((uint8_t)t66 == 0u)
    {
        eax = (eax & 0xffffff00u) | t66;
        ecx = (ecx & 0xffffff00u) | t67;
        edx = 0u;
    }
    else
    {
        eax = (eax & 0xffffff00u) | t66;
        ecx = (ecx & 0xffffff00u) | t67;
    E_1022fd91: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10668a40u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x10483164u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = 0u;
        t68 = menu_do_menu_button_draw_text_shadow_step_module_do_qsort(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x10483164u, 0x10668a40u, (*out_eax), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
        t69 = (*out_ecx);
        t70 = (*out_edx);
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10668a44u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10484164u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(ebx));
        XI_GLOBAL(uint8_t, 0x10668ec8u) = (uint8_t)((uint8_t)t68);
        *out_ecx = t69;
        *out_edx = t70;
        t71 = menu_do_menu_button_draw_text_shadow_step_module_do_qsort(XI_CAST(unsigned char *, (*out_ecx)), ebx, 0x10484164u, 0x10668a44u, (*out_eax), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi);
        t72 = (*out_ecx);
        t73 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x10668ec9u) = (uint8_t)((uint8_t)t71);
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu), (uint8_t)(0u));
        eax = t71;
        ecx = t72;
        edx = t73;
    }
    E_1022fdc2: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t74 = XiAtelMess_format_braced_shared_step(ebx, 0u, 0u, (pnx_sp0_src - 0x6cu));
    t75 = (*out_ecx);
    t76 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t76;
    { xi_st32(pnx_sp0 + (-108), (uint32_t)(t74)); xi_st32(pnx_sp0 + (-104), (uint32_t)(xi_ld32(pnx_sp0 + (-104)))); xi_st32(pnx_sp0 + (-100), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); t77 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t78 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0xb4u));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_edx = t78;
    t79 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t80 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t79 + 0xc4u), 0x80808080u, 0xb4u, 0x2bu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_esi), (pnx_sp0_src - 0x70u));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    if ((XI_GLOBAL(uint8_t, 0x10668ec8u)) == 0u)
    {
        eax = (t80 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10668ec8u));
        ecx = t81;
        edx = t82;
    E_1022fe93: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1b2u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_edx = edx;
        t94 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t95 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1b2u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
        t96 = (*out_edx);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t95));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
        *out_ebx = ebx;
        *out_edi = t94 + 0xc4u;
        *out_edx = t96;
        t97 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t94 + 0xc4u), 0x80808080u, 0xdcu, 0x44u, t95, (*out_esi), (pnx_sp0_src - 0x70u));
        t98 = (*out_ecx);
        t99 = (*out_edx);
        eax = t97;
        ecx = t98;
        edx = t99;
    }
    else
    {
        eax = (t80 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10668ec8u));
        ecx = t81;
    E_1022fe0b: ;
        if ((XI_GLOBAL(uint32_t, 0x10668a40u)) <= 0xf423fu)
        {
            edi = (XI_GLOBAL(uint32_t, 0x10668a40u));
        }
        else
        {
    E_1022fe19: ;
            edi = 0xf423fu;
        }
    E_1022fe1e: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        menu_do_menu_button_draw_text_shadow_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), eax, reg_ebp, (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx);
        t83 = (*out_edx);
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t84 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        t85 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t85 + 0xc4u), 0x80808080u, 0xdcu, 0x44u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_esi), (pnx_sp0_src - 0x70u));
        t86 = (*out_ecx);
        t87 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103869c8u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = t87;
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t88 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103869c8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t89 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x15eu));
        *out_ebx = ebx;
        *out_edx = t89;
        t90 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t91 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t90 + 0xc4u), 0x80808080u, 0x15eu, 0x44u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_eax), (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_edi, &pnx_callee_esi);
        t92 = (*out_ecx);
        t93 = (*out_edx);
        eax = t91;
        ecx = t92;
        edx = t93;
    }
    E_1022febf: ;
    if ((XI_GLOBAL(uint8_t, 0x10668ec9u)) == 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10668ec9u));
    E_1022ff54: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1b2u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_edx = edx;
        t111 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t112 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x1b2u, (*out_edx), (pnx_sp0_src - 0x6cu), 0xcu, 0x1b2u, &pnx_callee_eax, out_ecx, out_edx);
        t113 = (*out_edx);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t112));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
        *out_ebx = ebx;
        *out_edi = t111 + 0xc4u;
        *out_edx = t113;
        t114 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t111 + 0xc4u), 0x80808080u, 0xdcu, 0x5du, t112, (*out_esi), (pnx_sp0_src - 0x70u));
        t115 = (*out_ecx);
        t116 = (*out_edx);
        eax = t114;
        ecx = t115;
        edx = t116;
    }
    else
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10668ec9u));
    E_1022fecc: ;
        if ((XI_GLOBAL(uint32_t, 0x10668a44u)) <= 0xf423fu)
        {
            edi = (XI_GLOBAL(uint32_t, 0x10668a44u));
        }
        else
        {
    E_1022feda: ;
            edi = 0xf423fu;
        }
    E_1022fedf: ;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_ebx = ebx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        menu_do_menu_button_draw_text_shadow_shared_step(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), eax, reg_ebp, (*out_edx), (*out_esi), (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx);
        t100 = (*out_edx);
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1034f7e0u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
        { xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80)))); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t101 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x1034f7e0u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xdcu));
        *out_ebx = ebx;
        *out_edi = edi;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        t102 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        menu_button_draw_text_shadow(XI_CAST(unsigned char *, t102 + 0xc4u), 0x80808080u, 0xdcu, 0x5du, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_esi), (pnx_sp0_src - 0x70u));
        t103 = (*out_ecx);
        t104 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103869c8u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_edx = t104;
        { xi_st32(pnx_sp0 + (-96), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t105 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103869c8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
        t106 = (*out_edx);
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x5du));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x15eu));
        *out_ebx = ebx;
        *out_edx = t106;
        t107 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        t108 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t107 + 0xc4u), 0x80808080u, 0x15eu, 0x5du, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_eax), (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_edi, &pnx_callee_esi);
        t109 = (*out_ecx);
        t110 = (*out_edx);
        eax = t108;
        ecx = t109;
        edx = t110;
    }
    E_1022ff80: ;
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = ecx; t117 = (game_call_helper_indirect_c(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t118 = (*out_ecx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t117));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103869c8u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(t117)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103869c8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t119 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x76u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x15eu));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    *out_edx = t119;
    t120 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t121 = quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, t120 + 0xc4u), 0x80808080u, 0x15eu, 0x76u, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_eax), (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_edi, &pnx_callee_esi);
    t122 = (*out_ecx);
    t123 = (*out_edx);
    *out_edx = t123;
    { pnx_callee_eax = (*out_eax); *out_ecx = t122; t124 = (game_call_helper_indirect_b(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x103869c8u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-96), (uint32_t)(t124)); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t126 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0x103869c8u, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x6cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x15eu));
    *out_ebx = ebx;
    quest_do_DrawStringDefault(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0xc4u), 0x80808080u, 0x15eu, 0x8fu, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (*out_eax), (*out_edi), (*out_esi), (*out_esi), (pnx_sp0_src - 0x70u), &pnx_callee_edi, &pnx_callee_esi);
    *out_ebx = xi_ld32(pnx_sp0 + (-84));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = xi_ld32(pnx_sp0 + (-92));
    return;
L_1022fff8: ;
    E_1022fff8: ;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x61u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    *out_eax = eax;
    *out_edx = edx;
    t127 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t128 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x61u, (*out_edx), (pnx_sp0_src - 0x6cu), 9u, 0x61u, &pnx_callee_eax, out_ecx, out_edx);
    t129 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x2bu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = in_ebx;
    *out_edi = t127 + 0xc4u;
    *out_edx = t129;
    t130 = menu_button_draw_text_shadow(XI_CAST(unsigned char *, t127 + 0xc4u), 0x80808080u, 0x14u, 0x2bu, t128, (*out_esi), (pnx_sp0_src - 0x70u));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0x62u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    *out_edx = t132;
    t133 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t134 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x62u, (*out_edx), (pnx_sp0_src - 0x6cu), 9u, 0x62u, &pnx_callee_eax, out_ecx, out_edx);
    t135 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t134));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x44u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x14u));
    *out_ebx = in_ebx;
    *out_edi = t127 + 0xc4u;
    menu_button_draw_text_shadow(XI_CAST(unsigned char *, t133 + 0xc4u), 0x80808080u, 0x14u, 0x44u, t134, (*out_esi), (pnx_sp0_src - 0x70u));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
L_10230044: ;
    E_10230044: ;
    *out_ebx = loc_54;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    return;
}
