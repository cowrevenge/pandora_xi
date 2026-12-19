/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a0970.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSkinShapeTag_102a0970.h"
#include "SqinSkin_InitShapeData_1029a180.h"
#include "SqinSkin_PropagateValue38_1029a250.h"
#include "SqinSkin_ReleaseIfHasData_1029a710.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinIOLoadSkinFile_102b0c90.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqshIOLoadByFormat_102b0630.h"

uint32_t sqmdParseSkinShapeTag(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[772];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 732;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_280;
    uint32_t loc_288;
    uint32_t loc_28c;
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
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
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
    case 0x102a09b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-632)); in_esi = xi_ld32(pnx_sp0 + (-628)); in_ebp = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-632)); *out_esi = xi_ld32(pnx_sp0 + (-628)); goto E_102a09b3;
    case 0x102a09d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-632)); in_esi = xi_ld32(pnx_sp0 + (-628)); in_ebp = xi_ld32(pnx_sp0 + (-624)); *out_ebp = xi_ld32(pnx_sp0 + (-624)); *out_edi = xi_ld32(pnx_sp0 + (-632)); *out_esi = xi_ld32(pnx_sp0 + (-628)); goto E_102a09d6;
    case 0x102a09f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a09f1;
    case 0x102a0a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0a29;
    case 0x102a0a3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0a3a;
    case 0x102a0a5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0a5d;
    case 0x102a0a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0a71;
    case 0x102a0a91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0a91;
    case 0x102a0aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0aa2;
    case 0x102a0ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0ac5;
    case 0x102a0ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0ad9;
    case 0x102a0af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0af7;
    case 0x102a0b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b1a;
    case 0x102a0b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b2b;
    case 0x102a0b4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b4e;
    case 0x102a0b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b5f;
    case 0x102a0b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b82;
    case 0x102a0b97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0b97;
    case 0x102a0badu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bad;
    case 0x102a0bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bb7;
    case 0x102a0bcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bcd;
    case 0x102a0bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bd7;
    case 0x102a0bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bed;
    case 0x102a0bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0bf7;
    case 0x102a0c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c0d;
    case 0x102a0c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c17;
    case 0x102a0c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c2d;
    case 0x102a0c37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c37;
    case 0x102a0c4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c4d;
    case 0x102a0c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c57;
    case 0x102a0c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c6d;
    case 0x102a0c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0c8d;
    case 0x102a0ca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0ca3;
    case 0x102a0cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0cc3;
    case 0x102a0cddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0cdd;
    case 0x102a0cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_288 = xi_ld32(pnx_sp0 + (-648)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0cfb;
    case 0x102a0d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0d08;
    case 0x102a0d1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0d1d;
    case 0x102a0d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0d7a;
    case 0x102a0d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0d91;
    case 0x102a0dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0dcf;
    case 0x102a0de7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0de7;
    case 0x102a0df2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0df2;
    case 0x102a0df6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0df6;
    case 0x102a0e19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e19;
    case 0x102a0e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e1d;
    case 0x102a0e23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e23;
    case 0x102a0e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e26;
    case 0x102a0e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e2a;
    case 0x102a0e2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e2e;
    case 0x102a0e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0e31;
    case 0x102a0eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0eb3;
    case 0x102a0ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0ec1;
    case 0x102a0ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0ec9;
    case 0x102a0ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0ed7;
    case 0x102a0edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0edf;
    case 0x102a0eedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0eed;
    case 0x102a0ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0ef5;
    case 0x102a0f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f03;
    case 0x102a0f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f0b;
    case 0x102a0f19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f19;
    case 0x102a0f21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f21;
    case 0x102a0f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f2f;
    case 0x102a0f54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0f54;
    case 0x102a0f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_102a0f74;
    case 0x102a0f92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_28c = xi_ld32(pnx_sp0 + (-652)); loc_288 = xi_ld32(pnx_sp0 + (-648)); loc_280 = xi_ld32(pnx_sp0 + (-640)); goto E_102a0f92;
    default: break;
    }
E_102a0970:
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st8(pnx_sp0 + (-609), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-611), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-613), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-612), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-614), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-610), (uint8_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-704), xi_ld32(pnx_sp0 + (-632)));
    t1 = pnx_gcall(0x1027eb10u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t3 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_102a09d6;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_102a09b3:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3f8u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t6 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bd170u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcb40u));
    eax = t6;
    ecx = t7;
    edx = t8;
    ebx = in_ebx;
    loc_288 = 0x103bd170u;
    loc_28c = 0x103bcb40u;
