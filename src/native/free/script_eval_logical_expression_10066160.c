/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10066160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_eval_logical_expression_10066160.h"
#include "CMoSchedularTask_Interpret_forward_helper_shared_step_100699a0.h"
#include "ScriptMacro_SetDwordValue_100684f0.h"
#include "YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step_10069b60.h"
#include "fn_100644a0_100644a0.h"
#include "fn_103134c6_103134c6.h"
#include "fn_10313922_10313922.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "script_char_is_identifier_10064470.h"
#include "script_do_script_value_set_string_10067cd0.h"
#include "script_eval_logical_expression_inner_step_10068530.h"
#include "script_eval_logical_expression_inner_step_a_10067bf0.h"
#include "script_eval_logical_expression_inner_step_b_10067b70.h"
#include "script_eval_logical_expression_shared_step_100680d0.h"
#include "script_eval_logical_expression_shared_step_a_100660a0.h"
#include "script_eval_logical_expression_shared_step_b_10064440.h"
#include "script_eval_logical_expression_shared_step_c_10064410.h"
#include "script_eval_logical_expression_step_script_stack_push_value_10069cd0.h"
#include "script_eval_logical_expression_step_script_stack_push_value_a_10069c70.h"
#include "script_eval_logical_expression_step_script_stack_push_value_b_10069be0.h"
#include "script_eval_logical_expression_step_script_value_init_int_10069bb0.h"
#include "script_eval_logical_expression_step_script_value_set_string_10067d90.h"
#include "script_stack_pop_value_10069d30.h"
#include "script_stack_push_value_10069d00.h"
#include "script_value_assign_100683f0.h"
#include "script_value_assign_int_10068510.h"
#include "script_value_ctor_empty_string_10067930.h"
#include "script_value_dtor_10067950.h"
#include "script_value_equal_10069130.h"
#include "script_value_free_owned_string_100683d0.h"
#include "script_value_greater_10068f80.h"
#include "script_value_greater_equal_100690a0.h"
#include "script_value_less_10068ef0.h"
#include "script_value_less_equal_10069010.h"
#include "script_value_not_equal_100691c0.h"
#include "script_value_set_string_100679e0.h"
#include "script_value_to_int_10069970.h"
#include "script_value_to_string_10069a50.h"

uint32_t script_eval_logical_expression(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[2296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2256;
double d32;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_860;
    uint32_t loc_8a0;
    uint32_t loc_8a4;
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
    case 0x10066178u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-2204)); in_ebp = xi_ld32(pnx_sp0 + (-2200)); *out_ebp = xi_ld32(pnx_sp0 + (-2200)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); goto E_10066178;
    case 0x1006619au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); in_edi = xi_ld32(pnx_sp0 + (-2204)); in_ebp = xi_ld32(pnx_sp0 + (-2200)); *out_ebp = xi_ld32(pnx_sp0 + (-2200)); *out_edi = xi_ld32(pnx_sp0 + (-2204)); goto E_1006619a;
    case 0x100661fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100661fc;
    case 0x10066200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a0 = xi_ld32(pnx_sp0 + (-2208)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); goto E_10066200;
    case 0x10066215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066215;
    case 0x10066226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066226;
    case 0x10066255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066255;
    case 0x10066263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066263;
    case 0x1006627du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1006627d;
    case 0x1006628au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1006628a;
    case 0x100662a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_100662a3;
    case 0x100662b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100662b3;
    case 0x10066311u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066311;
    case 0x1006636bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006636b;
    case 0x1006637du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006637d;
    case 0x10066386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066386;
    case 0x10066395u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066395;
    case 0x100663b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100663b1;
    case 0x100663cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100663cd;
    case 0x100663e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100663e8;
    case 0x10066403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066403;
    case 0x10066420u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066420;
    case 0x1006643du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006643d;
    case 0x10066473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066473;
    case 0x100664a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664a9;
    case 0x100664b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664b9;
    case 0x100664c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664c9;
    case 0x100664d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664d9;
    case 0x100664e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664e9;
    case 0x100664f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100664f9;
    case 0x10066507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066507;
    case 0x1006650cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006650c;
    case 0x10066516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066516;
    case 0x1006652cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006652c;
    case 0x10066542u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066542;
    case 0x10066545u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066545;
    case 0x10066548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066548;
    case 0x1006654fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1006654f;
    case 0x10066556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066556;
    case 0x1006655bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_1006655b;
    case 0x10066564u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066564;
    case 0x100665b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100665b3;
    case 0x100665e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100665e4;
    case 0x10066658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); goto E_10066658;
    case 0x10066673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066673;
    case 0x10066680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066680;
    case 0x10066685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10066685;
    case 0x100666ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_860 = xi_ld32(pnx_sp0 + (-2144)); goto E_100666ce;
    case 0x100666d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_860 = xi_ld32(pnx_sp0 + (-2144)); goto E_100666d9;
    case 0x100666f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_8a4 = xi_ld32(pnx_sp0 + (-2212)); loc_860 = xi_ld32(pnx_sp0 + (-2144)); goto E_100666f0;
    default: break;
    }
