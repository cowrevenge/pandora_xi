/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a0370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdScriptCmd_skeleton_shape_102a0370.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqsdCartoon_BakeOntoShape_Stub_10299860.h"
#include "sqskSkeletonGetNode_1027c9a0.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "sqshIOLoadByFormat_102b0630.h"
#include "sqshSpherigonConvert_10290fe0.h"

uint32_t sqmdScriptCmd_skeleton_shape(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_238;
    uint32_t loc_244;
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
    case 0x102a03a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-560)); *out_ebp = xi_ld32(pnx_sp0 + (-560)); goto E_102a03a7;
    case 0x102a03d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-560)); in_ebx = xi_ld32(pnx_sp0 + (-556)); *out_ebp = xi_ld32(pnx_sp0 + (-560)); *out_ebx = xi_ld32(pnx_sp0 + (-556)); goto E_102a03d8;
    case 0x102a03f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a03f3;
    case 0x102a0429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0429;
    case 0x102a043au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a043a;
    case 0x102a046bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a046b;
    case 0x102a047fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a047f;
    case 0x102a049fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a049f;
    case 0x102a04b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a04b0;
    case 0x102a04e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a04e1;
    case 0x102a04f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a04f5;
    case 0x102a0513u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_102a0513;
    case 0x102a0534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0534;
    case 0x102a0545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0545;
    case 0x102a0576u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0576;
    case 0x102a0587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0587;
    case 0x102a05b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a05b8;
    case 0x102a05cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a05cd;
    case 0x102a05e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a05e3;
    case 0x102a05edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a05ed;
    case 0x102a0603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0603;
    case 0x102a060du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a060d;
    case 0x102a0623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0623;
    case 0x102a062du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a062d;
    case 0x102a0643u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0643;
    case 0x102a064du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a064d;
    case 0x102a0663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0663;
    case 0x102a066du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a066d;
    case 0x102a0683u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0683;
    case 0x102a068du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a068d;
    case 0x102a06a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a06a3;
    case 0x102a06c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a06c3;
    case 0x102a06d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a06d9;
    case 0x102a06f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a06f9;
    case 0x102a0713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0713;
    case 0x102a0731u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; loc_244 = xi_ld32(pnx_sp0 + (-580)); loc_238 = xi_ld32(pnx_sp0 + (-568)); goto E_102a0731;
    case 0x102a073eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a073e;
    case 0x102a0753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a0753;
    case 0x102a078bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a078b;
    case 0x102a07a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a07a2;
    case 0x102a07e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a07e1;
    case 0x102a07eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a07ea;
    case 0x102a07f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a07f6;
    case 0x102a07fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a07fd;
    case 0x102a082eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a082e;
    case 0x102a0837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0837;
    case 0x102a0840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0840;
    case 0x102a0849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0849;
    case 0x102a0852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0852;
    case 0x102a0859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0859;
    case 0x102a085eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a085e;
    case 0x102a0897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0897;
    case 0x102a08a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08a5;
    case 0x102a08adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08ad;
    case 0x102a08bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08bb;
    case 0x102a08c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08c3;
    case 0x102a08d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08d1;
    case 0x102a08d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08d9;
    case 0x102a08e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08e7;
    case 0x102a08efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08ef;
    case 0x102a08fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a08fd;
    case 0x102a0905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0905;
    case 0x102a0913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102a0913;
    case 0x102a092au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_102a092a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-556), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-536))));
    xi_st8(pnx_sp0 + (-545), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-547), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-550), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-549), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-548), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-546), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-536));
    t1 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-536)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a03d8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    E_102a03a7: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x388u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcff0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcb40u));
    *out_edx = t6;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcff0u)); t7 = sq_debug_printf(0x103bcb40u, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return t7 & 0xffffff00u;
L_102a03d8: ;
    E_102a03d8: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(3u));
    t9 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t9;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-556), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t10 = (sqmdModel_ptr_list_find(arg1, t9, 3u, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((uint8_t)t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a0429;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    E_102a03f3: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x388u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t13 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t14 = (*out_ecx);
    t15 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcff0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103bcb24u));
    *out_ebx = arg1;
    *out_edx = t15;
    { xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcff0u)); t16 = sq_debug_printf(0x103bcb24u, (pnx_sp0_src - 0x24cu), &pnx_callee_eax, out_ecx, out_edx); }
    t17 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t17;
    return t16 & 0xffffff00u;