L_102a0f92: ;
E_102a0f92:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    t194 = pnx_gcall(0x102858b0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_28c), (uint32_t)(uintptr_t)(loc_288));
    t195 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-620));
    *out_esi = xi_ld32(pnx_sp0 + (-628));
    *out_edi = xi_ld32(pnx_sp0 + (-632));
    *out_ebp = xi_ld32(pnx_sp0 + (-624));
    *out_edx = t195;
    return t194 & 0xffffff00u;
L_102a09d6: ;
E_102a09d6:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(3u));
    t9 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t9;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-608)));
    t10 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t9), 3u, (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-612))));
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        eax = t10;
        edx = t12;
        goto L_102a0a29;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a09f1:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3f8u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (608), xi_ld32(pnx_sp0 + (-636)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bd170u));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0x103bcb24u));
    *out_eax = t15;
    *out_edx = t14;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-648)));
    t16 = sq_debug_printf(0x103bcb24u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-620));
    *out_esi = xi_ld32(pnx_sp0 + (-628));
    *out_edi = xi_ld32(pnx_sp0 + (-632));
    *out_ebp = xi_ld32(pnx_sp0 + (-624));
    *out_edx = t17;
    return t16 & 0xffffff00u;
L_102a0a29: ;
E_102a0a29:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-632)));
    t18 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        ecx = t19;
        goto L_102a0a5d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a0a3a:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3f9u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t21 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bd160u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcb40u));
    eax = t21;
    ecx = t22;
    edx = t23;
    ebx = in_ebx;
    loc_288 = 0x103bd160u;
    loc_28c = 0x103bcb40u;
    goto L_102a0f92;
L_102a0a5d: ;
E_102a0a5d:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(1u));
    t24 = xi_ld32(pnx_sp0 + (-604));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-608)));
    t25 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t24), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-632))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-628))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-612))));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if ((uint8_t)t25 != 0u)
    {
        eax = t25;
        edx = t27;
        goto L_102a0a91;
    }
    eax = t25;
    ecx = t26;
    edx = t27;
E_102a0a71:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3f9u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (608), xi_ld32(pnx_sp0 + (-636)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    t30 = xi_ld32(pnx_sp0 + (-604));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(1u));
    eax = t30;
    ecx = t28;
    edx = t29;
    loc_280 = 1u;
L_102a0af7: ;
E_102a0af7:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t44 = (SqmdModel_ItemKindName(loc_280, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103bcbe8u));
    *out_edx = t46;
    t47 = sq_debug_printf(0x103bcbe8u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-620));
    *out_esi = xi_ld32(pnx_sp0 + (-628));
    *out_edi = xi_ld32(pnx_sp0 + (-632));
    *out_ebp = xi_ld32(pnx_sp0 + (-624));
    *out_edx = t48;
    return t47 & 0xffffff00u;
L_102a0a91: ;
E_102a0a91:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    t31 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-588)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint8_t)t31 != 0u)
    {
        eax = t31;
        ecx = t32;
        goto L_102a0ac5;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
E_102a0aa2:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3fau));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t34 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_ecx);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bd14cu));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcb40u));
    eax = t34;
    ecx = t35;
    edx = t36;
    ebx = in_ebx;
    loc_288 = 0x103bd14cu;
    loc_28c = 0x103bcb40u;
    goto L_102a0f92;
L_102a0ac5: ;
E_102a0ac5:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(2u));
    t37 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t37;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-608)));
    t38 = pnx_gcall(0x10279a80u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t37), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-632))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-628))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-612))));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if ((uint8_t)t38 != 0u)
    {
        eax = t38;
        edx = t40;
        goto L_102a0b1a;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
E_102a0ad9:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3fau));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (608), xi_ld32(pnx_sp0 + (-636)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(2u));
    eax = t43;
    ecx = t41;
    edx = t42;
    loc_280 = 2u;
    goto L_102a0af7;
L_102a0b1a: ;
E_102a0b1a:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-600))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    t49 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-600)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if ((uint8_t)t49 != 0u)
    {
        eax = t49;
        ecx = t50;
        goto L_102a0b4e;
    }
    eax = t49;
    ecx = t50;
    edx = t51;