E_10066160:
    xi_st32(pnx_sp0 + (-2196), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2200), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-2204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-2140), (uint32_t)(uintptr_t)(self));
    if ((XI_GLOBAL(uint8_t, 0x1047bf40u)) & 1u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf40u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047bf40u));
E_10066178:
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(0x10066790u));
        XI_GLOBAL(uint32_t, 0x1047bf38u) = (uint32_t)(0u);
;
        XI_GLOBAL(uint8_t, 0x1047bf40u) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = eax;
        *out_edx = (in_edx & 0xffffff00u) | (uint8_t)(eax | 1u);
        xi_st32(pnx_sp0 + (-2228), xi_ld32(pnx_sp0 + (-2204)));
        t1 = fn_103134c6(0x10066790u, eax, edx, eax, ecx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_1006619a:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2204), xi_ld32(pnx_sp0 + (-2204)));
    t3 = (ScriptMacro_SetDwordValue(eax, 0x1047bf38u, edx), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (script_value_ctor_empty_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (script_value_ctor_empty_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (YmSchedulerTask_forward_for_forward_to_YmSchedulerTask_call_atexit_shared_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), 0u);
    t10 = (*out_edx);
    *out_edx = t10;
    (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(uintptr_t)(pnx_sp0 + (-1540)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t11 = (*out_edx);
    t12 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t12));
    *out_eax = t12;
    *out_edx = t11;
    t13 = script_eval_logical_expression_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))), t12, 0u);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-2144), (uint32_t)(t13));
    if ((int32_t)arg1 >= (int32_t)t13)
    {
        edx = t14;
        esi = in_esi;
        goto L_100666ce;
    }
    edx = t14;
    loc_860 = t13;
E_100661f9:
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(in_esi));
    eax = arg1;
    ebx = in_ebx & 0xffffff00u;
    ebp = arg1;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8a0 = in_esi;
L_10066200: ;
E_10066200:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2204), xi_ld32(pnx_sp0 + (-2208)));
    t15 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t15));
    if (xi_ld8(XI_PTR(unsigned char *, t15) + (0)) != 0x23u)
    {
        edx = t16;
        esi = t15;
        loc_8a4 = t15;
        goto L_10066226;
    }
    eax = t15;
    edx = t16;
    loc_8a4 = t15;
E_10066215:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    (script_eval_logical_expression_step_script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), loc_8a4, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t17 = (*out_edx);
    edx = t17;
L_10066673: ;
E_10066673:
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-2144)))
    {
        eax = xi_ld32(pnx_sp0 + (-2144));
        ebp = ebp + 1u;
        goto L_100661fc;
    }
    eax = xi_ld32(pnx_sp0 + (-2144));
E_10066680:
    if ((uint8_t)ebx == 0u)
    {
        esi = xi_ld32(pnx_sp0 + (-2208));
        goto L_100666ce;
    }
    esi = xi_ld32(pnx_sp0 + (-2208));
