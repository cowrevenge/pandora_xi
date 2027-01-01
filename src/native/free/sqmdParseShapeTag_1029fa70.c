/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029fa70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseShapeTag_1029fa70.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqsdCartoon_BakeOntoShape_Stub_10299860.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseShapeTag_step_sqmdParseFloat_102afda0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "sqshIOLoadByFormat_102b0630.h"
#include "sqshSpherigonConvert_10290fe0.h"

uint32_t sqmdParseShapeTag(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_27c;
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
    case 0x1029faaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-612)); in_ebx = xi_ld32(pnx_sp0 + (-608)); *out_ebp = xi_ld32(pnx_sp0 + (-612)); *out_ebx = xi_ld32(pnx_sp0 + (-608)); *out_edi = xi_ld32(pnx_sp0 + (-616)); goto E_1029faaa;
    case 0x1029fadcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-612)); in_ebx = xi_ld32(pnx_sp0 + (-608)); *out_ebp = xi_ld32(pnx_sp0 + (-612)); *out_ebx = xi_ld32(pnx_sp0 + (-608)); goto E_1029fadc;
    case 0x1029fc1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fc1d;
    case 0x1029fc33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fc33;
    case 0x1029fc48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fc48;
    case 0x1029fc7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fc7a;
    case 0x1029fc90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fc90;
    case 0x1029fc98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fc98;
    case 0x1029fcaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcae;
    case 0x1029fcb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcb8;
    case 0x1029fcceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcce;
    case 0x1029fcd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcd8;
    case 0x1029fceeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcee;
    case 0x1029fcf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fcf8;
    case 0x1029fd0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd0e;
    case 0x1029fd18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd18;
    case 0x1029fd2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd2e;
    case 0x1029fd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd38;
    case 0x1029fd4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd4e;
    case 0x1029fd6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd6e;
    case 0x1029fd84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fd84;
    case 0x1029fda4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fda4;
    case 0x1029fdbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fdbe;
    case 0x1029fddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_27c = xi_ld32(pnx_sp0 + (-636)); goto E_1029fddc;
    case 0x1029fde9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fde9;
    case 0x1029fdfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_1029fdfe;
    case 0x1029fe36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe36;
    case 0x1029fe4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe4d;
    case 0x1029fe6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe6c;
    case 0x1029fe76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe76;
    case 0x1029fe83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe83;
    case 0x1029fe8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fe8a;
    case 0x1029febcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029febc;
    case 0x1029fec5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fec5;
    case 0x1029feceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fece;
    case 0x1029fed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fed7;
    case 0x1029fee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fee0;
    case 0x1029fee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029fee7;
    case 0x1029feecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029feec;
    case 0x1029ff29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff29;
    case 0x1029ff37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff37;
    case 0x1029ff3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff3f;
    case 0x1029ff4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff4d;
    case 0x1029ff55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff55;
    case 0x1029ff63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff63;
    case 0x1029ff6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff6b;
    case 0x1029ff79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff79;
    case 0x1029ff81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff81;
    case 0x1029ff8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff8f;
    case 0x1029ff97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ff97;
    case 0x1029ffa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029ffa5;
    case 0x1029ffbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_1029ffbc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-608), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    xi_st8(pnx_sp0 + (-593), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-601), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-594), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-596), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-595), (uint8_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-576));
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t1 = (SqMatrixConnect_SetIdentity((uint32_t)(pnx_sp0_src + (uint32_t)(-576)), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-588))));
    *out_ebx = in_ebx & 0xffffff00u;
    t3 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-588)), (*out_eax), (pnx_sp0_src - 0x274u), &pnx_callee_eax, out_ecx);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_1029fadc;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    E_1029faaa: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2deu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t6 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcff0u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcb40u));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t8;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcff0u)); t9 = sq_debug_printf(0x103bcb40u, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t10;
    return t9 & 0xffffff00u;
L_1029fadc: ;
    E_1029fadc: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(3u));
    t11 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t11;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-612), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-608), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t12 = (sqmdModel_ptr_list_find(arg1, t11, 3u, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((uint8_t)t12 == 0u)
    {
        eax = t12;
        edx = t14;
        goto L_1029fb2e;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2deu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcff0u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bcb24u));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = t17;
    *out_edx = t16;
    { xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcff0u)); t18 = sq_debug_printf(0x103bcb24u, (pnx_sp0_src - 0x284u), &pnx_callee_eax, out_ecx, out_edx); }
    t19 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t19;
    return t18 & 0xffffff00u;