E_102a0b2b:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3fbu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t52 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bd0f0u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bc94cu));
    eax = t52;
    ecx = t53;
    edx = t54;
    ebx = in_ebx;
    loc_288 = 0x103bd0f0u;
    loc_28c = 0x103bc94cu;
    goto L_102a0f92;
L_102a0b4e: ;
E_102a0b4e:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    t55 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 != 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_102a0b82;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
E_102a0b5f:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x3fcu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t58 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bd140u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bc94cu));
    eax = t58;
    ecx = t59;
    edx = t60;
    ebx = in_ebx;
    loc_288 = 0x103bd140u;
    loc_28c = 0x103bc94cu;
    goto L_102a0f92;
L_102a0b82: ;
E_102a0b82:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    t61 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t62 = (*out_edx);
    if ((uint8_t)t61 == 0u)
    {
        edx = t62;
        goto L_102a0d1d;
    }
    eax = t61;
    edx = t62;
L_102a0b97: ;
E_102a0b97:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcfbcu));
    t63 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t63));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-612)));
    t64 = sqScript_TokenEquals(XI_CAST(unsigned char *, t63), t63, 0x103bcfbcu, ebx, edx, t63, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 != 0u)
    {
        eax = t64;
        ecx = t65;
        goto L_102a0bb7;
    }
    eax = t64;
    edx = t66;
E_102a0bad:
    xi_st8(pnx_sp0 + (-609), (uint8_t)(0xffu));
L_102a0d08: ;
E_102a0d08:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608))));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-632)));
    t108 = sqParserIsDelimiter((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-608)), (*out_eax), (uint32_t *)(uintptr_t)(out_eax));
    t109 = (*out_edx);
    if ((uint8_t)t108 != 0u)
    {
        eax = t108;
        edx = t109;
        goto L_102a0b97;
    }
    edx = t109;
L_102a0d1d: ;
E_102a0d1d:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-584))));
    t113 = xi_ld32(pnx_sp0 + (-604));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(arg1));
    *out_ecx = t113;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-632)));
    (sqmdModelFindShapeByName(arg1, t113, (uint32_t)(uintptr_t)(pnx_sp0 + (-584)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t114 = (*out_ecx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580))));
    t115 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t115));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(arg1));
    *out_eax = t115;
    *out_ecx = t114;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580));
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-644)));
    t116 = (SqmdModel_LookupKind2(arg1, t115, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t117 = (*out_ecx);
    t118 = (*out_edx);
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(0u));
    *out_edx = t118;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-656)));
    t119 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t117), 0u, 0u, 0u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_edx);
    t121 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t121));
    *out_ecx = t121;
    xi_st32(pnx_sp0 + (656), xi_ld32(pnx_sp0 + (-636)));
    t122 = (sqmdParseShapeTag_return_constant_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t123 = (*out_ecx);
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t122));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t123), (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), t122, xi_ld32(pnx_sp0 + (-636)), 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edi = t116;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = t125;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-644)));
    t126 = (sqmdParseShapeTag_do_mdlview_printf_to_output(t124, 0u, 0u, edi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if ((uint8_t)t126 == 0u)
    {
        eax = t126;
        ecx = t127;
        edx = t128;
        ebx = in_ebx;
        goto L_102a0f74;
    }
    eax = t126;
    edx = t128;
    edi = t116;
E_102a0d7a:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-624)));
    t129 = (sqshIOLoadByFormat((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0u, 0u, edi, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    if (t129 == 0u)
    {
        eax = t129;
        ecx = t130;
        edx = t131;
        ebx = t129;
        goto L_102a0f74;
    }
    eax = t129;
    ecx = t130;
    edx = t131;
    ebx = t129;
E_102a0d91:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-632)));
    t132 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t133 = (*out_ecx);
    t134 = xi_ld32(pnx_sp0 + (-596));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t134));
    *out_ecx = t133;
    *out_edx = t134;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-636)));
    t135 = (sqmdParseShapeTag_return_constant_helper((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t136 = (*out_ecx);
    t137 = (*out_edx);
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t135));
    xi_st32(pnx_sp0 + (-644), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = t137;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-632)));
    t138 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t136), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), t135, xi_ld32(pnx_sp0 + (-636)), 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t139 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_edi = edi;
    *out_edx = t139;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-644)));
    t140 = (sqmdParseShapeTag_do_mdlview_printf_to_output((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0u, 0u, edi, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    if ((uint8_t)t140 == 0u)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        goto L_102a0f54;
    }
    eax = t140;
    ecx = t141;
E_102a0dcf:
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-632)));
    t143 = sqinIOLoadSkinFile(0u, XI_CAST(unsigned char *, ecx), edi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), in_cf, in_df, ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, ebx, edi, in_esi, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t144 = (*out_ecx);
    t145 = (*out_edx);
    if (t143 == 0u)
    {
        eax = t143;
        ecx = t144;
        edx = t145;
        goto L_102a0f54;
    }
    eax = t143;
    ebp = t143;
