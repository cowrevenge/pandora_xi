/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a1310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_in_file_sqmdScript_102a1310.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindSnapByName_10279d90.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdSnapNew_wrapper_1028dde0.h"

uint32_t game_in_file_sqmdScript(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_20;
    uint32_t loc_34;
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
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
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
;
    switch (pnx_entry)
    {
    case 0x102a1327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102a1327;
    case 0x102a1356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_102a1356;
    case 0x102a136eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a136e;
    case 0x102a13a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a13a2;
    case 0x102a13b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a13b3;
    case 0x102a13e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a13e2;
    case 0x102a13f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a13f6;
    case 0x102a1419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1419;
    case 0x102a142au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a142a;
    case 0x102a1459u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1459;
    case 0x102a146du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a146d;
    case 0x102a1490u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a1490;
    case 0x102a14a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a14a1;
    case 0x102a14d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a14d0;
    case 0x102a14d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; edi = machine_edi; goto E_102a14d9;
    case 0x102a1503u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1503;
    case 0x102a1540u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102a1540;
    case 0x102a1550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1550;
    case 0x102a1561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102a1561;
    case 0x102a156fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102a156f;
    case 0x102a157fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a157f;
    case 0x102a1590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102a1590;
    case 0x102a1592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1592;
    case 0x102a15c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a15c1;
    case 0x102a15f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102a15f0;
    case 0x102a1601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1601;
    case 0x102a1630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a1630;
    case 0x102a164au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a164a;
    case 0x102a165bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a165b;
    case 0x102a168au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a168a;
    case 0x102a169eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a169e;
    case 0x102a16bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102a16bc;
    case 0x102a16dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a16db;
    case 0x102a16ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a16ec;
    case 0x102a171bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a171b;
    case 0x102a17a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_102a17a5;
    default: break;
    }
E_102a1310:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-44)));
    t1 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a1356;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a1327:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4aeu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd20cu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bcb40u));
    *out_edx = t6;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t7 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_102a1356: ;
E_102a1356:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    t10 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t9), 2u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a13a2;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a136e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4aeu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-48)));
    t13 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bd20cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bcb24u));
    *out_edx = t15;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-60)));
    t16 = sq_debug_printf(0x103bcb24u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t17;
    return t16 & 0xffffff00u;
L_102a13a2: ;
E_102a13a2:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-44)));
    t18 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a13e2;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a13b3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4afu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t21 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd1f4u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bcb40u));
    *out_edx = t23;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t24 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_102a13e2: ;
E_102a13e2:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    t26 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t26;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    t27 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t26), 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a1419;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_102a13f6:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4afu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-48)));
    t30 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    eax = t30;
    ecx = t31;
    edx = t32;
    ebx = in_ebx;
    loc_34 = 3u;
L_102a16bc: ;
E_102a16bc:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t115 = (SqmdModel_ItemKindName(loc_34, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t116 = (*out_ecx);
    t117 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103bcbe8u));
    *out_ebx = ebx;
    *out_edx = t117;
    t118 = sq_debug_printf(0x103bcbe8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t119 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t119;
    return t118 & 0xffffff00u;
L_102a1419: ;
E_102a1419:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    t33 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 != 0u)
    {
        eax = t33;
        edx = t35;
        goto L_102a1459;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_102a142a:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4b0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t36 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd1e0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bcb40u));
    *out_edx = t38;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t39 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t40;
    return t39 & 0xffffff00u;
L_102a1459: ;
E_102a1459:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(3u));
    t41 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    t42 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t41), 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 != 0u)
    {
        ecx = t43;
        edx = t44;
        goto L_102a1490;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a146d:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4b0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-48)));
    t45 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    t47 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    eax = t45;
    ecx = t46;
    edx = t47;
    ebx = in_ebx;
    loc_34 = 3u;
    goto L_102a16bc;
L_102a1490: ;
E_102a1490:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    t48 = sqmdParseInt(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 != 0u)
    {
        ecx = t49;
        edx = t50;
        goto L_102a14d0;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
E_102a14a1:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4b1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t51 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_ecx);
    t53 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd1ccu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bca3cu));
    *out_edx = t53;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t54 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t55;
    return t54 & 0xffffff00u;