L_1029fb2e: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-592))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t20 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-592)), (*out_eax), (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        ecx = t21;
        goto L_1029fb71;
    }
    eax = t20;
    ecx = t21;
    edx = t22;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2dfu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t23 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcefcu));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcb40u));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t25;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcefcu)); t26 = sq_debug_printf(0x103bcb40u, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t27 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t27;
    return t26 & 0xffffff00u;
L_1029fb71: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(1u));
    t28 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t28;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t29 = (sqmdModel_ptr_list_find(arg1, t28, 1u, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((uint8_t)t29 != 0u)
    {
        eax = t29;
        edx = t31;
        goto L_1029fbc5;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2dfu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(1u));
    *out_eax = t34;
    *out_ecx = t32;
    *out_edx = t33;
    { pnx_callee_eax = (*out_eax); t35 = (SqmdModel_ItemKindName(1u, &pnx_callee_eax), pnx_callee_eax); }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bcbe8u));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t37;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(t35)); t38 = sq_debug_printf(0x103bcbe8u, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t39 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t39;
    return t38 & 0xffffff00u;
L_1029fbc5: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-584))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t40 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-584)), (*out_eax), (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 0u)
    {
        eax = t40;
        ecx = t41;
        goto L_1029fc08;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2e0u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t43 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcfe4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bc94cu));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t45;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcfe4u)); t46 = sq_debug_printf(0x103bc94cu, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t47 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t47;
    return t46 & 0xffffff00u;
L_1029fc08: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-600))));
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t48 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-600)), (*out_eax), (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if ((uint8_t)t48 == 0u)
    {
        eax = t48;
        ecx = t49;
        edx = t50;
        ebx = in_ebx & 0xffffff00u;
        goto L_1029fdfe;
    }
    ecx = t49;
    edx = t50;
    ebx = in_ebx & 0xffffff00u;
L_1029fc1d: ;
    E_1029fc1d: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103b3ec4u));
    t51 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t51));
    *out_ebx = ebx;
    *out_eax = t51;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t52 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103b3ec4u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t51, out_ecx, out_edx); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (t52 != 0u)
    {
        eax = t52;
        ecx = t53;
        goto L_1029fc7a;
    }
    eax = t52;
    edx = t54;
    E_1029fc33: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); xi_st32(pnx_sp0 + (-596), (uint32_t)(xi_ld32(pnx_sp0 + (-596)))); t55 = sqmdParseShapeTag_step_sqmdParseFloat(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576))), (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x270u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if ((uint8_t)t55 != 0u)
    {
        eax = t55;
        ecx = t56;
        goto L_1029fde9;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    E_1029fc48: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2e2u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t58 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b3ec4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcfc4u));
    *out_ebx = ebx;
    *out_edx = t60;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b3ec4u)); t61 = sq_debug_printf(0x103bcfc4u, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t62 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t62;
    return t61 & 0xffffff00u;
L_1029fc7a: ;
    E_1029fc7a: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcfbcu));
    t63 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t63));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t64 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfbcu, (*out_eax), (*out_ebx), t63, (pnx_sp0_src - 0x274u), t63, out_ecx, out_edx); }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    if (t64 != 0u)
    {
        ecx = t65;
        edx = t66;
        goto L_1029fc98;
    }
    eax = t64;
    ecx = t65;
    E_1029fc90: ;
    ebx = (ebx & 0xffffff00u) | (uint8_t)(ebx | 0xffu);
