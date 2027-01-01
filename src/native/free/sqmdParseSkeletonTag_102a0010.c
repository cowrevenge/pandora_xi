/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a0010.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdParseSkeletonTag_102a0010.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqhiNode_Create_10291b90.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sq_debug_printf_102858b0.h"
#include "sqmdDMBBuildUpdaters_shared_step_10291f20.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdParseFloat_wrapper_102afd10.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseSkeletonTag_step_sqmdParseFloat_102afd50.h"
#include "sqskIOLoadByFormat_102b09c0.h"
#include "sqskJointNew_10291380.h"

uint32_t sqmdParseSkeletonTag(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_22c;
    uint32_t loc_230;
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
    case 0x102a002fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-540)); in_esi = xi_ld32(pnx_sp0 + (-536)); in_ebp = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebp = xi_ld32(pnx_sp0 + (-532)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-540)); *out_esi = xi_ld32(pnx_sp0 + (-536)); goto E_102a002f;
    case 0x102a0052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-540)); in_esi = xi_ld32(pnx_sp0 + (-536)); in_ebp = xi_ld32(pnx_sp0 + (-532)); in_ebx = xi_ld32(pnx_sp0 + (-528)); *out_ebp = xi_ld32(pnx_sp0 + (-532)); *out_ebx = xi_ld32(pnx_sp0 + (-528)); *out_edi = xi_ld32(pnx_sp0 + (-540)); *out_esi = xi_ld32(pnx_sp0 + (-536)); goto E_102a0052;
    case 0x102a006du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_102a006d;
    case 0x102a00a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a00a5;
    case 0x102a00b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; goto E_102a00b6;
    case 0x102a00d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a00d9;
    case 0x102a00eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a00ee;
    case 0x102a0108u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0108;
    case 0x102a012bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a012b;
    case 0x102a0141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0141;
    case 0x102a0155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0155;
    case 0x102a0178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0178;
    case 0x102a018eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a018e;
    case 0x102a019eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a019e;
    case 0x102a01c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a01c1;
    case 0x102a01dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a01db;
    case 0x102a01efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a01ef;
    case 0x102a0204u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0204;
    case 0x102a0219u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0219;
    case 0x102a0251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0251;
    case 0x102a0268u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a0268;
    case 0x102a026cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a026c;
    case 0x102a0280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_22c = xi_ld32(pnx_sp0 + (-556)); goto E_102a0280;
    case 0x102a02b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02b7;
    case 0x102a02c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02c1;
    case 0x102a02c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02c5;
    case 0x102a02cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02cf;
    case 0x102a02dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02dc;
    case 0x102a02fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a02fc;
    case 0x102a031cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a031c;
    case 0x102a033cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_102a033c;
    case 0x102a035au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_230 = xi_ld32(pnx_sp0 + (-560)); loc_22c = xi_ld32(pnx_sp0 + (-556)); goto E_102a035a;
    default: break;
    }

    xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-520))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-520));
    t1 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-520)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a0052;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    E_102a002f: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x33bu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bd0acu));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcb40u));
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    loc_22c = 0x103bd0acu;
    loc_230 = 0x103bcb40u;
L_102a035a: ;
    E_102a035a: ;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-556), (uint32_t)(loc_22c)); t120 = sq_debug_printf(loc_230, (pnx_sp0_src - 0x234u), &pnx_callee_eax, out_ecx, out_edx); }
    t121 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-528));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_ebp = xi_ld32(pnx_sp0 + (-532));
    *out_edx = t121;
    return t120 & 0xffffff00u;
L_102a0052: ;
    E_102a0052: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(2u));
    t7 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(arg1));
    *out_eax = eax;
    *out_ecx = t7;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-536), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-532), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-528), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); xi_st32(pnx_sp0 + (-520), (uint32_t)(xi_ld32(pnx_sp0 + (-520)))); pnx_callee_eax = (*out_eax); pnx_callee_esi = (*out_esi); t8 = (sqmdModel_ptr_list_find(arg1, t7, 2u, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((uint8_t)t8 == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102a00a5;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
    E_102a006d: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x33bu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t11 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t12 = (*out_ecx);
    t13 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bd0acu));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(0x103bcb24u));
    *out_ebx = 0u;
    *out_edx = t13;
    { xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bd0acu)); t14 = sq_debug_printf(0x103bcb24u, (pnx_sp0_src - 0x238u), &pnx_callee_eax, out_ecx, out_edx); }
    t15 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-528));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_ebp = xi_ld32(pnx_sp0 + (-532));
    *out_edx = t15;
    return t14 & 0xffffff00u;