L_102a0429: ;
    E_102a0429: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    t18 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-540)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((uint8_t)t18 != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a046b;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    E_102a043a: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x389u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t21 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcefcu));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcb40u));
    *out_ebx = arg1;
    *out_edx = t23;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcefcu)); t24 = sq_debug_printf(0x103bcb40u, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t25 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t25;
    return t24 & 0xffffff00u;
L_102a046b: ;
    E_102a046b: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(1u));
    t26 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t26;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t27 = (sqmdModel_ptr_list_find(arg1, t26, 1u, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if ((uint8_t)t27 != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a049f;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
    E_102a047f: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x389u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t30 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t31 = (*out_ecx);
    t32 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(1u));
    eax = t30;
    ecx = t31;
    edx = t32;
    loc_238 = 1u;
L_102a0513: ;
    E_102a0513: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t48 = (SqmdModel_ItemKindName(loc_238, &pnx_callee_eax), pnx_callee_eax); }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103bcbe8u));
    *out_ebx = arg1;
    *out_edx = t50;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(t48)); t51 = sq_debug_printf(0x103bcbe8u, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t52 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t52;
    return t51 & 0xffffff00u;
L_102a049f: ;
    E_102a049f: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-532))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-532));
    t33 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-532)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if ((uint8_t)t33 != 0u)
    {
        eax = t33;
        edx = t35;
        goto L_102a04e1;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
    E_102a04b0: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x38au));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t36 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0acu));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcb40u));
    *out_ebx = arg1;
    *out_edx = t38;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0acu)); t39 = sq_debug_printf(0x103bcb40u, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t40 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t40;
    return t39 & 0xffffff00u;
L_102a04e1: ;
    E_102a04e1: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(2u));
    t41 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t41));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t42 = (sqmdModel_ptr_list_find(arg1, t41, 2u, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 != 0u)
    {
        ecx = t43;
        edx = t44;
        goto L_102a0534;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    E_102a04f5: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x38au));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t45 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t46 = (*out_ecx);
    t47 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(2u));
    eax = t45;
    ecx = t46;
    edx = t47;
    loc_238 = 2u;
    goto L_102a0513;
L_102a0534: ;
    E_102a0534: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-528))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-528));
    t53 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-528)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if ((uint8_t)t53 != 0u)
    {
        eax = t53;
        edx = t55;
        goto L_102a0576;
    }
    eax = t53;
    ecx = t54;
    edx = t55;
    E_102a0545: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x38bu));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t56 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0f0u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bc94cu));
    *out_ebx = arg1;
    *out_edx = t58;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0f0u)); t59 = sq_debug_printf(0x103bc94cu, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t60 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t60;
    return t59 & 0xffffff00u;
L_102a0576: ;
    E_102a0576: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
    *out_eax = eax;
    *out_edx = edx;
    t61 = sqmdParseInt((uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (*out_eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (pnx_sp0_src - 0x238u), &pnx_callee_st, &pnx_callee_top, 0x27fu);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    if ((uint8_t)t61 != 0u)
    {
        eax = t61;
        ecx = t62;
        goto L_102a05b8;
    }
    eax = t61;
    ecx = t62;
    edx = t63;
    E_102a0587: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x38cu));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t64 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0e4u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bca3cu));
    *out_ebx = arg1;
    *out_edx = t66;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bd0e4u)); t67 = sq_debug_printf(0x103bca3cu, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t68 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t68;
    return t67 & 0xffffff00u;
L_102a05b8: ;
    E_102a05b8: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
    *out_ebx = arg1;
    *out_eax = eax;
    t69 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-544)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t70 = (*out_ecx);
    t71 = (*out_edx);
    if ((uint8_t)t69 == 0u)
    {
        eax = t69;
        ecx = t70;
        edx = t71;
        goto L_102a0753;
    }
    ecx = t70;
    edx = t71;