L_1029fde9: ;
    E_1029fde9: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-600))));
    *out_ebx = ebx;
    *out_eax = eax;
    t108 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-600)), (*out_eax), (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    if ((uint8_t)t108 != 0u)
    {
        ecx = t109;
        edx = t110;
        goto L_1029fc1d;
    }
    eax = t108;
    ecx = t109;
    edx = t110;
L_1029fdfe: ;
    E_1029fdfe: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t116 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x278u), out_ecx, out_edx);
    t117 = (*out_edx);
    t118 = xi_ld32(pnx_sp0 + (-584));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(t118));
    *out_ecx = t118;
    { pnx_callee_eax = (*out_eax); t119 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), pnx_callee_eax); }
    t120 = (*out_ecx);
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t119));
    xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t120), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t119, xi_ld32(pnx_sp0 + (-620)), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x278u), out_ecx, out_edx);
    t121 = (*out_ecx);
    t122 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = t122;
    { pnx_callee_eax = (*out_eax); *out_ecx = t121; t123 = (sqmdParseShapeTag_do_mdlview_printf_to_output((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x27cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    if ((uint8_t)t123 == 0u)
    {
        eax = t123;
        ecx = t124;
        edx = t125;
        goto L_1029ffbc;
    }
    eax = t123;
    edx = t125;
    E_1029fe36: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); t126 = (sqshIOLoadByFormat((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0u, 0u, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x270u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if (t126 == 0u)
    {
        eax = t126;
        ecx = t127;
        edx = t128;
        goto L_1029ffbc;
    }
    ecx = t127;
    edi = t126;
    E_1029fe4d: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-580))));
    t129 = xi_ld32(pnx_sp0 + (-592));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t129));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(arg1));
    *out_eax = t129;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-580));
    t130 = (sqmdModelFindShapeByName(arg1, t129, (uint32_t)(pnx_sp0_src + (uint32_t)(-580)), (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t131 = (*out_ecx);
    t132 = (*out_edx);
    if (xi_ld8(pnx_sp0 + (-601)) == 0u)
    {
        eax = t130;
        edx = t132;
        goto L_1029feec;
    }
    eax = t130;
    ecx = (t131 & 0xffffff00u) | xi_ld8(pnx_sp0 + (-601));
    edx = t132;
    E_1029fe6c: ;
    if ((XI_GLOBAL(uint8_t, 0x109a2796u)) != 0u) goto L_1029feec;
    E_1029fe76: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax)) - 0xf0001u > 4u) goto L_1029feec;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax)) - 0xf0001u;
    E_1029fe83: ;
    switch (ecx)
    {
    case 1: goto L_1029febc;
    case 4: goto L_1029fec5;
    case 0: goto L_1029fece;
    case 2: goto L_1029fed7;
    case 3: goto L_1029fee0;
    default: XI_TRAP(0u, "switch");
    }
    return 0;
L_1029fc98: ;
    E_1029fc98: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcfb0u));
    t67 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t67));
    *out_ebx = ebx;
    *out_eax = t67;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t68 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfb0u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t67, out_ecx, out_edx); }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0u)
    {
        eax = t68;
        edx = t70;
        goto L_1029fcb8;
    }
    eax = t68;
    ecx = t69;
    E_1029fcae: ;
    xi_st8(pnx_sp0 + (-593), (uint8_t)(0xffu));
    goto L_1029fde9;
L_1029fcb8: ;
    E_1029fcb8: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcfa8u));
    t71 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t71));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t72 = sqScript_TokenEquals(XI_CAST(unsigned char *, t71), 0x103bcfa8u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t71, out_ecx, out_edx); }
    t73 = (*out_ecx);
    if (t72 != 0u)
    {
        eax = t72;
        ecx = t73;
        goto L_1029fcd8;
    }
    eax = t72;
    ecx = t73;
    E_1029fcce: ;
    xi_st8(pnx_sp0 + (-601), (uint8_t)(0xffu));
    goto L_1029fde9;
L_1029fcd8: ;
    E_1029fcd8: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcfa0u));
    t74 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t74));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t75 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcfa0u, (*out_eax), (*out_ebx), t74, (pnx_sp0_src - 0x274u), t74, out_ecx, out_edx); }
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (t75 != 0u)
    {
        ecx = t76;
        edx = t77;
        goto L_1029fcf8;
    }
    eax = t75;
    ecx = t76;
    E_1029fcee: ;
    xi_st8(pnx_sp0 + (-594), (uint8_t)(0xffu));
    goto L_1029fde9;
L_1029fcf8: ;
    E_1029fcf8: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcf94u));
    t78 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t78));
    *out_ebx = ebx;
    *out_eax = t78;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t79 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf94u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t78, out_ecx, out_edx); }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (t79 != 0u)
    {
        eax = t79;
        edx = t81;
        goto L_1029fd18;
    }
    eax = t79;
    ecx = t80;
    E_1029fd0e: ;
    xi_st8(pnx_sp0 + (-596), (uint8_t)(0xffu));
    goto L_1029fde9;
L_1029fd18: ;
    E_1029fd18: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcf88u));
    t82 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t82));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t83 = sqScript_TokenEquals(XI_CAST(unsigned char *, t82), 0x103bcf88u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t82, out_ecx, out_edx); }
    t84 = (*out_ecx);
    if (t83 != 0u)
    {
        eax = t83;
        ecx = t84;
        goto L_1029fd38;
    }
    eax = t83;
    ecx = t84;
    E_1029fd2e: ;
    xi_st8(pnx_sp0 + (-595), (uint8_t)(0xffu));
    goto L_1029fde9;