L_102a00a5: ;
    E_102a00a5: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-516))));
    *out_ebx = 0u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-516));
    t16 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-516)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if ((uint8_t)t16 != 0u)
    {
        eax = t16;
        edx = t18;
        goto L_102a00d9;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    E_102a00b6: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x33cu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t19 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bd09cu));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bc94cu));
    eax = t19;
    ecx = t20;
    edx = t21;
    ebx = 0u;
    loc_22c = 0x103bd09cu;
    loc_230 = 0x103bc94cu;
    goto L_102a035a;
L_102a00d9: ;
    E_102a00d9: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
    *out_ebx = 0u;
    *out_eax = eax;
    t22 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    if ((uint8_t)t22 == 0u)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        ebx = 0u;
        ebp = 0u;
        goto L_102a0219;
    }
    eax = t22;
    ecx = t23;
    ebx = 0u;
L_102a00ee: ;
    E_102a00ee: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103b42e4u));
    t25 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t25));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); t26 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103b42e4u, (*out_eax), (*out_ebx), t25, (pnx_sp0_src - 0x228u), t25, out_ecx, out_edx); }
    t27 = (*out_ecx);
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        ecx = t27;
        edx = t28;
        goto L_102a031c;
    }
    eax = t26;
    ecx = t27;
    edx = t28;
    E_102a0108: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t29 = (SqhiNode_Create((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    { pnx_callee_eax = (*out_eax); t32 = (sqskJointNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x220u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t33 = (*out_ecx);
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
    *out_ebx = t32;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-524));
    t35 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if ((uint8_t)t35 == 0u)
    {
        eax = t35;
        ecx = t36;
        ebx = t32;
        ebp = t29;
        goto L_102a0204;
    }
    eax = t35;
    edx = t37;
    ebx = t32;
    ebp = t29;
L_102a012b: ;
    E_102a012b: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103bd090u));
    t38 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t38));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); t39 = sqScript_TokenEquals(XI_CAST(unsigned char *, t38), 0x103bd090u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x228u), t38, out_ecx, out_edx); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    if (t39 != 0u)
    {
        ecx = t40;
        edx = t41;
        goto L_102a0178;
    }
    eax = t39;
    ecx = t40;
    E_102a0141: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx + 0x5cu));
    *out_eax = eax;
    *out_edx = ebx + 0x5cu;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); pnx_callee_eax = (*out_eax); t42 = sqmdParseFloat_wrapper(0u, XI_CAST(unsigned char *, ecx), ebx + 0x5cu, (*out_edx), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if ((uint8_t)t42 != 0u)
    {
        eax = t42;
        edx = t44;
        goto L_102a01ef;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
    E_102a0155: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x342u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t45 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bd090u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcea4u));
    eax = t45;
    ecx = t46;
    edx = t47;
    loc_22c = 0x103bd090u;
    loc_230 = 0x103bcea4u;
    goto L_102a035a;
L_102a0178: ;
    E_102a0178: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x1038fcb8u));
    t48 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t48));
    *out_ebx = ebx;
    *out_eax = t48;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); t49 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x1038fcb8u, (*out_eax), (*out_ebx), edx, (pnx_sp0_src - 0x228u), t48, out_ecx, out_edx); }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 != 0u)
    {
        eax = t49;
        ecx = t50;
        goto L_102a01c1;
    }
    eax = t49;
    edx = t51;
    E_102a018e: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx + 0x78u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); pnx_callee_eax = (*out_eax); t52 = sqmdParseFloat_wrapper(0u, XI_CAST(unsigned char *, ebx + 0x78u), ebx + 0x78u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if ((uint8_t)t52 != 0u)
    {
        eax = t52;
        edx = t54;
        goto L_102a01ef;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
    E_102a019e: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x343u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t55 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x1038fcb8u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcea4u));
    eax = t55;
    ecx = t56;
    edx = t57;
    loc_22c = 0x1038fcb8u;
    loc_230 = 0x103bcea4u;
    goto L_102a035a;