L_102a14d0: ;
E_102a14d0:
    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) >= 1)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        goto L_102a1503;
    }
    eax = xi_ld32(pnx_sp0 + (-28));
E_102a14d9:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4b3u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    t56 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd1a4u));
    *out_edx = t58;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t59 = sq_debug_printf(0x103bd1a4u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t60;
    return t59 & 0xffffff00u;
L_102a1503: ;
E_102a1503:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4b7u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-40)));
    t61 = (SqMem_AllocZeroed(eax, 4u, 0x103bc974u, 0x4b7u, eax, ecx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t62 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x4b8u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    t63 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t63));
    *out_edx = t62;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-56)));
    t64 = (SqMem_AllocZeroed(t63, 4u, 0x103bc974u, 0x4b8u, eax, ecx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-28));
        edx = t65;
        ebx = t64;
        edi = t61;
        goto L_102a1561;
    }
    eax = 0u;
    ecx = xi_ld32(pnx_sp0 + (-28));
    ebx = t64;
    edi = t61;
    loc_20 = 0u;
L_102a1540: ;
E_102a1540:
    t66 = eax * 4u + edi;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t66));
    *out_eax = eax;
    *out_edx = t66;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-44)));
    t67 = sqmdParseInt(ecx, t66, ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    if ((uint8_t)t67 == 0u)
    {
        eax = t67;
        ecx = t68;
        edx = t69;
        goto L_102a1592;
    }
    edx = t69;
E_102a1550:
    t70 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    t71 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t70));
    if ((int32_t)(t71 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-28)))
    {
        eax = t70;
        ecx = xi_ld32(pnx_sp0 + (-28));
        loc_20 = t70;
        goto L_102a1540;
    }
    ecx = xi_ld32(pnx_sp0 + (-28));
L_102a1561: ;
E_102a1561:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    if ((int32_t)ecx <= 0)
    {
        eax = 0u;
        loc_20 = 0u;
        goto L_102a15f0;
    }
    eax = 0u;
    loc_20 = 0u;
L_102a156f: ;
E_102a156f:
    t77 = eax * 4u + ebx;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t77));
    *out_eax = t77;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t78 = sqmdParseInt(ecx, t77, ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    if ((uint8_t)t78 == 0u)
    {
        eax = t78;
        ecx = t79;
        edx = t80;
        goto L_102a15c1;
    }
    edx = t80;
E_102a157f:
    t81 = xi_ld32(pnx_sp0 + (-32)) + 1u;
    t82 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t81));
    if ((int32_t)(t82 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-28)))
    {
        eax = t81;
        ecx = xi_ld32(pnx_sp0 + (-28));
        loc_20 = t81;
        goto L_102a156f;
    }
    eax = t81;
    loc_20 = t81;
E_102a1590:
L_102a15f0: ;
E_102a15f0:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-44)));
    t88 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    if ((uint8_t)t88 != 0u)
    {
        eax = t88;
        ecx = t89;
        goto L_102a1630;
    }
    eax = t88;
    ecx = t89;
    edx = t90;
E_102a1601:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4beu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t91 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_ecx);
    t93 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd274u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bc94cu));
    *out_ebx = ebx;
    *out_edx = t93;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t94 = sq_debug_printf(0x103bc94cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t95 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t95;
    return t94 & 0xffffff00u;
L_102a1592: ;
E_102a1592:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4bau));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    t72 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd190u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bca3cu));
    *out_ebx = ebx;
    *out_edx = t74;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t75 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t76;
    return t75 & 0xffffff00u;
L_102a15c1: ;
E_102a15c1:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4bcu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-48)));
    t83 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_ecx);
    t85 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd180u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bca3cu));
    *out_ebx = ebx;
    *out_edx = t85;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t86 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t87;
    return t86 & 0xffffff00u;
L_102a1630: ;
E_102a1630:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x103bd264u));
    t96 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t96));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-24)));
    t97 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t96, 0x103bd264u, ebx, t96, t96, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    if (t97 != 0u)
    {
        eax = t97;
        ecx = t98;
        edx = t99;
        goto L_102a17a5;
    }
    ecx = t98;
    edx = t99;