L_1029fd38: ;
    E_1029fd38: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcf80u));
    t85 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t85));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t86 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf80u, (*out_eax), (*out_ebx), t85, (pnx_sp0_src - 0x274u), t85, out_ecx, out_edx); }
    t87 = (*out_ecx);
    t88 = (*out_edx);
    if (t86 != 0u)
    {
        ecx = t87;
        edx = t88;
        goto L_1029fd6e;
    }
    eax = t86;
    ecx = t87;
    edx = t88;
    E_1029fd4e: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2e9u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b27fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t89 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf80u));
    eax = t89;
    ecx = t90;
    edx = t91;
    loc_27c = 0x103bcf80u;
L_1029fddc: ;
    E_1029fddc: ;
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x103bcf48u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-636), (uint32_t)(loc_27c)); t106 = sq_debug_printf(0x103bcf48u, (pnx_sp0_src - 0x284u), &pnx_callee_eax, out_ecx, out_edx); }
    t107 = (*out_ecx);
    eax = t106;
    ecx = t107;
    goto L_1029fde9;
L_1029fd6e: ;
    E_1029fd6e: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcf78u));
    t92 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t92));
    *out_ebx = ebx;
    *out_eax = t92;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t93 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bcf78u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t92, out_ecx, out_edx); }
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        eax = t93;
        edx = t95;
        goto L_1029fda4;
    }
    eax = t93;
    ecx = t94;
    edx = t95;
    E_1029fd84: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2eau));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b27fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t96 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcfa8u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf78u));
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_27c = 0x103bcf78u;
    goto L_1029fddc;
L_1029fda4: ;
    E_1029fda4: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x103bcf6cu));
    t99 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t99));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-616), (uint32_t)(xi_ld32(pnx_sp0 + (-616)))); xi_st32(pnx_sp0 + (-612), (uint32_t)(xi_ld32(pnx_sp0 + (-612)))); xi_st32(pnx_sp0 + (-608), (uint32_t)(xi_ld32(pnx_sp0 + (-608)))); xi_st32(pnx_sp0 + (-604), (uint32_t)(xi_ld32(pnx_sp0 + (-604)))); xi_st32(pnx_sp0 + (-600), (uint32_t)(xi_ld32(pnx_sp0 + (-600)))); t100 = sqScript_TokenEquals(XI_CAST(unsigned char *, t99), 0x103bcf6cu, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x274u), t99, out_ecx, out_edx); }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != 0u)
    {
        eax = t100;
        ecx = t101;
        edx = t102;
        goto L_1029fe8a;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
    E_1029fdbe: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2ebu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b27fcu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t103 = sq_debug_printf(0x103b27fcu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103bcf94u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf6cu));
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_27c = 0x103bcf6cu;
    goto L_1029fddc;