L_102a05cd: ;
    E_102a05cd: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcfbcu));
    t72 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t72));
    *out_ebx = arg1;
    *out_eax = t72;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t73 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfbcu, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t72, out_ecx, out_edx); }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (t73 != 0u)
    {
        eax = t73;
        edx = t75;
        goto L_102a05ed;
    }
    ecx = t74;
    edx = t75;
    E_102a05e3: ;
    xi_st8(pnx_sp0 + (-545), (uint8_t)(0xffu));
L_102a073e: ;
    E_102a073e: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-544))));
    *out_ebx = arg1;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-544));
    t119 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-544)), (*out_eax), (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx);
    t120 = (*out_ecx);
    t121 = (*out_edx);
    if ((uint8_t)t119 != 0u)
    {
        ecx = t120;
        edx = t121;
        goto L_102a05cd;
    }
    eax = t119;
    ecx = t120;
    edx = t121;
L_102a0753: ;
    E_102a0753: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0u));
    *out_eax = eax;
    t127 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x240u), out_ecx, out_edx);
    t128 = (*out_ecx);
    t129 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(t129));
    *out_ecx = t128;
    *out_edx = t129;
    { pnx_callee_eax = (*out_eax); t130 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), pnx_callee_eax); }
    t131 = (*out_ecx);
    t132 = (*out_edx);
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t130));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = t132;
    t133 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t131), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t130, xi_ld32(pnx_sp0 + (-564)), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x240u), out_ecx, out_edx);
    t134 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_edx = t134;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); t135 = (sqmdParseShapeTag_do_mdlview_printf_to_output((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t136 = (*out_ecx);
    t137 = (*out_edx);
    if ((uint8_t)t135 == 0u)
    {
        eax = t135;
        ecx = t136;
        edx = t137;
        goto L_102a092a;
    }
    eax = t135;
    ecx = t136;
    E_102a078b: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); pnx_callee_eax = (*out_eax); *out_ecx = ecx; t138 = (sqshIOLoadByFormat((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0u, 0u, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t139 = (*out_ecx);
    t140 = (*out_edx);
    if (t138 == 0u)
    {
        eax = t138;
        ecx = t139;
        edx = t140;
        goto L_102a092a;
    }
    edx = t140;
    ebp = t138;
    E_102a07a2: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-572), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    t141 = xi_ld32(pnx_sp0 + (-540));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t141));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(arg1));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    *out_ecx = t141;
    t142 = (sqmdModelFindShapeByName(arg1, t141, (uint32_t)(pnx_sp0_src + (uint32_t)(-520)), (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t143 = (*out_ecx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
    t144 = xi_ld32(pnx_sp0 + (-532));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t144));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(arg1));
    *out_eax = t144;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-516));
    t145 = (SqmdModel_LookupKind2(arg1, t144, (uint32_t)(pnx_sp0_src + (uint32_t)(-516)), (pnx_sp0_src - 0x254u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t146 = (*out_edx);
    t147 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t147));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(t145));
    *out_ecx = t147;
    *out_edx = t146;
    { xi_st32(pnx_sp0 + (-592), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-588), (uint32_t)(xi_ld32(pnx_sp0 + (-588)))); xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516)))); pnx_callee_eax = (*out_eax); t148 = (sqskSkeletonGetNode(XI_CAST(uint32_t *, t145), t147, (pnx_sp0_src - 0x25cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t149 = (*out_ecx);
    t150 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-550)) == 0u)
    {
        eax = (t148 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-550));
        ecx = t149;
        edi = t148 + 0x24u;
        goto L_102a085e;
    }
    eax = (t148 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-550));
    ecx = t149;
    edx = t150;
    esi = t142;
    edi = t148 + 0x24u;
    E_102a07e1: ;
    if ((XI_GLOBAL(uint8_t, 0x109a2796u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x109a2796u));
        goto L_102a085e;
    }
    E_102a07ea: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) - 0xf0001u > 4u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi)) - 0xf0001u;
        goto L_102a085e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi)) - 0xf0001u;
    E_102a07f6: ;
    switch (eax)
    {
    case 1: goto L_102a082e;
    case 4: goto L_102a0837;
    case 0: goto L_102a0840;
    case 2: goto L_102a0849;
    case 3: goto L_102a0852;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_102a05ed: ;
    E_102a05ed: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcfb0u));
    t76 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t76));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t77 = sqScript_TokenEquals(XI_CAST(unsigned char *, t76), 0x103bcfb0u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t76, out_ecx, out_edx); }
    t78 = (*out_ecx);
    t79 = (*out_edx);
    if (t77 != 0u)
    {
        eax = t77;
        ecx = t78;
        goto L_102a060d;
    }
    ecx = t78;
    edx = t79;
    E_102a0603: ;
    xi_st8(pnx_sp0 + (-547), (uint8_t)(0xffu));
    goto L_102a073e;