E_10066685:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2204)));
    t171 = script_stack_pop_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
    t172 = (*out_edx);
    *out_edx = t172;
    t173 = script_value_to_string(XI_CAST(unsigned char *, t171), ebp, t171, edx, esi);
    t174 = (*out_edx);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t173));
    (script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156))), t173, 0u, edi, t174, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t175 = (*out_edx);
    xi_st32(pnx_sp0 + (-2208), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124))));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124));
    t176 = script_eval_logical_expression_inner_step_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124)), ebx, edi, esi, ebp, ebx, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t177 = xi_ld32(XI_PTR(unsigned char *, t176) + (4));
    xi_st32(pnx_sp0 + (-2208), (uint32_t)(t177));
    t178 = (script_eval_logical_expression_inner_step(XI_CAST(unsigned char *, 0x1047bf38u), t177, 0u, edi, t177, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t179 = (*out_edx);
    t180 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t181 = (*out_edx);
    eax = t180;
    edx = t181;
L_100666f0: ;
E_100666f0:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2204), xi_ld32(pnx_sp0 + (-2204)));
    t186 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t187 = (*out_edx);
    *out_edx = t187;
    t188 = pnx_gcall(0x10069b90u, 0x2u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), 0u, 0u);
    t189 = (*out_edx);
    t190 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t191 = (*out_edx);
    (script_value_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-2156)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t192 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-2196));
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-2204));
    *out_ebp = xi_ld32(pnx_sp0 + (-2200));
    *out_edx = t192;
    return 0x1047bf38u;
L_100661fc: ;
E_100661fc:
    edi = xi_ld32(pnx_sp0 + (-2140));
    loc_860 = xi_ld32(pnx_sp0 + (-2144));
    loc_8a0 = xi_ld32(pnx_sp0 + (-2208));
    goto L_10066200;
L_10066226: ;
E_10066226:
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2072))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2072));
    xi_st32(pnx_sp0 + (2204), xi_ld32(pnx_sp0 + (-2208)));
    t18 = (script_eval_logical_expression_shared_step_a(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2072)), loc_8a4, ebx), 0u);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-2100), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))));
    t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (4));
    xi_st32(pnx_sp0 + (-2096), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, t18) + (8));
    xi_st32(pnx_sp0 + (-2092), (uint32_t)(t20));
    if (xi_ld32(XI_PTR(unsigned char *, t18) + (12)) != 0x13u)
    {
        edx = t19;
        edi = xi_ld32(XI_PTR(unsigned char *, t18) + (12));
        goto L_10066311;
    }
    eax = t18;
    ecx = t20;
    edx = t19;