E_102a0de7:
    if (xi_ld8(pnx_sp0 + (-614)) == 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
        goto L_102a0e19;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
E_102a0df2:
    ecx = 0u;
L_102a0e26: ;
E_102a0e26:
    if (edi != 0u)
    {
E_102a0e2e:
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (84));
    }
    else
    {
E_102a0e2a:
        eax = 0u;
    }
L_102a0e31: ;
E_102a0e31:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0xffffffe0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(eax));
    t146 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(t146));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(ebp));
    *out_eax = t146;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576));
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-632)));
    t147 = (SqinSkin_InitShapeData(ebp, t146, eax, ecx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576)), 0xffffffe0u, 0u, eax, ebp, ebx, edx), 0u);
    t148 = (*out_ecx);
    t149 = (*out_edx);
    xi_st32(pnx_sp0 + (-660), (uint32_t)(ebp));
    *out_ecx = t148;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-656)));
    t150 = SqinSkin_ReleaseIfHasData(ebp, 0u, 0u, ebp, ebx, edi, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t151 = (*out_ecx);
    t152 = (*out_edx);
    xi_st32(pnx_sp0 + (-664), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(ebp));
    *out_edx = t152;
    xi_st32(pnx_sp0 + (656), xi_ld32(pnx_sp0 + (-660)));
    t153 = (SqinSkin_PropagateValue38(ebp, edi), 0u);
    t154 = (*out_edx);
    t155 = xi_ld32(XI_PTR(unsigned char *, arg1) + (88));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(t155));
    xi_st32(pnx_sp0 + (-676), (uint32_t)(3u));
    t156 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-680), (uint32_t)(t156));
    xi_st32(pnx_sp0 + (-684), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (660), xi_ld32(pnx_sp0 + (-668)));
    t157 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t156), arg1, t156, 3u, t155, eax, ebp, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t158 = (*out_ecx);
    xi_st32(pnx_sp0 + (-688), (uint32_t)(t155));
    xi_st32(pnx_sp0 + (-692), (uint32_t)(3u));
    t159 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-696), (uint32_t)(t159));
    xi_st32(pnx_sp0 + (-700), (uint32_t)(arg1));
    *out_edx = t159;
    xi_st32(pnx_sp0 + (668), xi_ld32(pnx_sp0 + (-684)));
    (SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t158), arg1, t159, 3u, t155, eax, ebp, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t160 = (*out_edx);
    t161 = xi_ld32(XI_PTR(unsigned char *, arg1) + (68));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(t161));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(2u));
    t162 = xi_ld32(pnx_sp0 + (-596));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(t162));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (684), xi_ld32(pnx_sp0 + (-632)));
    (SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t162), arg1, t162, 2u, t161, eax, ebp, ebx, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t163 = (*out_ecx);
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0xffu));
    t164 = xi_ld32(pnx_sp0 + (-584));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(t164));
    xi_st32(pnx_sp0 + (-660), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-576))));
    xi_st32(pnx_sp0 + (-664), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(arg1));
    *out_edx = t164;
    xi_st32(pnx_sp0 + (632), xi_ld32(pnx_sp0 + (-648)));
    (SqmdModel_in_file_sqmdModel_b(XI_CAST(unsigned char *, t163), arg1, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-576)), t164, 0xffu, eax, ebp, ebx, edi, edx, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t165 = (*out_edx);
    t166 = (xi_ld32(XI_PTR(unsigned char *, t155 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, t155 * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u | 4u) << 8u;
    t167 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    xi_st32(XI_PTR(unsigned char *, t155 * 4u + t167), (uint32_t)(t166));
    if (xi_ld8(pnx_sp0 + (-609)) == 0u)
    {
        eax = (t155 * 4u + t167 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-609));
        ecx = t166;
        edx = t165;
        edi = t155;
    }
    else
    {
        edi = t155;
E_102a0eb3:
        t168 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) | 0x40u;
        t169 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t169), (uint32_t)(t168));
        eax = edi * 4u + t169;
        ecx = t168;
        edx = t169;
    }