L_102a060d: ;
    E_102a060d: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcfa8u));
    t80 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t80));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t81 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfa8u, (*out_eax), (*out_ebx), t80, (pnx_sp0_src - 0x23cu), t80, out_ecx, out_edx); }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    if (t81 != 0u)
    {
        ecx = t82;
        edx = t83;
        goto L_102a062d;
    }
    ecx = t82;
    edx = t83;
    E_102a0623: ;
    xi_st8(pnx_sp0 + (-550), (uint8_t)(0xffu));
    goto L_102a073e;
L_102a062d: ;
    E_102a062d: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcfa0u));
    t84 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t84));
    *out_ebx = arg1;
    *out_eax = t84;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t85 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfa0u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t84, out_ecx, out_edx); }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    if (t85 != 0u)
    {
        eax = t85;
        edx = t87;
        goto L_102a064d;
    }
    ecx = t86;
    edx = t87;
    E_102a0643: ;
    xi_st8(pnx_sp0 + (-549), (uint8_t)(0xffu));
    goto L_102a073e;
L_102a064d: ;
    E_102a064d: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcf94u));
    t88 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t88));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t89 = sqScript_TokenEquals(XI_CAST(unsigned char *, t88), 0x103bcf94u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t88, out_ecx, out_edx); }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if (t89 != 0u)
    {
        eax = t89;
        ecx = t90;
        goto L_102a066d;
    }
    ecx = t90;
    edx = t91;
    E_102a0663: ;
    xi_st8(pnx_sp0 + (-548), (uint8_t)(0xffu));
    goto L_102a073e;
L_102a066d: ;
    E_102a066d: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcf88u));
    t92 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t92));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t93 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf88u, (*out_eax), (*out_ebx), t92, (pnx_sp0_src - 0x23cu), t92, out_ecx, out_edx); }
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        ecx = t94;
        edx = t95;
        goto L_102a068d;
    }
    ecx = t94;
    edx = t95;
    E_102a0683: ;
    xi_st8(pnx_sp0 + (-546), (uint8_t)(0xffu));
    goto L_102a073e;
L_102a068d: ;
    E_102a068d: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcf80u));
    t96 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t96));
    *out_ebx = arg1;
    *out_eax = t96;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t97 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf80u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t96, out_ecx, out_edx); }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    if (t97 != 0u)
    {
        eax = t97;
        edx = t99;
        goto L_102a06c3;
    }
    eax = t97;
    ecx = t98;
    edx = t99;
    E_102a06a3: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x394u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b27fcu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t100 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcf80u));
    eax = t100;
    ecx = t101;
    edx = t102;
    loc_244 = 0x103bcf80u;
L_102a0731: ;
    E_102a0731: ;
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x103bcf48u));
    *out_ebx = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-580), (uint32_t)(loc_244)); sq_debug_printf(0x103bcf48u, (pnx_sp0_src - 0x24cu), &pnx_callee_eax, out_ecx, out_edx); }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
    goto L_102a073e;