E_10066255:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t21 = (script_eval_logical_expression_shared_step_b(esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        loc_8a4 = esi;
E_1006627d:
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
        t27 = (script_eval_logical_expression_shared_step_c(loc_8a4, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
        if ((uint8_t)t27 == 0u)
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            loc_8a4 = esi;
E_100662a3:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
            t34 = (script_char_is_identifier(loc_8a4, eax, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t35 = (*out_edx);
            if ((uint8_t)t34 == 0u)
            {
                edx = t35;
            }
            else
            {
                eax = t34;
                edx = t35;
E_100662b3:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
                t36 = (script_value_ctor_empty_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2136)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t37 = (*out_edx);
                xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
                t38 = (script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2136))), esi, 0u, edi, t37, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t39 = (*out_edx);
                xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x10353e2cu));
                script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2136))), 0x10353e2cu, eax, ebp, ebx, (uint32_t)(uintptr_t)(pnx_sp0 + (-2136)), edi, edx, esi);
                t40 = (((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (3)) << 8u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (2))) << 8u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (1))) << 8u | (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (0));
                xi_st32(pnx_sp0 + (-2212), (uint32_t)(t40));
                *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (0));
                *out_edx = t40;
                t41 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-2132))) + (0));
                t42 = (script_eval_logical_expression_step_script_stack_push_value_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), t40, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t43 = (*out_edx);
                (script_value_dtor((uint32_t)(uintptr_t)(pnx_sp0 + (-2136)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t44 = (*out_edx);
                edx = t44;
            }
        }
        else
        {
            eax = t27;
            ecx = t28;
            edx = t29;
            loc_8a4 = esi;
E_1006628a:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
            t30 = fn_10313922(XI_CAST(unsigned char *, ecx), loc_8a4, ebp, ebx, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t31 = (*out_edx);
            d32 = xi_fpop(pnx_st, pnx_top);
            xi_stf32(pnx_sp0 + (-2212), (float)((float)(double)(float)d32));
            *out_edx = t31;
            (script_eval_logical_expression_step_script_stack_push_value_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), cow_f2bits((double)(float)d32), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t33 = (*out_edx);
            edx = t33;
        }
    }
    else
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        loc_8a4 = esi;
E_10066263:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
        t24 = (fn_100644a0(loc_8a4, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t25 = (*out_edx);
        xi_st32(pnx_sp0 + (-2212), (uint32_t)(t24));
        *out_edx = t25;
        (script_eval_logical_expression_step_script_value_init_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), t24, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        edx = t26;
    }
    goto L_10066673;
L_10066311: ;
E_10066311:
    xi_st32(pnx_sp0 + (-2184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2176), (uint32_t)(0u));
    *out_eax = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t45 = script_stack_pop_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t45));
    t47 = script_value_assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), t45, ebx, edi, t46, esi, t45, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    *out_edx = t48;
    t49 = script_stack_pop_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
    t50 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t49));
    t51 = script_value_assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), t49, ebx, edi, t50, esi, t49, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t52 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    t53 = script_value_assign(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), ebx, edi, t52, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = script_value_to_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184)), edx, esi);
    t56 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t55) + (0)) == 0x23u)
    {
        eax = t55;
        edx = t56;
        goto L_100665e4;
    }
    eax = t55;
    edx = t56;
E_1006636b:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t57 = script_value_to_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, esi);
    t58 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t57) + (0)) == 0x23u)
    {
        eax = t57;
        edx = t58;
        goto L_100665e4;
    }
    eax = t57;
    edx = t58;
E_1006637d:
    if (edi > 0x1bu) goto L_100665b3;
E_10066386:
    t59 = xi_ld32(XI_PTR(unsigned char *, 0x1006672cu + xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)) * 4u));
    switch (t59 - XI_RD)
    {
    case 0x10066395u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_10066395;
    case 0x100663b1u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100663b1;
    case 0x100663cdu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100663cd;
    case 0x100663e8u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100663e8;
    case 0x10066403u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_10066403;
    case 0x10066420u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_10066420;
    case 0x1006643du: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_1006643d;
    case 0x10066473u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_10066473;
    case 0x100664a9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100664a9;
    case 0x100664b9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100664b9;
    case 0x100664c9u: goto L_100664c9;
    case 0x100664d9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100664d9;
    case 0x100664e9u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_100664e9;
    case 0x100664f9u: goto L_100664f9;
    case 0x10066516u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_10066516;
    case 0x1006652cu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1006676cu + edi)); goto L_1006652c;
    default: XI_TRAP(0x1006638eu, "switch");
    }
    return 0;
L_10066395: ;
E_10066395:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t131 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t132 = (*out_edx);
    *out_edx = t132;
    t133 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t134 = (*out_edx);
    eax = t133 * (uint32_t)(uintptr_t)(t131);
    edx = t134;
L_1006650c: ;
E_1006650c:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    (ScriptMacro_SetDwordValue(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-2176)), edx), 0u);
    t135 = (*out_edx);
    edx = t135;
L_10066516: ;
E_10066516:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t136 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176)), edx), 0u);
    t137 = (*out_edx);
    eax = t136;
    edx = t137;