L_1029fe8a: ;
    E_1029fe8a: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2edu));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t111 = (*out_ecx);
    t112 = (*out_edx);
    t113 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf28u));
    *out_ebx = ebx;
    *out_eax = t113;
    *out_edx = t112;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(t113)); t114 = sq_debug_printf(0x103bcf28u, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t115 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t115;
    return t114 & 0xffffff00u;
L_1029febc: ;
    E_1029febc: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t142 = sqsdSampling_BakeOntoShape(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (pnx_sp0_src - 0x274u), eax, edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
L_1029fee7: ;
    E_1029fee7: ;
    edi = eax;
L_1029feec: ;
    E_1029feec: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_esi));
    t144 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x58u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(t144));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(3u));
    t145 = xi_ld32(pnx_sp0 + (-588));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t145));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(arg1));
    *out_eax = eax;
    t146 = (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t145), t144, arg1, t145, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t147 = (*out_ecx);
    xi_st32(pnx_sp0 + (-640), (uint32_t)(t144));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(3u));
    t148 = xi_ld32(pnx_sp0 + (-584));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(t148));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(arg1));
    *out_edx = t148;
    SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t147), t144, arg1, t148, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x290u), out_ecx, out_edx);
    t149 = (*out_edx);
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0xffu));
    t150 = xi_ld32(pnx_sp0 + (-580));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(t150));
    xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-576))));
    xi_st32(pnx_sp0 + (-668), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-672), (uint32_t)(arg1));
    *out_eax = t150;
    *out_edx = t149;
    t151 = SqmdModel_in_file_sqmdModel_b(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-576))), t150, 0xffu, arg1, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(-576)), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x2a4u), out_ecx, out_edx);
    t152 = (*out_ecx);
    t153 = (*out_edx);
    if ((uint8_t)ebx == 0u)
    {
        eax = t151;
        ecx = t152;
        edx = t153;
        esi = t144;
    }
    else
    {
        esi = t144;
    E_1029ff29: ;
        t154 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x40u;
        t155 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t155), (uint32_t)(t154));
        eax = esi * 4u + t155;
        ecx = t154;
        edx = t155;
    }
    E_1029ff37: ;
    if (xi_ld8(pnx_sp0 + (-593)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-593));
    }
    else
    {
    E_1029ff3f: ;
        t156 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x80u);
        t157 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t157), (uint32_t)(t156));
        eax = esi * 4u + t157;
        ecx = t156;
    }
    E_1029ff4d: ;
    if (xi_ld8(pnx_sp0 + (-601)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-601));
    }
    else
    {
    E_1029ff55: ;
        t158 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 8u) << 8u;
        t159 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t159), (uint32_t)(t158));
        eax = esi * 4u + t159;
        ecx = t158;
    }
    E_1029ff63: ;
    if (xi_ld8(pnx_sp0 + (-594)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-594));
    }
    else
    {
    E_1029ff6b: ;
        t160 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 0x20u) << 8u;
        t161 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t161), (uint32_t)(t160));
        eax = esi * 4u + t161;
        ecx = t160;
        edx = t161;
    }
    E_1029ff79: ;
    if (xi_ld8(pnx_sp0 + (-596)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-596));
    }
    else
    {
    E_1029ff81: ;
        t162 = (xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) >> 8u | 0x10u) << 8u;
        t163 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t163), (uint32_t)(t162));
        eax = esi * 4u + t163;
        ecx = t162;
    }
    E_1029ff8f: ;
    if (xi_ld8(pnx_sp0 + (-595)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-595));
    }
    else
    {
    E_1029ff97: ;
        t164 = xi_ld32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u)))) | 0x10u;
        t165 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x54u));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + t165), (uint32_t)(t164));
        eax = esi * 4u + t165;
        ecx = t164;
    }
    E_1029ffa5: ;
    xi_st32(pnx_sp0 + (-624), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-620), (uint32_t)(xi_ld32(pnx_sp0 + (-620)))); t166 = SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), arg1, edi, (pnx_sp0_src - 0x278u)); }
    t167 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = xi_ld32(pnx_sp0 + (-620));
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t167;
    return (t166 & 0xffffff00u) | (uint8_t)(t166 | 0xffu);
L_1029fec5: ;
    E_1029fec5: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t140 = sqsdAniso_BakeOntoShape(eax, edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x274u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx);
    t141 = (*out_edx);
    eax = t140;
    edx = t141;
    goto L_1029fee7;
L_1029fece: ;
    E_1029fece: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t138 = sqshSpherigonConvert(XI_CAST(unsigned char *, (*out_ecx)), eax, edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x274u), &pnx_callee_eax, out_ecx, out_edx);
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
    goto L_1029fee7;
L_1029fed7: ;
    E_1029fed7: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    t136 = sqsdGlow_BakeOntoShape(XI_CAST(unsigned char *, (*out_ecx)), eax, edi, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x274u), &pnx_callee_eax, out_ecx, out_edx);
    t137 = (*out_edx);
    eax = t136;
    edx = t137;
    goto L_1029fee7;
L_1029fee0: ;
    E_1029fee0: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(eax)); xi_st32(pnx_sp0 + (-620), (uint32_t)(edi)); pnx_callee_eax = (*out_eax); t134 = (sqsdCartoon_BakeOntoShape_Stub((pnx_sp0_src - 0x274u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
    goto L_1029fee7;
L_1029ffbc: ;
    E_1029ffbc: ;
    xi_st32(pnx_sp0 + (-620), (uint32_t)(0x2f7u));
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bc974u)); t168 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x278u), &pnx_callee_eax, out_ecx, out_edx); }
    t169 = (*out_ecx);
    t170 = xi_ld32(pnx_sp0 + (-584));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t170));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bcf08u));
    *out_ebx = ebx;
    *out_edx = t170;
    { xi_st32(pnx_sp0 + (-632), (uint32_t)(t170)); t171 = sq_debug_printf(0x103bcf08u, (pnx_sp0_src - 0x280u), &pnx_callee_eax, out_ecx, out_edx); }
    t172 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = in_esi;
    *out_edi = xi_ld32(pnx_sp0 + (-616));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    *out_edx = t172;
    return t171 & 0xffffff00u;
}