L_102a06c3: ;
    E_102a06c3: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcf78u));
    t103 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t103));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t104 = sqScript_TokenEquals(XI_CAST(unsigned char *, t103), 0x103bcf78u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x23cu), t103, out_ecx, out_edx); }
    t105 = (*out_ecx);
    t106 = (*out_edx);
    if (t104 != 0u)
    {
        eax = t104;
        ecx = t105;
        goto L_102a06f9;
    }
    eax = t104;
    ecx = t105;
    edx = t106;
    E_102a06d9: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x395u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b27fcu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t107 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t108 = (*out_ecx);
    t109 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcf78u));
    eax = t107;
    ecx = t108;
    edx = t109;
    loc_244 = 0x103bcf78u;
    goto L_102a0731;
L_102a06f9: ;
    E_102a06f9: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcf6cu));
    t110 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t110));
    *out_ebx = arg1;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(xi_ld32(pnx_sp0 + (-560)))); xi_st32(pnx_sp0 + (-556), (uint32_t)(xi_ld32(pnx_sp0 + (-556)))); xi_st32(pnx_sp0 + (-552), (uint32_t)(xi_ld32(pnx_sp0 + (-552)))); xi_st32(pnx_sp0 + (-548), (uint32_t)(xi_ld32(pnx_sp0 + (-548)))); xi_st32(pnx_sp0 + (-544), (uint32_t)(xi_ld32(pnx_sp0 + (-544)))); t111 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf6cu, (*out_eax), (*out_ebx), t110, (pnx_sp0_src - 0x23cu), t110, out_ecx, out_edx); }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    if (t111 != 0u)
    {
        eax = t111;
        ecx = t112;
        edx = t113;
        goto L_102a07fd;
    }
    eax = t111;
    ecx = t112;
    edx = t113;
    E_102a0713: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x396u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b27fcu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t114 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(0x103bcf94u));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcf6cu));
    eax = t114;
    ecx = t115;
    edx = t116;
    loc_244 = 0x103bcf6cu;
    goto L_102a0731;