L_10066658: ;
E_10066658:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t166 = (script_value_free_owned_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t167 = (*out_edx);
    t168 = (script_value_free_owned_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t169 = (*out_edx);
    (script_value_free_owned_string((uint32_t)(uintptr_t)(pnx_sp0 + (-2184)), eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t170 = (*out_edx);
    edx = t170;
    goto L_10066673;
L_100663b1: ;
E_100663b1:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t126 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t127 = (*out_edx);
    t128 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t129 = xi_divs(t128, t126);
    t130 = xi_mods(t128, t126);
    eax = t129;
    edx = t130;
    goto L_1006650c;
L_100663cd: ;
E_100663cd:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t122 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t123 = (*out_edx);
    *out_edx = t123;
    t124 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t125 = (*out_edx);
    eax = t122 + t124;
    edx = t125;
    goto L_1006650c;
L_100663e8: ;
E_100663e8:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t118 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t119 = (*out_edx);
    *out_edx = t119;
    t120 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t121 = (*out_edx);
    eax = t120 - t118;
    edx = t121;
    goto L_1006650c;
L_10066403: ;
E_10066403:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t109 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t110 = (*out_edx);
    t111 = in_cf;
    t112 = in_pf;
    t113 = in_zf;
    t114 = in_sf;
    t115 = in_of;
    *out_edx = t110;
    t116 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t117 = (*out_edx);
    eax = t116 << (t109 & 0x1fu);
    edx = t117;
    goto L_1006650c;
L_10066420: ;
E_10066420:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t100 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t101 = (*out_edx);
    t102 = in_cf;
    t103 = in_pf;
    t104 = in_zf;
    t105 = in_sf;
    t106 = in_of;
    *out_edx = t101;
    t107 = script_value_to_int(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t108 = (*out_edx);
    eax = (uint32_t)((int32_t)t107 >> ((t100 & 0x1fu) < 0x20u ? t100 & 0x1fu : 0x1fu));
    edx = t108;
    goto L_1006650c;
L_1006643d: ;
E_1006643d:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t93 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t94 = (*out_edx);
    *out_edx = t94;
    t95 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t96 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t95 & t93));
    *out_edx = t96;
    (script_value_assign_int(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t97 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176));
    *out_edx = t97;
    t98 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176)), edx), 0u);
    t99 = (*out_edx);
    eax = t98;
    edx = t99;
    goto L_10066658;
L_10066473: ;
E_10066473:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t86 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), edx, pnx_st, pnx_top, 0u);
    t87 = (*out_edx);
    *out_edx = t87;
    t88 = CMoSchedularTask_Interpret_forward_helper_shared_step(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), edx, pnx_st, pnx_top, 0u);
    t89 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t88 | t86));
    *out_edx = t89;
    (script_value_assign_int(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t90 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176));
    *out_edx = t90;
    t91 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2176)), edx), 0u);
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
    goto L_10066658;
L_100664a9: ;
E_100664a9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t84 = script_value_greater(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
L_10066507: ;
E_10066507:
    eax = (uint8_t)eax;
    goto L_1006650c;
L_100664b9: ;
E_100664b9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t82 = script_value_less(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edi, edx, esi, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t83 = (*out_edx);
    eax = t82;
    edx = t83;
    goto L_10066507;
L_100664c9: ;
E_100664c9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t80 = script_value_less_equal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_edx);
    eax = t80;
    edx = t81;
    goto L_10066507;
L_100664d9: ;
E_100664d9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t78 = script_value_greater_equal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t79 = (*out_edx);
    eax = t78;
    edx = t79;
    goto L_10066507;
L_100664e9: ;
E_100664e9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t76 = script_value_equal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
    goto L_10066507;
L_100664f9: ;
E_100664f9:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t74 = script_value_not_equal(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
    goto L_10066507;
L_1006652c: ;
E_1006652c:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t60 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184)), edx), 0u);
    t61 = (*out_edx);
    if (edi == 0x19u)
    {
        eax = t60;
        edx = t61;
        goto L_10066556;
    }
    eax = t60;
    edx = t61;
    edi = edi - 0x19u;
E_10066542:
    if (edi == 1u) goto L_1006654f;
    edi = edi - 1u;
E_10066545:
    if (edi != 1u) goto L_10066564;