L_102a01c1: ;
    E_102a01c1: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x103bd088u));
    t58 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t58));
    *out_ebx = ebx;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); xi_st32(pnx_sp0 + (-532), (uint32_t)(xi_ld32(pnx_sp0 + (-532)))); xi_st32(pnx_sp0 + (-528), (uint32_t)(xi_ld32(pnx_sp0 + (-528)))); xi_st32(pnx_sp0 + (-524), (uint32_t)(xi_ld32(pnx_sp0 + (-524)))); t59 = sqScript_TokenEquals(XI_CAST(unsigned char *, ecx), 0x103bd088u, (*out_eax), (*out_ebx), t58, (pnx_sp0_src - 0x228u), t58, out_ecx, out_edx); }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    if (t59 != 0u)
    {
        eax = t59;
        ecx = t60;
        edx = t61;
        goto L_102a02fc;
    }
    ecx = t60;
    edx = t61;
    E_102a01db: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx + 0x68u));
    *out_eax = ebx + 0x68u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); pnx_callee_eax = (*out_eax); t62 = sqmdParseSkeletonTag_step_sqmdParseFloat(0u, XI_CAST(unsigned char *, ecx), ebx + 0x68u, (*out_edx), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi); }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if ((uint8_t)t62 == 0u)
    {
        eax = t62;
        ecx = t63;
        edx = t64;
        goto L_102a02dc;
    }
    eax = t62;
    edx = t64;
L_102a01ef: ;
    E_102a01ef: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
    *out_ebx = ebx;
    *out_eax = eax;
    t65 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if ((uint8_t)t65 != 0u)
    {
        eax = t65;
        edx = t67;
        goto L_102a012b;
    }
    eax = t65;
    ecx = t66;
L_102a0204: ;
    E_102a0204: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-524))));
    *out_ebx = ebx;
    *out_eax = eax;
    t74 = sqParserIsDelimiter((uint32_t)(pnx_sp0_src + (uint32_t)(-524)), (*out_eax), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx);
    t75 = (*out_ecx);
    t76 = (*out_edx);
    if ((uint8_t)t74 != 0u)
    {
        eax = t74;
        ecx = t75;
        goto L_102a00ee;
    }
    eax = t74;
    ecx = t75;
    edx = t76;