E_102a0ec1:
    if (xi_ld8(pnx_sp0 + (-611)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-611));
    }
    else
    {
E_102a0ec9:
        t170 = (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) | 0x80u);
        t171 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t171), (uint32_t)(t170));
        eax = edi * 4u + t171;
        ecx = t170;
    }
E_102a0ed7:
    if (xi_ld8(pnx_sp0 + (-613)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-613));
    }
    else
    {
E_102a0edf:
        t172 = (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u | 8u) << 8u;
        t173 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t173), (uint32_t)(t172));
        eax = edi * 4u + t173;
        ecx = t172;
    }
E_102a0eed:
    if (xi_ld8(pnx_sp0 + (-612)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-612));
    }
    else
    {
E_102a0ef5:
        t174 = (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u | 0x20u) << 8u;
        t175 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t175), (uint32_t)(t174));
        eax = edi * 4u + t175;
        ecx = t174;
        edx = t175;
    }
E_102a0f03:
    if (xi_ld8(pnx_sp0 + (-614)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-614));
    }
    else
    {
E_102a0f0b:
        t176 = (xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) >> 8u | 0x10u) << 8u;
        t177 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t177), (uint32_t)(t176));
        eax = edi * 4u + t177;
        ecx = t176;
    }
E_102a0f19:
    if (xi_ld8(pnx_sp0 + (-610)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-610));
    }
    else
    {
E_102a0f21:
        t178 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1) + (84)))) | 0x10u;
        t179 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
        xi_st32(XI_PTR(unsigned char *, edi * 4u + t179), (uint32_t)(t178));
        eax = edi * 4u + t179;
        ecx = t178;
    }
E_102a0f2f:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-620)));
    t180 = (SqmdModel_AppendPair44(XI_CAST(unsigned char *, ecx), arg1, ebp, eax, ebp, edi, edx, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t181 = (*out_ecx);
    t182 = (*out_edx);
    xi_st32(pnx_sp0 + (-644), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(arg1));
    *out_edx = t182;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-636)));
    t183 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t181), arg1, ebx), 0u);
    t184 = (*out_ecx);
    t185 = (*out_edx);
    xi_st32(pnx_sp0 + (-652), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(arg1));
    *out_edx = t185;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-644)));
    t186 = (SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t184), arg1, ebp), 0u);
    t187 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-620));
    *out_esi = xi_ld32(pnx_sp0 + (-628));
    *out_edi = xi_ld32(pnx_sp0 + (-632));
    *out_ebp = xi_ld32(pnx_sp0 + (-624));
    *out_edx = t187;
    return (t186 & 0xffffff00u) | (uint8_t)(t186 | 0xffu);
L_102a0bb7: ;
E_102a0bb7:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcfb0u));
    t67 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t67));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-612)));
    t68 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t67, 0x103bcfb0u, ebx, t67, t67, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0u)
    {
        ecx = t69;
        edx = t70;
        goto L_102a0bd7;
    }
    eax = t68;
    edx = t70;
E_102a0bcd:
    xi_st8(pnx_sp0 + (-611), (uint8_t)(0xffu));
    goto L_102a0d08;
L_102a0bd7: ;
E_102a0bd7:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcfa8u));
    t71 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t71));
    *out_eax = t71;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));
    t72 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t71, 0x103bcfa8u, ebx, edx, t71, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t73 = (*out_edx);
    if (t72 != 0u)
    {
        eax = t72;
        edx = t73;
        goto L_102a0bf7;
    }
    eax = t72;
    edx = t73;
E_102a0bed:
    xi_st8(pnx_sp0 + (-613), (uint8_t)(0xffu));
    goto L_102a0d08;
L_102a0bf7: ;
E_102a0bf7:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcfa0u));
    t74 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t74));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));
    t75 = sqScript_TokenEquals(XI_CAST(unsigned char *, t74), t74, 0x103bcfa0u, ebx, edx, t74, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (t75 != 0u)
    {
        eax = t75;
        ecx = t76;
        goto L_102a0c17;
    }
    eax = t75;
    edx = t77;
E_102a0c0d:
    xi_st8(pnx_sp0 + (-612), (uint8_t)(0xffu));
    goto L_102a0d08;
L_102a0c17: ;
E_102a0c17:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf94u));
    t78 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t78));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));
    t79 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t78, 0x103bcf94u, ebx, t78, t78, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (t79 != 0u)
    {
        ecx = t80;
        edx = t81;
        goto L_102a0c37;
    }
    eax = t79;
    edx = t81;
