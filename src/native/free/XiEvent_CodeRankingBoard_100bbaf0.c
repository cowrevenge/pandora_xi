/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100bbaf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeRankingBoard_100bbaf0.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_100a33f0.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_a_100a3400.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_b_100a3450.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_c_100a3460.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_d_100a3470.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_e_100a3480.h"
#include "XiEvent_CodeRankingBoard_get_global_helper_f_100a34b0.h"
#include "XiEvent_CodeRankingBoard_inner_step_100a34e0.h"
#include "XiEvent_CodeRankingBoard_inner_step_a_100a3490.h"
#include "XiEvent_CodeRankingBoard_inner_step_b_100a3410.h"
#include "XiEvent_CodeRankingBoard_step_InitRecord_100a3310.h"
#include "XiEvent_CodeRankingBoard_touch_globals_helper_100a34d0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "ranking_board_close_list_1020a330.h"
#include "ranking_board_open_list_1020a2a0.h"

void XiEvent_CodeRankingBoard(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_c;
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
    uint32_t t9;
    t1 = (in_eax & 0xffff0000u) | xi_ld16(self + (598));
    t2 = xi_ld8(XI_PTR(unsigned char *, t1 + xi_ld32(self + (32)) + 1u));
    if (t2 > 9u)
    {
        eax = t1;
        goto L_100bbd37;
    }
    eax = t1;
    ecx = t2;
    edx = xi_ld32(self + (32));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x100bbd4cu + ecx * 4u));
    switch (t3 - XI_RD)
    {
    case 0x100bbb1eu: goto L_100bbb1e;
    case 0x100bbb2fu: goto L_100bbb2f;
    case 0x100bbbbau: goto L_100bbbba;
    case 0x100bbbe6u: goto L_100bbbe6;
    case 0x100bbbf7u: goto L_100bbbf7;
    case 0x100bbc08u: goto L_100bbc08;
    case 0x100bbcb1u: goto L_100bbcb1;
    case 0x100bbcbfu: goto L_100bbcbf;
    case 0x100bbce5u: goto L_100bbce5;
    case 0x100bbd06u: goto L_100bbd06;
    default: XI_TRAP(0x100bbb17u, "switch");
    }
    return;
L_100bbb1e: ;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t84 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
    loc_c = t84;
    loc_10 = 1u;
L_100bbccb: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    XiEvent_CodeRankingBoard_step_InitRecord(loc_10, loc_c, (*out_edx), (pnx_esp - 0xcu), loc_c, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbb2f: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t56 = XiEvent_CodeRankingBoard_touch_globals_helper(eax);
    t57 = (*out_ecx);
    t58 = (*out_edx);
    if ((uint8_t)t56 == 0u) goto L_100bbd41;
    eax = t56;
    ecx = t57;
    edx = t58;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t59 = (XiEvent_CodeRankingBoard_get_global_helper_f(out_eax), (*out_eax));
    t60 = (*out_edx);
    *out_eax = (uint32_t)(int8_t)t59;
    *out_edx = t60;
    t61 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t62 = (*out_ecx);
    t63 = (*out_edx);
    *out_edx = t63;
    t64 = (XiEvent_CodeRankingBoard_get_global_helper(out_eax), (*out_eax));
    t65 = (*out_edx);
    *out_edx = t65;
    t66 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 4u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    t69 = (XiEvent_CodeRankingBoard_get_global_helper_a(out_eax), (*out_eax));
    *out_edx = (uint32_t)(int16_t)t69;
    t70 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 6u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    *out_edx = t72;
    t73 = (XiEvent_CodeRankingBoard_inner_step_b(out_eax), (*out_eax));
    t74 = (*out_edx);
    *out_eax = (uint32_t)(int16_t)t73;
    *out_edx = t74;
    t75 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 8u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    *out_edx = t77;
    t78 = (XiEvent_CodeRankingBoard_get_global_helper_b(out_eax), (*out_eax));
    t79 = (*out_edx);
    *out_edx = t79;
    t80 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 0xau, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t81 = (*out_ecx);
    t82 = (*out_edx);
    t83 = (XiEvent_CodeRankingBoard_get_global_helper_c(out_eax), (*out_eax));
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 0xcu, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0xeu)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbbba: ;
    if ((XI_GLOBAL(uint32_t, 0x10664444u)) != 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664444u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t54 = XiEvent_CodeRankingBoard_inner_step_a();
        t55 = (*out_edx);
        (ranking_board_open_list(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10664444u))), t54, 0u, 0u, (*out_edx), 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbbe6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t51 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
    loc_c = t51;
    loc_10 = 0xau;
    goto L_100bbccb;