L_102a0219: ;
    E_102a0219: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0u));
    *out_eax = eax;
    t80 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, ecx), 0u, 0u, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x22cu), out_ecx, out_edx);
    t81 = (*out_ecx);
    t82 = xi_ld32(pnx_sp0 + (-516));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t82));
    *out_ecx = t81;
    *out_edx = t82;
    { pnx_callee_eax = (*out_eax); t83 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), pnx_callee_eax); }
    t84 = (*out_ecx);
    t85 = (*out_edx);
    xi_st32(pnx_sp0 + (-548), (uint32_t)(t83));
    xi_st32(pnx_sp0 + (-552), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    *out_edx = t85;
    t86 = SqmdModel_in_file_sqmdModel_d(XI_CAST(unsigned char *, t84), (uint32_t)(pnx_sp0_src + (uint32_t)(-512)), t83, xi_ld32(pnx_sp0 + (-544)), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x22cu), out_ecx, out_edx);
    t87 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_edi = arg1;
    *out_edx = t87;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512)); t88 = (sqmdParseShapeTag_do_mdlview_printf_to_output((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x230u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    if ((uint8_t)t88 == 0u)
    {
        eax = t88;
        ecx = t89;
        edx = t90;
        goto L_102a033c;
    }
    eax = t88;
    ecx = t89;
    E_102a0251: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-512))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-512));
    { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); xi_st32(pnx_sp0 + (-536), (uint32_t)(xi_ld32(pnx_sp0 + (-536)))); pnx_callee_eax = (*out_eax); *out_ecx = ecx; t91 = (sqskIOLoadByFormat((uint32_t)(pnx_sp0_src + (uint32_t)(-512)), (*out_esi), (pnx_sp0_src - 0x224u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (t91 == 0u)
    {
        eax = t91;
        ecx = t92;
        edx = t93;
        goto L_102a033c;
    }
    eax = t91;
    ecx = t92;
    edx = t93;
    esi = t91;
    E_102a0268: ;
    if (ebp != 0u)
    {
    E_102a026c: ;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(ebp));
        *out_ecx = ecx;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); (sqmdDMBBuildUpdaters_shared_step(ebp, ebx, &pnx_callee_eax), pnx_callee_eax); }
        t94 = (*out_ecx);
        t95 = (*out_edx);
        t96 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        xi_st32(pnx_sp0 + (-552), (uint32_t)(t96));
        xi_st32(pnx_sp0 + (-556), (uint32_t)(ebp));
        *out_eax = t96;
        t97 = SqhiNode_AppendChild(ebp, t96);
        eax = t97;
    }
    E_102a0280: ;
    t98 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(t98));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(2u));
    t99 = xi_ld32(pnx_sp0 + (-520));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(t99));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(arg1));
    *out_edx = t99;
    (sqmdModel_ptr_list_append(XI_CAST(unsigned char *, t98), t98, arg1, t99, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x230u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t100 = (*out_edx);
    t101 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x44u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(t101));
    xi_st32(pnx_sp0 + (-564), (uint32_t)(2u));
    t102 = xi_ld32(pnx_sp0 + (-516));
    xi_st32(pnx_sp0 + (-568), (uint32_t)(t102));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(arg1));
    *out_eax = t101;
    *out_edx = t100;
    t103 = SqmdModel_in_file_sqmdModel_c(XI_CAST(unsigned char *, t102), t101, arg1, t102, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), (pnx_sp0_src - 0x240u), out_ecx, out_edx);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-576), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(arg1));
    *out_edx = t105;
    { xi_st32(pnx_sp0 + (-572), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-568), (uint32_t)(xi_ld32(pnx_sp0 + (-568)))); xi_st32(pnx_sp0 + (-564), (uint32_t)(2u)); t106 = SqmdModel_AppendPair44(XI_CAST(unsigned char *, t104), arg1, esi, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x248u), out_edx); }
    t107 = (*out_ecx);
    t108 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(arg1));
    *out_edx = t108;
    { xi_st32(pnx_sp0 + (-580), (uint32_t)(arg1)); t109 = SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, t107), arg1, esi, (pnx_sp0_src - 0x250u)); }
    t110 = (*out_ecx);
    t111 = (*out_edx);
    if (ebp == 0u)
    {
        eax = t109;
        ecx = t110;
        edx = t111;
    }
    else
    {
        eax = t109;
        ecx = t110;
        edx = t111;
    E_102a02b7: ;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); t112 = SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), arg1, ebp, (pnx_sp0_src - 0x228u)); }
        t113 = (*out_ecx);
        t114 = (*out_edx);
        eax = t112;
        ecx = t113;
        edx = t114;
    }
    E_102a02c1: ;
    if (ebx != 0u)
    {
    E_102a02c5: ;
        xi_st32(pnx_sp0 + (-544), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-548), (uint32_t)(arg1));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-540), (uint32_t)(xi_ld32(pnx_sp0 + (-540)))); t115 = SqmdModel_AppendPairFlagged(XI_CAST(unsigned char *, ecx), arg1, ebx, (pnx_sp0_src - 0x228u)); }
        t116 = (*out_edx);
        eax = t115;
        edx = t116;
    }
    E_102a02cf: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-528));
    *out_esi = xi_ld32(pnx_sp0 + (-536));
    *out_edi = xi_ld32(pnx_sp0 + (-540));
    *out_ebp = xi_ld32(pnx_sp0 + (-532));
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_102a02dc: ;
    E_102a02dc: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x344u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t68 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    xi_st32(pnx_sp0 + (-556), (uint32_t)(0x103bd088u));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bd064u));
    eax = t68;
    ecx = t69;
    edx = t70;
    loc_22c = 0x103bd088u;
    loc_230 = 0x103bd064u;
    goto L_102a035a;
L_102a02fc: ;
    E_102a02fc: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x346u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    t73 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bd044u));
    eax = t73;
    ecx = t71;
    edx = t72;
    loc_22c = t73;
    loc_230 = 0x103bd044u;
    goto L_102a035a;
L_102a031c: ;
    E_102a031c: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x34bu));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t77 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t78 = (*out_edx);
    t79 = xi_ld32(pnx_sp0 + (-524));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t79));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bd020u));
    eax = t77;
    ecx = t79;
    edx = t78;
    loc_22c = t79;
    loc_230 = 0x103bd020u;
    goto L_102a035a;
L_102a033c: ;
    E_102a033c: ;
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0x355u));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-548), (uint32_t)(0x103bc974u)); t117 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x22cu), &pnx_callee_eax, out_ecx, out_edx); }
    t118 = (*out_ecx);
    t119 = xi_ld32(pnx_sp0 + (-516));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(t119));
    xi_st32(pnx_sp0 + (-560), (uint32_t)(0x103bcffcu));
    eax = t117;
    ecx = t118;
    edx = t119;
    loc_22c = t119;
    loc_230 = 0x103bcffcu;
    goto L_102a035a;
    return 0u;
}