E_102a164a:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-44)));
    t100 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if ((uint8_t)t100 != 0u)
    {
        eax = t100;
        edx = t102;
        goto L_102a168a;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
E_102a165b:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4c0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t103 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd0acu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bcb40u));
    *out_ebx = ebx;
    *out_edx = t105;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t106 = sq_debug_printf(0x103bcb40u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t107 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t107;
    return t106 & 0xffffff00u;
L_102a168a: ;
E_102a168a:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(2u));
    t108 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t108));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t108;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    t109 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t108), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t110 = (*out_ecx);
    t111 = (*out_edx);
    if ((uint8_t)t109 != 0u)
    {
        ecx = t110;
        edx = t111;
        goto L_102a16db;
    }
    eax = t109;
    ecx = t110;
    edx = t111;
E_102a169e:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4c0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-48)));
    t112 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t113 = (*out_ecx);
    t114 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t114));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    eax = t112;
    ecx = t113;
    edx = t114;
    loc_34 = 2u;
    goto L_102a16bc;
L_102a16db: ;
E_102a16db:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-44)));
    t120 = sqmdParseInt(ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ecx, &pnx_callee_st, &pnx_callee_top, 0u);
    t121 = (*out_ecx);
    t122 = (*out_edx);
    if ((uint8_t)t120 != 0u)
    {
        eax = t120;
        goto L_102a171b;
    }
    eax = t120;
    ecx = t121;
    edx = t122;
E_102a16ec:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4c1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t123 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd250u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bca3cu));
    *out_ebx = ebx;
    *out_edx = t125;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-56)));
    t126 = sq_debug_printf(0x103bca3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t127;
    return t126 & 0xffffff00u;
L_102a171b: ;
E_102a171b:
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t128 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = t128;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-44)));
    t129 = (SqmdModel_LookupKind2(arg1, t128, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t130 = (*out_edx);
    t131 = xi_ld32(pnx_sp0 + (-4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t129));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t131));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t129));
    *out_edx = t130;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-40)));
    t132 = pnx_gcall(0x1027c9a0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t129), (uint32_t)(uintptr_t)(t131), (uint32_t)(uintptr_t)(t129), (uint32_t)(uintptr_t)(t131), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    t133 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t132 + 0x24u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t134 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t134));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg1));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    *out_ecx = t134;
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-64)));
    t135 = (sqmdModelFindSnapByName(arg1, t134, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t136 = (*out_ecx);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t135));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    t137 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(arg1));
    *out_eax = t137;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));
    t138 = (sqmdModelFindSnapByName(arg1, t137, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t139 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t138));
    t140 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t140));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(1u));
    *out_ecx = t140;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-44)));
    t141 = (sqmdSnapNew_wrapper(1u, t140, t138, xi_ld32(pnx_sp0 + (-68)), xi_ld32(pnx_sp0 + (-64)), xi_ld32(pnx_sp0 + (-60)), xi_ld32(pnx_sp0 + (-56)), xi_ld32(pnx_sp0 + (-52)), xi_ld32(pnx_sp0 + (-48)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t142 = (*out_ecx);
    t143 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(2u));
    t144 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t144));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_eax = t144;
    *out_edx = t143;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-80)));
    t145 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t142), arg1, t144, 2u, t143, eax, 0u, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t146 = (*out_ecx);
    t147 = (*out_edx);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t141));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(arg1));
    *out_edx = t147;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
    t148 = (SqmdModel_AppendPair44(XI_CAST(unsigned char *, t146), arg1, t141, eax, 0u, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t149 = (*out_ecx);
    t150 = (*out_edx);
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t141));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(arg1));
    *out_edx = t150;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-100)));
    t151 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t149), arg1, t141), 0u);
    t152 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t152;
    return (t151 & 0xffffff00u) | (uint8_t)(t151 | 0xffu);
L_102a17a5: ;
E_102a17a5:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x4c3u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-48)));
    t153 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t154 = (*out_ecx);
    t155 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bd218u));
    *out_ebx = ebx;
    *out_edx = t155;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    t156 = sq_debug_printf(0x103bd218u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t157 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-40));
    *out_edi = xi_ld32(pnx_sp0 + (-44));
    *out_edx = t157;
    return t156 & 0xffffff00u;
    return eax;
}