E_102a0c2d:
    xi_st8(pnx_sp0 + (-614), (uint8_t)(0xffu));
    goto L_102a0d08;
L_102a0c37: ;
E_102a0c37:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf88u));
    t82 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t82));
    *out_eax = t82;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));
    t83 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t82, 0x103bcf88u, ebx, edx, t82, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_edx);
    if (t83 != 0u)
    {
        eax = t83;
        edx = t84;
        goto L_102a0c57;
    }
    eax = t83;
    edx = t84;
E_102a0c4d:
    xi_st8(pnx_sp0 + (-610), (uint8_t)(0xffu));
    goto L_102a0d08;
L_102a0c57: ;
E_102a0c57:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf80u));
    t85 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t85));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));
    t86 = sqScript_TokenEquals(XI_CAST(unsigned char *, t85), t85, 0x103bcf80u, ebx, edx, t85, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (t86 != 0u)
    {
        eax = t86;
        ecx = t87;
        goto L_102a0c8d;
    }
    eax = t86;
    ecx = t87;
    edx = t88;
E_102a0c6d:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x404u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b27fcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-636)));
    t89 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcf80u));
    eax = t89;
    ecx = t90;
    edx = t91;
    loc_28c = 0x103bcf80u;
L_102a0cfb: ;
E_102a0cfb:
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0x103bcf48u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-648)));
    t106 = sq_debug_printf(0x103bcf48u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
    goto L_102a0d08;
L_102a0c8d: ;
E_102a0c8d:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf78u));
    t92 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t92));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-612)));
    t93 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t92, 0x103bcf78u, ebx, t92, t92, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        ecx = t94;
        edx = t95;
        goto L_102a0cc3;
    }
    eax = t93;
    ecx = t94;
    edx = t95;
E_102a0ca3:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x405u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b27fcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-636)));
    t96 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcf78u));
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_28c = 0x103bcf78u;
    goto L_102a0cfb;
L_102a0cc3: ;
E_102a0cc3:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf6cu));
    t99 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t99));
    *out_eax = t99;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-612)));
    t100 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), t99, 0x103bcf6cu, ebx, edx, t99, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != 0u)
    {
        eax = t100;
        ecx = t101;
        edx = t102;
        goto L_102a0df6;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
E_102a0cdd:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x406u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b27fcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-636)));
    t103 = sq_debug_printf(0x103b27fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-648), (uint32_t)(0x103bcf94u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcf6cu));
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_28c = 0x103bcf6cu;
    goto L_102a0cfb;
L_102a0df6: ;
E_102a0df6:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x408u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t110 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t111 = (*out_ecx);
    t112 = xi_ld32(pnx_sp0 + (-608));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t112));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bd11cu));
    eax = t110;
    ecx = t111;
    edx = t112;
    ebx = in_ebx;
    loc_288 = t112;
    loc_28c = 0x103bd11cu;
    goto L_102a0f92;
L_102a0e19: ;
E_102a0e19:
    if (edi != 0u) goto L_102a0e23;
E_102a0e1d:
    eax = 0u;
    ecx = 0u;
    goto L_102a0e31;
L_102a0e23: ;
E_102a0e23:
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (88));
    goto L_102a0e26;
L_102a0f54: ;
E_102a0f54:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x41fu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    t188 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t189 = (*out_ecx);
    t190 = xi_ld32(pnx_sp0 + (-596));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t190));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bd0fcu));
    eax = t188;
    ecx = t189;
    edx = t190;
    loc_288 = t190;
    loc_28c = 0x103bd0fcu;
    goto L_102a0f92;
L_102a0f74: ;
E_102a0f74:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x416u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-636)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t191 = (*out_ecx);
    t192 = (*out_edx);
    t193 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t193));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(0x103bcf08u));
    eax = t193;
    ecx = t191;
    edx = t192;
    loc_288 = t193;
    loc_28c = 0x103bcf08u;
    goto L_102a0f92;
    return eax;
}