L_102a07fd: ;
    E_102a07fd: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x398u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t122 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t123 = (*out_edx);
    t124 = xi_ld32(pnx_sp0 + (-544));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t124));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bd0bcu));
    *out_ebx = arg1;
    *out_edx = t123;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(t124)); t125 = sq_debug_printf(0x103bd0bcu, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t126 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t126;
    return t125 & 0xffffff00u;
L_102a082e: ;
    E_102a082e: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    { pnx_callee_eax = (*out_eax); t160 = sqsdSampling_BakeOntoShape(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x244u), esi, ebp, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t161 = (*out_ecx);
    eax = t160;
    ecx = t161;
L_102a0859: ;
    E_102a0859: ;
    ebp = eax;
L_102a085e: ;
    E_102a085e: ;
    t162 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(t162));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(3u));
    t163 = xi_ld32(pnx_sp0 + (-536));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(t163));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(arg1));
    *out_edx = t163;
    (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, ecx), t162, arg1, t163, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x24cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t164 = (*out_ecx);
    t165 = (*out_edx);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t162));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(3u));
    t166 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t166));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(arg1));
    *out_eax = t166;
    *out_edx = t165;
    t167 = SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t164), t162, arg1, t166, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x25cu), out_ecx, out_edx);
    t168 = (*out_edx);
    xi_st32(pnx_sp0 + (-604), (uint32_t)(0u));
    t169 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t169));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(arg1));
    *out_edx = t168;
    t170 = SqmdModel_in_file_sqmdModel_b(XI_CAST(unsigned char *, t169), t169, 0u, arg1, ebp, edi, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x270u), out_ecx, out_edx);
    t171 = (*out_ecx);
    t172 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-545)) == 0u)
    {
        eax = (t170 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-545));
        ecx = t171;
        edx = t172;
        esi = t162;
    }
    else
    {
        esi = t162;
    E_102a0897: ;
        t173 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x40u;
        t174 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t174), (uint32_t)(t173));
        eax = esi * 4u + t174;
        ecx = t173;
        edx = t174;
    }
    E_102a08a5: ;
    if (xi_ld8(pnx_sp0 + (-547)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-547));
    }
    else
    {
    E_102a08ad: ;
        t175 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x80u);
        t176 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t176), (uint32_t)(t175));
        eax = esi * 4u + t176;
        ecx = t175;
    }
    E_102a08bb: ;
    if (xi_ld8(pnx_sp0 + (-550)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-550));
    }
    else
    {
    E_102a08c3: ;
        t177 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 8u) << 8u;
        t178 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t178), (uint32_t)(t177));
        eax = esi * 4u + t178;
        ecx = t177;
    }
    E_102a08d1: ;
    if (xi_ld8(pnx_sp0 + (-549)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-549));
    }
    else
    {
    E_102a08d9: ;
        t179 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 0x20u) << 8u;
        t180 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t180), (uint32_t)(t179));
        eax = esi * 4u + t180;
        ecx = t179;
        edx = t180;
    }
    E_102a08e7: ;
    if (xi_ld8(pnx_sp0 + (-548)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-548));
    }
    else
    {
    E_102a08ef: ;
        t181 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 0x10u) << 8u;
        t182 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t182), (uint32_t)(t181));
        eax = esi * 4u + t182;
        ecx = t181;
    }
    E_102a08fd: ;
    if (xi_ld8(pnx_sp0 + (-546)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-546));
    }
    else
    {
    E_102a0905: ;
        t183 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x10u;
        t184 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t184), (uint32_t)(t183));
        eax = esi * 4u + t184;
        ecx = t183;
    }
    E_102a0913: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(xi_ld32(pnx_sp0 + (-568)))); t185 = SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), arg1, ebp, (pnx_sp0_src - 0x244u)); }
    t186 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = xi_ld32(pnx_sp0 + (-564));
    *out_edi = xi_ld32(pnx_sp0 + (-568));
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t186;
    return (t185 & 0xffffff00u) | (uint8_t)(t185 | 0xffu);
L_102a0837: ;
    E_102a0837: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t158 = sqsdAniso_BakeOntoShape(esi, ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t159 = (*out_ecx);
    eax = t158;
    ecx = t159;
    goto L_102a0859;
L_102a0840: ;
    E_102a0840: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t156 = sqshSpherigonConvert(XI_CAST(unsigned char *, (*out_ecx)), esi, ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx);
    t157 = (*out_ecx);
    eax = t156;
    ecx = t157;
    goto L_102a0859;
L_102a0849: ;
    E_102a0849: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t154 = sqsdGlow_BakeOntoShape(XI_CAST(unsigned char *, (*out_ecx)), esi, ebp, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx);
    t155 = (*out_ecx);
    eax = t154;
    ecx = t155;
    goto L_102a0859;
L_102a0852: ;
    E_102a0852: ;
    xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(esi)); xi_st32(pnx_sp0 + (-572), (uint32_t)(ebp)); pnx_callee_eax = (*out_eax); t152 = (sqsdCartoon_BakeOntoShape_Stub((pnx_sp0_src - 0x244u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t153 = (*out_ecx);
    eax = t152;
    ecx = t153;
    goto L_102a0859;
L_102a092a: ;
    E_102a092a: ;
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x3a2u));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-568), (uint32_t)(0x103bc974u)); t187 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x240u), &pnx_callee_eax, out_ecx, out_edx); }
    t188 = (*out_ecx);
    t189 = xi_ld32(pnx_sp0 + (-528));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(t189));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(0x103bcf08u));
    *out_ebx = arg1;
    *out_edx = t189;
    { xi_st32(pnx_sp0 + (-576), (uint32_t)(t189)); t190 = sq_debug_printf(0x103bcf08u, (pnx_sp0_src - 0x248u), &pnx_callee_eax, out_ecx, out_edx); }
    t191 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-556));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-560));
    *out_edx = t191;
    return t190 & 0xffffff00u;
}