E_10066548:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x10353e28u));
    loc_8a4 = 0x10353e28u;
L_1006655b: ;
E_1006655b:
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    (script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156))), loc_8a4, 0u, edi, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_10066564: ;
E_10066564:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124))));
    xi_st32(pnx_sp0 + (-2216), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2084))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2084));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124));
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t62 = script_value_to_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, esi);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-2220), (uint32_t)(t62));
    xi_st32(pnx_sp0 + (-2224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112))));
    *out_edx = t63;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2216)));
    t64 = script_eval_logical_expression_inner_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112)), t62, eax, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2156)), edi, edx, esi);
    t65 = (*out_edx);
    xi_st32(pnx_sp0 + (2216), xi_ld32(pnx_sp0 + (-2208)));
    t66 = script_eval_logical_expression_inner_step_b(XI_CAST(unsigned char *, t64), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2084)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124)), ebx, edi, esi, ebp, ebx, edi, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t67 = xi_ld32(XI_PTR(unsigned char *, t66) + (4));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t67));
    t68 = (script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2124))), t67, 0u, edi, t67, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t69 = (*out_edx);
    t70 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2084)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t71 = (*out_edx);
    t72 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2112)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
    ebx = (ebx & 0xffffff00u) | 1u;
    goto L_10066658;
L_1006654f: ;
E_1006654f:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x10353e20u));
    loc_8a4 = 0x10353e20u;
    goto L_1006655b;
L_10066556: ;
E_10066556:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0x10353e18u));
    loc_8a4 = 0x10353e18u;
    goto L_1006655b;
L_100665b3: ;
E_100665b3:
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t138 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx), 0u);
    t139 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))));
    *out_edx = t139;
    t140 = (script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184)), edx), 0u);
    t141 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
    *out_edx = t141;
    t142 = (script_eval_logical_expression_step_script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
    goto L_10066658;
L_100665e4: ;
E_100665e4:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2208)));
    t144 = (script_value_ctor_empty_string((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t145 = (*out_edx);
    *out_edx = t145;
    t146 = script_value_to_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2184)), edx, esi);
    t147 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t146));
    t148 = (script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), t146, 0u, edi, t147, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t149 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0u));
    *out_edx = t149;
    t150 = script_eval_logical_expression_step_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), 0u, edi, esi);
    t151 = (*out_edx);
    *out_edx = t151;
    t152 = script_value_to_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192))), ebp, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2192)), edx, esi);
    t153 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t152));
    *out_edx = t153;
    t154 = script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), t152, eax, ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168)), edi, edx, esi);
    t155 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0u));
    *out_edx = t155;
    t156 = script_eval_logical_expression_step_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), 0u, edi, esi);
    t157 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(esi));
    *out_edx = t157;
    t158 = script_do_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), esi, eax, ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168)), edi, edx, esi);
    t159 = (*out_edx);
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(0u));
    t160 = script_eval_logical_expression_step_script_value_set_string(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168))), 0u, edi, esi);
    t161 = xi_ld32(pnx_sp0 + (-2164));
    xi_st32(pnx_sp0 + (-2212), (uint32_t)(t161));
    *out_edx = t161;
    t162 = (script_eval_logical_expression_step_script_stack_push_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))), t161, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t163 = (*out_edx);
    t164 = (script_value_dtor((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2168)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t165 = (*out_edx);
    eax = t164;
    edx = t165;
    goto L_10066658;
L_100666ce: ;
E_100666ce:
    if (xi_ld32(pnx_sp0 + (-1544)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-1544));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-1544));
E_100666d9:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (2208), xi_ld32(pnx_sp0 + (-2204)));
        t182 = script_stack_pop_value(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2056))));
        t183 = (*out_edx);
        xi_st32(pnx_sp0 + (-2208), (uint32_t)(t182));
        t184 = script_value_assign(XI_CAST(unsigned char *, 0x1047bf38u), t182, ebx, edi, t183, esi, t182, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t185 = (*out_edx);
        eax = t184;
        edx = t185;
    }
    goto L_100666f0;
    return eax;
}