L_100bbbf7: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t48 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
    loc_c = t48;
    loc_10 = 0xbu;
    goto L_100bbccb;
L_100bbc08: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t10 = XiEvent_CodeRankingBoard_inner_step();
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u) goto L_100bbd41;
    eax = t10;
    ecx = t11;
    edx = t12;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t13 = (XiEvent_CodeRankingBoard_get_global_helper_f(out_eax), (*out_eax));
    t14 = (*out_edx);
    *out_eax = (uint32_t)(int8_t)t13;
    *out_edx = t14;
    t15 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_edx = t17;
    t18 = (XiEvent_CodeRankingBoard_get_global_helper(out_eax), (*out_eax));
    t19 = (*out_edx);
    *out_edx = t19;
    t20 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 4u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    t23 = (XiEvent_CodeRankingBoard_get_global_helper_a(out_eax), (*out_eax));
    *out_edx = (uint32_t)(int16_t)t23;
    t24 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 6u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (XiEvent_CodeRankingBoard_inner_step_b(out_eax), (*out_eax));
    t28 = (*out_edx);
    *out_eax = (uint32_t)(int16_t)t27;
    *out_edx = t28;
    t29 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 8u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = (XiEvent_CodeRankingBoard_get_global_helper_b(out_eax), (*out_eax));
    t33 = (*out_edx);
    *out_edx = t33;
    t34 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 0xau, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    t37 = (XiEvent_CodeRankingBoard_get_global_helper_c(out_eax), (*out_eax));
    *out_edx = (uint32_t)(int16_t)t37;
    t38 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 0xcu, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_edx = t40;
    t41 = (XiEvent_CodeRankingBoard_get_global_helper_d(out_eax), (*out_eax));
    t42 = (*out_edx);
    *out_edx = t42;
    t43 = (uint32_t)(uintptr_t)((XiEvent_setwork((uint32_t)(uintptr_t)(self), 0xeu, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    *out_edx = t45;
    t46 = (XiEvent_CodeRankingBoard_get_global_helper_e(out_eax), (*out_eax));
    t47 = (*out_edx);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 0x10u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 0x12u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbcb1: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    loc_c = t7;
    loc_10 = 0xcu;
    goto L_100bbccb;
L_100bbcbf: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_c = t4;
    loc_10 = 0xdu;
    goto L_100bbccb;
L_100bbce5: ;
    if ((XI_GLOBAL(uint32_t, 0x10664444u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664444u));
        pnx_esp = pnx_sp0_src - 0x8u;
        (ranking_board_close_list(XI_CAST(unsigned char *, ecx), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbd06: ;
    if ((XI_GLOBAL(uint32_t, 0x10664444u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10664444u));
        goto L_100bbd1a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10664444u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) == 0u) goto L_100bbd1a;
    loc_c = 1u;
L_100bbd1c: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 4u)));
    xi_st8(self + (602), (uint8_t)(1u));
    return;
L_100bbd1a: ;
    loc_c = 0u;
    goto L_100bbd1c;
L_100bbd37: ;
    xi_st16(self + (598), (uint16_t)((uint16_t)(eax + 2u)));
L_100bbd41: ;
    xi_st8(self + (602), (uint8_t)(1u));
    return;
}
