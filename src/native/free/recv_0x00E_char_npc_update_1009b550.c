/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009b550 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "recv_0x00E_char_npc_update_1009b550.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MesConv_1008a930.h"
#include "SetPctypeEquip_1009b3f0.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "actor_index_is_npc_like_1009ceb0.h"
#include "char_update_reset_atel_buff_10099a40.h"
#include "npc_table_set_name_display_mode_1008aa80.h"
#include "packet_byte_to_radians_100dd990.h"
#include "recv_do_ReleaseSlotA8_1009ad20.h"

/* not converted yet: enQueStrCpy */
#ifdef XI_JUDGE32
#include "enQueStrCpy_100dde40.h"
#ifdef XI_STACK
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define enQueStrCpy(sp, a0, a1, a2, a3, a4, a5, a7, a8) ((uintptr_t)(uint32_t)(enQueStrCpy)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t enQueStrCpy(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define enQueStrCpy(sp, ...) (enQueStrCpy)(__VA_ARGS__)
#endif
uintptr_t recv_0x00E_char_npc_update(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10076ff0_v2252 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_100013c0_t3 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_10005a40_v6146 l_54;
    struct o_100013c0_t3 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_34;
    float l_28;
    struct o_10076ff0_v2252 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    double d176;
    double d57;
    double d58;
    double d65;
    double d66;
    double d69;
    double d70;
    double d73;
    double d77;
    double d80;
    uintptr_t eax;
    uintptr_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_54;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uint32_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uint32_t t171;
    uintptr_t t172;
    uint32_t t173;
    uint32_t t174;
    uintptr_t t175;
    uintptr_t t177;
    uint32_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uint32_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uint32_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uint32_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uint32_t t210;
    uintptr_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uint32_t t221;
    uint32_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uint32_t t227;
    uintptr_t t228;
    uint32_t t229;
    uintptr_t t23;
    uint32_t t230;
    uintptr_t t231;
    uint32_t t232;
    void *t233;
    uintptr_t t234;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uint32_t t45;
    uint32_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uint32_t t63;
    uint32_t t64;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t7;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t74;
    uintptr_t t75;
    uint32_t t76;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebp = l_48.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_1009b562;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            in_edi = l_50.f_0;
            in_esi = l_4c.f_0;
            in_ebp = l_48.f_0;
            *out_ebp = l_48.f_0;
            *out_edi = l_50.f_0;
            *out_esi = l_4c.f_0;
            goto E_1009b56c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009b57f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009b587;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009b598;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5a9;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5b2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5b4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5c1;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5df;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b5e3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b60e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b61f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b647;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b64e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b650;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b659;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b666;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b67f;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b685;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b68b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b691;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b697;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b69d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b6a4;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b6d9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b6e3;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b6e9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b6f0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b724;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b72a;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b730;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b737;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b742;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b771;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b778;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b77e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b784;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b78f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b796;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009b7a3;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7a8;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7af;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7b0;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7b5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7f0;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b7f8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b806;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b80c;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b812;
        case 51:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b869;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b887;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b933;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b94c;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b963;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b967;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b975;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b97b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b983;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b989;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b98b;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b9dc;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b9e2;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b9e6;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009b9fc;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba00;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba02;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba0c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba14;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba4e;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba55;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba63;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ba69;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009baa1;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009baa8;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009bc37;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bce7;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bce9;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bcf3;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bcfb;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bd9f;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bda9;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009bdb1;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009be4c;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009be55;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009be78;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009be95;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c0d4;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c0ec;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c112;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c148;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c14e;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c155;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c159;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c168;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c173;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c62d;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c645;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c65b;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c668;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c6a1;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c6f2;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c740;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c75b;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c784;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c79f;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c7aa;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            goto E_1009c7c7;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c8f5;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c8fd;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c907;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c916;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c91d;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c938;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c946;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c94f;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c958;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c966;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c96f;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c976;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c980;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c99c;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9b7;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9be;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9d9;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9e4;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9eb;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9f4;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009c9fd;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca07;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca0e;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca14;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca2e;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca3c;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca46;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca4c;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca5e;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca64;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca6e;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca74;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca7a;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca89;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca8f;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ca95;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009caa4;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009caaa;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cab0;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cab6;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cabc;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cacb;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cad1;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cad7;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cae6;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009caec;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009caf2;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009caff;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb05;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb13;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb19;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb37;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb4e;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb63;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb8d;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cb9b;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cbd6;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cbed;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc02;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc30;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc43;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc5a;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc6f;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cc99;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cca7;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ccbe;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ccc3;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ccc9;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cd38;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cd69;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cd77;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cd91;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cda2;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cdd3;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cde1;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cdf7;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009cdfe;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce08;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce0e;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce22;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce2c;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce32;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce50;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce6b;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            zf = in_zf;
            loc_54 = l_54.f_0;
            goto E_1009ce7c;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_ebp;
    l_4c.f_0 = in_esi;
    l_50.f_0 = in_edi;
    if (((struct o_1005e350_v2 *)arg_0xc)->f_a != 0u)
    {
        esi = (uintptr_t)((struct o_1005e350_v2 *)arg_0xc);
        goto L_1009b56c;
    }
    eax = (in_eax & 0xffffff00u) | ((struct o_1005e350_v2 *)arg_0xc)->f_a;
E_1009b562:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1009b56c:;
E_1009b56c:;
    t1 = ((struct o_10004760_2 *)esi)->f_8;
    l_54.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (actor_index_is_npc_like(t1, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
    t3 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        goto L_1009b587;
    }
    eax = t2;
E_1009b57f:;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return eax;
L_1009b587:;
E_1009b587:;
    if (g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8] == 0)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_1009b598:;
        l_54.f_0 = 0x2acu;
        *out_eax = eax;
        *out_edx = edx;
        t4 = (uint32_t)(XI_AT(-88) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
        E_1009b5b2:;
            eax = 0u;
        }
        else
        {
            eax = t4;
            edx = t5;
        E_1009b5a9:;
            *out_eax = eax;
            {
                pnx_callee_esi = (*out_esi);
                t6 = ((XI_AT(-84) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            eax = t6;
        }
    E_1009b5b4:;
        g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8] = eax;
    }
E_1009b5c1:;
    t7 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8])->f_74;
    l_3c.f_0 = t7;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8])->f_78 == ((struct o_10099ae0_v251 *)esi)->f_4)
    {
        ecx = g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8];
    }
    else
    {
        eax = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8])->f_78;
        ecx = g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8];
        edx = ((struct o_10099ae0_v251 *)esi)->f_4;
    E_1009b5df:;
        if (eax != 0)
        {
        E_1009b5e3:;
            *out_edx = edx;
            (XI_AT(-84) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, eax, &pnx_callee_eax, out_ecx, out_edx));
            t8 = (*out_edx);
            *out_eax = ((struct o_10004760_2 *)esi)->f_8;
            t9 = ((struct o_10004760_2 *)esi)->f_8;
            t10 = (uint32_t)(XI_AT(-84) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[(int32_t)t9], t8, (*out_esi), out_edx));
            t11 = (*out_edx);
            l_54.f_0 = 0u;
            t12 = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
            t13 = (XI_AT(-88) XiAtelBuff_Reset((struct o_1008a350_0 *)t12, 0u, 0u, (*out_esi), &pnx_callee_eax, out_edx));
            t14 = (*out_ecx);
            eax = t13;
            ecx = t14;
        }
    E_1009b60e:;
        t15 = ((struct o_10099ae0_v302 *)esi)->f_4;
        l_54.f_0 = t15;
        t16 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10099ae0_v302 *)esi)->f_8;
        l_58.f_0 = t16;
        *out_ecx = ecx;
        {
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            (XI_AT(-92) char_update_reset_atel_buff(t16, t15, (*out_eax), (uint32_t)(*out_ebx), (*out_edx), &pnx_callee_ebx, out_edx));
        }
        t17 = (*out_ecx);
        ecx = t17;
    }
E_1009b61f:;
    t18 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1009b550_v1642 *)esi)->f_8;
    if ((((struct o_1009b550_v1642 *)esi)->f_30 & 7u) == 1u)
    {
        eax = (((struct o_1009b550_v1642 *)esi)->f_30 & 7u) - 1u;
        ecx = t18;
        edx = (uint16_t)t18;
        ebx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t18])->f_138 >> 0x1fu;
        goto L_1009b64e;
    }
    eax = (((struct o_1009b550_v1642 *)esi)->f_30 & 7u) - 1u;
    ecx = t18;
    edx = (uint16_t)t18;
    ebx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(uint16_t)t18])->f_138 >> 0x1fu;
E_1009b647:;
    if (eax != 6u)
    {
        eax = (((uint32_t)eax - 6u) & 0xffffff00u) | 7u;
        goto L_1009b650;
    }
    eax = (((uint32_t)eax - 6u) & 0xffffff00u) | 7u;
L_1009b64e:;
E_1009b64e:;
    eax = ((uint32_t)eax & 0xffffff00u) | 0x17u;
L_1009b650:;
E_1009b650:;
    if ((((uint8_t)eax) & ((struct o_1005e350_v2 *)esi)->f_a) != ((uint8_t)eax))
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)eax) & ((struct o_1005e350_v2 *)esi)->f_a);
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (((uint8_t)eax) & ((struct o_1005e350_v2 *)esi)->f_a);
    E_1009b659:;
        t19 = ((struct o_10005a40_v7208 *)esi)->f_4;
        l_54.f_0 = t19;
        l_58.f_0 = ecx;
        *out_eax = t19;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_50.f_0 = l_50.f_0;
            l_4c.f_0 = l_4c.f_0;
            l_48.f_0 = l_48.f_0;
            l_44.f_0 = l_44.f_0;
            l_40.f_0 = l_40.f_0;
            t20 = (XI_AT(-92) char_update_reset_atel_buff(ecx, t19, (*out_eax), (uint32_t)(*out_ebx), (*out_edx), &pnx_callee_ebx, out_edx));
        }
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
E_1009b666:;
    t23 = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1009b550_v1684 *)esi)->f_8;
    if ((((struct o_1009b550_v1684 *)esi)->f_30 & 7u) == 0u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1009b550_v1684 *)esi)->f_30 & 7u);
        ecx = t23;
        ebp = ((struct o_1009b550_v1684 *)esi)->f_4;
        edi = (uint16_t)t23;
        goto L_1009b697;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1009b550_v1684 *)esi)->f_30 & 7u);
    ecx = t23;
    ebp = ((struct o_1009b550_v1684 *)esi)->f_4;
    edi = (uint16_t)t23;
E_1009b67f:;
    if (((uint16_t)eax) == 1u)
    {
        goto L_1009b697;
    }
E_1009b685:;
    if (((uint16_t)eax) == 7u)
    {
        goto L_1009b697;
    }
E_1009b68b:;
    if (((uint16_t)eax) == 5u)
    {
        goto L_1009b697;
    }
E_1009b691:;
    if (((uint16_t)eax) != 6u)
    {
        goto L_1009b6d9;
    }
L_1009b697:;
E_1009b697:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 8u) == 0u)
    {
        goto L_1009b6d9;
    }
E_1009b69d:;
    if (((uint16_t)ecx) < 0x700u)
    {
        goto L_1009b6d9;
    }
E_1009b6a4:;
    t24 = ((struct o_1009b550_v1702 *)esi)->f_0 >> 9u;
    l_54.f_0 = t24;
    l_58.f_0 = 0x38u;
    l_5c.f_0 = (uintptr_t)(&((struct o_1009b550_v1702 *)esi)->p_34);
    l_60.f_0 = 0x10u;
    l_64.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    {
        l_50.f_0 = l_50.f_0;
        t25 = ((uint32_t)enQueStrCpy(-104, 0x38u, t24, (uintptr_t)(&l_20), 0x10u, (uintptr_t)(&((struct o_1009b550_v1702 *)esi)->p_34), 0u, out_ecx, out_edx));
    }
    l_54.f_0 = (uintptr_t)(&l_20);
    eax = t25;
    ecx = g_10480af0.a_0[((struct o_1009b550_v1702 *)esi)->f_8];
    edx = ((struct o_1009b550_v1702 *)esi)->f_8;
    loc_54 = (uintptr_t)(&l_20);
L_1009b7b0:;
E_1009b7b0:;
    *out_edx = edx;
    Acter_CopySixDwordsTo7C((struct o_10093430_0 *)ecx, 0u);
    t32 = (*out_edx);
    edx = t32;
L_1009b7b5:;
E_1009b7b5:;
    t33 = g_10480af0.a_0[((struct o_1009b550_v1715 *)esi)->f_8];
    ((struct o_10077950_v12 *)t33)->f_74 = edi;
    ((struct o_10077950_v12 *)t33)->f_78 = ebp;
    t34 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1715 *)esi)->f_8])->f_124 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1715 *)esi)->f_8])->f_124 >> 8u) & 0xefu) << 8u);
    t35 = g_10480af0.a_0[((struct o_1009b550_v1715 *)esi)->f_8];
    ((struct o_10077950_v12 *)t35)->f_124 = t34;
    if ((((struct o_1009b550_v1715 *)esi)->f_a & 0x20u) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1009b550_v1715 *)esi)->f_a;
        goto L_1009b94c;
    }
    eax = t35;
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1009b550_v1715 *)esi)->f_a;
E_1009b7f0:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1009b94c;
    }
E_1009b7f8:;
    if ((((struct o_1003fcd0_0 *)esi)->f_30 & 7u) == 5u)
    {
        goto L_1009b812;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1003fcd0_0 *)esi)->f_30 & 7u);
E_1009b806:;
    if (((uint16_t)eax) == 6u)
    {
        goto L_1009b812;
    }
E_1009b80c:;
    if (((uint16_t)eax) != 7u)
    {
        goto L_1009b887;
    }
L_1009b812:;
E_1009b812:;
    t36 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 & 0xfffffffeu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 = t36;
    t37 = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    t38 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c;
    ((struct o_10077950_v12 *)t37)->f_ef = (uint8_t)0u;
    ((struct o_10077950_v12 *)t37)->f_12c = (uint32_t)((uint32_t)t38 & 0xffffffbfu);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f4_2 = (uint16_t)0u;
    eax = 0u;
L_1009b869:;
E_1009b869:;
    *(uint16_t *)((unsigned char *)(g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8]) + XI_BY(0xfc, 0x1f8) + ((int32_t)((uint32_t)((int8_t)eax))) * XI_BY(2, 6)) = (uint16_t)0u;
    if (((int32_t)((uint32_t)eax + 1u)) < 16)
    {
        eax = (uint32_t)eax + 1u;
        goto L_1009b869;
    }
L_1009b887:;
E_1009b887:;
    t39 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 & 0xfffffff1u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 = t39;
    t40 = (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 & 0xffffff00u) | ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 & 0x8fu)) | 0x80u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 = t40;
    t41 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 & 0xffff00ffu) | (((((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 >> 8u) & 0xf8u) << 8u) >> 8u) | 8u) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 = t41;
    t42 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 | 0x1000u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 = t42;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_145 = (uint8_t)0u;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 >> 8u) & 1u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        goto L_1009ce7c;
    }
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
E_1009b933:;
    t43 = (((struct o_10084a80_v2 *)eax)->f_120 & 0xffff00ffu) | (((uint32_t)((uint8_t)((((struct o_10084a80_v2 *)eax)->f_120 >> 8u) | 0x40u))) << 8u);
    t44 = l_4c.f_0;
    t45 = l_50.f_0;
    ((struct o_10084a80_v2 *)eax)->f_120 = t43;
    *out_ebx = l_44.f_0;
    *out_esi = t44;
    *out_edi = t45;
    *out_ebp = l_48.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009b6d9:;
E_1009b6d9:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_1009b771;
    }
E_1009b6e3:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x40u) == 0u)
    {
        goto L_1009b724;
    }
E_1009b6e9:;
    if (((uint16_t)ecx) < 0x700u)
    {
        goto L_1009b724;
    }
E_1009b6f0:;
    t26 = ((struct o_1009b550_v1778 *)esi)->f_0 >> 9u;
    l_54.f_0 = t26;
    l_58.f_0 = 0x48u;
    l_5c.f_0 = (uintptr_t)(&((struct o_1009b550_v1778 *)esi)->p_44);
    l_60.f_0 = 0x10u;
    l_64.f_0 = (uintptr_t)(&l_20);
    *out_edx = (uintptr_t)(&l_20);
    {
        l_50.f_0 = l_50.f_0;
        ((uint32_t)enQueStrCpy(-104, 0x48u, t26, (uintptr_t)(&l_20), 0x10u, (uintptr_t)(&((struct o_1009b550_v1778 *)esi)->p_44), 0u, out_ecx, out_edx));
    }
    t27 = (*out_edx);
    eax = (uintptr_t)(&l_20);
    ecx = g_10480af0.a_0[((struct o_1009b550_v1778 *)esi)->f_8];
    edx = t27;
L_1009b7af:;
E_1009b7af:;
    l_54.f_0 = eax;
    loc_54 = eax;
    goto L_1009b7b0;
L_1009b724:;
E_1009b724:;
    if (((uint16_t)eax) != 1u)
    {
        goto L_1009b771;
    }
E_1009b72a:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x40u) == 0u)
    {
        goto L_1009b771;
    }
E_1009b730:;
    if (((uint16_t)ecx) >= 0x400u)
    {
        goto L_1009b78f;
    }
E_1009b737:;
    if (((struct o_1009b550_v1793 *)esi)->f_44 <= 0x20u)
    {
        eax = (uintptr_t)(&((struct o_1009b550_v1793 *)esi)->f_44);
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1009b550_v1793 *)esi)->f_44;
        goto L_1009b771;
    }
    eax = (uintptr_t)(&((struct o_1009b550_v1793 *)esi)->f_44);
E_1009b742:;
    t28 = ((struct o_1009b550_v1798 *)esi)->f_0 >> 9u;
    l_54.f_0 = t28;
    l_58.f_0 = 0x48u;
    l_5c.f_0 = eax;
    l_60.f_0 = 0x10u;
    l_64.f_0 = (uintptr_t)(&l_20);
    *out_eax = (uintptr_t)(&l_20);
    {
        l_50.f_0 = l_50.f_0;
        t29 = ((uint32_t)enQueStrCpy(-104, 0x48u, t28, (uintptr_t)(&l_20), 0x10u, eax, 0u, out_ecx, out_edx));
    }
    l_54.f_0 = (uintptr_t)(&l_20);
    eax = t29;
    ecx = g_10480af0.a_0[((struct o_1009b550_v1798 *)esi)->f_8];
    edx = ((struct o_1009b550_v1798 *)esi)->f_8;
    loc_54 = (uintptr_t)(&l_20);
    goto L_1009b7b0;
L_1009b771:;
E_1009b771:;
    if (((uint16_t)ecx) >= 0x400u)
    {
        goto L_1009b78f;
    }
E_1009b778:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 8u) == 0u)
    {
        goto L_1009b78f;
    }
E_1009b77e:;
    if (((struct o_10023010_0 *)esi)->f_34 != 1u)
    {
        goto L_1009b78f;
    }
E_1009b784:;
    if (((struct o_1009b550_v1811 *)esi)->f_35 > 0x20u)
    {
        eax = (uintptr_t)(&((struct o_1009b550_v1811 *)esi)->f_35);
        edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1009b550_v1811 *)esi)->f_35;
        goto L_1009b7a8;
    }
    eax = (uintptr_t)(&((struct o_1009b550_v1811 *)esi)->f_35);
    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1009b550_v1811 *)esi)->f_35;
L_1009b78f:;
E_1009b78f:;
    if (((uint16_t)ecx) >= 0x700u)
    {
        goto L_1009b7b5;
    }
E_1009b796:;
    l_54.f_0 = ebp;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = (MesConv(ebp, &pnx_callee_eax), pnx_callee_eax);
    }
    t31 = (*out_edx);
    if (t30 != 0)
    {
        eax = t30;
        edx = t31;
    }
    else
    {
        edx = t31;
    E_1009b7a3:;
        eax = (uintptr_t)(&g_1035bb44);
    }
L_1009b7a8:;
E_1009b7a8:;
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
    goto L_1009b7af;
L_1009b94c:;
E_1009b94c:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_145 != 0u)
    {
        eax = (((struct o_10004760_2 *)esi)->f_8 & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_145;
        ecx = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        goto L_1009b9e2;
    }
    eax = (((struct o_10004760_2 *)esi)->f_8 & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_145;
    ecx = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
E_1009b963:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1009b9dc;
    }
E_1009b967:;
    if ((((struct o_1003fcd0_0 *)esi)->f_30 & 7u) == 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1003fcd0_0 *)esi)->f_30 & 7u);
        goto L_1009b983;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1003fcd0_0 *)esi)->f_30 & 7u);
E_1009b975:;
    if (((uint16_t)eax) == 7u)
    {
        goto L_1009b983;
    }
E_1009b97b:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)edx & 7u);
    zf = ((uint8_t)(((uint32_t)edx & 7u) - 7u)) == 0u;
L_1009b989:;
E_1009b989:;
    if (zf)
    {
        goto L_1009b9dc;
    }
E_1009b98b:;
    *out_ebx = ebx;
    *out_edx = edx;
    t46 = (uint32_t)(XI_AT(-84) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, eax, &pnx_callee_eax, out_ecx, out_edx));
    t47 = (*out_edx);
    t48 = (uint32_t)(XI_AT(-84) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8], t47, (*out_esi), out_edx));
    l_54.f_0 = 0u;
    (XI_AT(-88) XiAtelBuff_Reset((struct o_1008a350_0 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8], 0u, 0u, (*out_esi), &pnx_callee_eax, out_edx));
    t49 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 8u) | 0x80u))) << 8u);
    t50 = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    t51 = l_44.f_0;
    t52 = l_48.f_0;
    t53 = l_4c.f_0;
    t54 = l_50.f_0;
    ((struct o_10077950_v12 *)t50)->f_12c = t49;
    *out_ebx = t51;
    *out_esi = t53;
    *out_edi = t54;
    *out_ebp = t52;
    return (uint32_t)t50 & 0xffffff00u;
L_1009b983:;
E_1009b983:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)edx & 0x17u);
    zf = ((uint8_t)(((uint32_t)edx & 0x17u) - 0x17u)) == 0u;
    goto L_1009b989;
L_1009b9dc:;
E_1009b9dc:;
    ((struct o_10099ae0_v415 *)ecx)->f_145 = (uint8_t)((uint8_t)edx);
L_1009b9e2:;
E_1009b9e2:;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1009ba00;
    }
E_1009b9e6:;
    if (!(((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_13c_1 & 1u))
    {
        ecx = ((struct o_10004760_2 *)esi)->f_8;
        goto L_1009ba00;
    }
    ecx = ((struct o_10004760_2 *)esi)->f_8;
E_1009b9fc:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009ba02:;
E_1009ba02:;
    if (!(((struct o_1005e350_v2 *)esi)->f_a & 1u))
    {
        goto L_1009bce7;
    }
E_1009ba0c:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_1009bce7;
    }
E_1009ba14:;
    t55 = *(uint32_t *)&((struct o_10099ae0_v436 *)esi)->f_14;
    *(uint32_t *)&l_28 = (uint32_t)t55;
    t56 = g_10480af0.a_0[((struct o_10099ae0_v436 *)esi)->f_8];
    d57 = (double)((struct o_10099ae0_v436 *)esi)->f_c;
    d58 = (double)((struct o_10099ae0_v436 *)esi)->f_10;
    ((struct o_10077950_v12 *)t56)->f_44 = (float)((float)d57);
    ((struct o_10077950_v12 *)t56)->f_48 = (float)((float)d58);
    ((struct o_10077950_v12 *)t56)->f_4c = t55;
    if (((uint32_t)ebp & 0xff000000u) == 0x1000000u)
    {
    E_1009ba4e:;
        if (((int8_t)((uint32_t)((struct o_10064230_v100 *)esi)->f_18 >> 8u)) >= 0)
        {
            eax = ((struct o_10064230_v100 *)esi)->f_18;
        E_1009ba55:;
            if ((((struct o_1003fcd0_0 *)esi)->f_30 & 7u) != 2u)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | (((struct o_1003fcd0_0 *)esi)->f_30 & 7u);
            E_1009ba63:;
                if (((uint16_t)eax) != 3u)
                {
                E_1009ba69:;
                    t59 = ((struct o_1009b550_v1904 *)esi)->f_14;
                    t60 = ((struct o_1009b550_v1904 *)esi)->f_10;
                    t61 = ((struct o_1009b550_v1904 *)esi)->f_c;
                    arg_0xc = t59;
                    l_40.f_0 = (uint32_t)t60;
                    l_3c.f_0 = t61;
                    l_54.f_0 = (uintptr_t)(&l_34);
                    t62 = arg_0xc;
                    l_58.f_0 = t62;
                    l_5c.f_0 = t60;
                    l_60.f_0 = (uint32_t)t61;
                    *out_eax = t61;
                    t63 = (uint32_t)(XI_AT(-100) VCalibrate2_fn_10181300((struct o_10181300_0 *)g_10631f24, (float *)(&l_34), t61, t62, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), xi_as_f32((uint32_t)t60), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
                    if (((uint8_t)t63) == 1u)
                    {
                    E_1009baa1:;
                        t64 = l_34.f_0;
                        ((struct o_100083d0_v160 *)esi)->f_10 = t64;
                    }
                }
            }
        }
    }
E_1009baa8:;
    d65 = (double)((float)((double)((struct o_10099ae0_v476 *)esi)->f_14));
    l_28 = (float)((float)d65);
    d66 = (double)((struct o_10099ae0_v476 *)esi)->f_c;
    t67 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
    t68 = ((struct o_10099ae0_v476 *)esi)->f_8;
    d69 = (double)((struct o_10099ae0_v476 *)esi)->f_14;
    d70 = (double)((struct o_10099ae0_v476 *)esi)->f_10;
    ((struct o_10077950_v12 *)t67)->f_24 = (float)((float)d66);
    ((struct o_10077950_v12 *)t67)->f_28 = (float)((float)d70);
    ((struct o_10077950_v12 *)t67)->f_2c = (float)((float)d69);
    t71 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
    *(float *)&((struct o_10077950_v12 *)t71)->f_4 = (float)((float)d66);
    ((struct o_10077950_v12 *)t71)->f_8 = (float)((float)d70);
    *(uint32_t *)&((struct o_10077950_v12 *)t71)->f_c = (uint32_t)cow_f2bits(d65);
    t72 = (t68 & 0xffffff00u) | ((struct o_10099ae0_v476 *)esi)->f_b;
    l_54.f_0 = t72;
    packet_byte_to_radians(t72, pnx_st, pnx_top, pnx_fcw);
    d73 = xi_fpop(pnx_st, pnx_top);
    t74 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
    *(uint32_t *)&((struct o_10077950_v12 *)t74)->f_34 = 0u;
    ((struct o_10077950_v12 *)t74)->f_38 = (float)((float)d73);
    *(uint32_t *)&((struct o_10077950_v12 *)t74)->f_3c = 0u;
    t75 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
    *(uint32_t *)&((struct o_10077950_v12 *)t75)->f_14 = 0u;
    ((struct o_10077950_v12 *)t75)->f_18 = (float)((float)d73);
    *(uint32_t *)&((struct o_10077950_v12 *)t75)->f_1c = 0u;
    t76 = ((struct o_10099ae0_v476 *)esi)->f_1c;
    arg_0xc = t76;
    d77 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_15c = (float)((float)d77);
    t78 = ((struct o_10099ae0_v476 *)esi)->f_1d;
    t79 = ((struct o_10099ae0_v476 *)esi)->f_8;
    arg_0xc = t78;
    d80 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032a378));
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t79])->f_9c = (float)((float)d80);
    t81 = ((struct o_10099ae0_v476 *)esi)->f_18_2 & 0x1fffu;
    l_54.f_0 = t81;
    (XI_AT(-88) ZoneSetUp_do_IdleDefMotionReset((struct o_1008cd20_0 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8], t81, (*out_edx), (*out_esi)));
    t82 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xdu) << 0x13u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124) & 0x80000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 = t82;
    t83 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xeu) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124) & 0x40000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 = t83;
    t84 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xfu) << 0x14u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4) & 0x100000u);
    t85 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
    t86 = ((struct o_10099ae0_v476 *)esi)->f_18_4;
    t87 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4;
    ((struct o_10077950_v12 *)t85)->f_120_4 = t84;
    if (((uint8_t)ebx) != 0u)
    {
        eax = t85;
        ecx = (((t86 >> 0xfu) << 0x14u) ^ (uint32_t)t87) & 0x100000u;
    }
    else
    {
    E_1009bc37:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_1f8 = (uint16_t)(((struct o_1009b550_v1990 *)esi)->f_18 >> 0x11u);
        t88 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4 ^ (((((uint32_t)((struct o_1009b550_v1990 *)esi)->f_20_1) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4) & 0x2000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4 = t88;
        t89 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4 ^ ((((((struct o_1009b550_v1990 *)esi)->f_20_4 >> 1u) << 0xeu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4) & 0x4000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4 = t89;
        t90 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4 ^ ((((((struct o_1009b550_v1990 *)esi)->f_20_4 >> 2u) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4) & 0x40000u);
        t91 = g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8];
        t92 = ((struct o_1009b550_v1990 *)esi)->f_20_4;
        t93 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v1990 *)esi)->f_8])->f_120_4;
        ((struct o_10077950_v12 *)t91)->f_120_4 = t90;
        eax = t91;
        ecx = (((t92 >> 2u) << 0x12u) ^ (uint32_t)t93) & 0x40000u;
    }
L_1009bce9:;
E_1009bce9:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 2u) != 0u)
    {
    E_1009bcf3:;
        if (((uint8_t)ebx) == 0u)
        {
        E_1009bcfb:;
            t94 = ((struct o_1009b550_v2015 *)esi)->f_2c;
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_188 = t94;
            t95 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4 ^ (((((uint32_t)((struct o_1009b550_v2015 *)esi)->f_20_1) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4) & 0x2000u);
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4 = t95;
            t96 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4 ^ ((((((struct o_1009b550_v2015 *)esi)->f_20_4 >> 1u) << 0xeu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4) & 0x4000u);
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4 = t96;
            t97 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4 ^ ((((((struct o_1009b550_v2015 *)esi)->f_20_4 >> 2u) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4) & 0x40000u);
            t98 = g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8];
            t99 = ((struct o_1009b550_v2015 *)esi)->f_20_4;
            t100 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2015 *)esi)->f_8])->f_120_4;
            ((struct o_10077950_v12 *)t98)->f_120_4 = t97;
            eax = t98;
            ecx = (((t99 >> 2u) << 0x12u) ^ (uint32_t)t100) & 0x40000u;
        }
    }
E_1009bd9f:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 4u) == 0u)
    {
        goto L_1009c8f5;
    }
E_1009bda9:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1009ce7c;
    }
E_1009bdb1:;
    t101 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4;
    t102 = (uint32_t)t101 ^ (((((uint32_t)((struct o_1009b550_v2041 *)esi)->f_20_1) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4) & 0x2000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4 = t102;
    t103 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4;
    t104 = (uint32_t)t103 ^ ((((((struct o_1009b550_v2041 *)esi)->f_20_4 >> 1u) << 0xeu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4) & 0x4000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4 = t104;
    t105 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4;
    t106 = (uint32_t)t105 ^ ((((((struct o_1009b550_v2041 *)esi)->f_20_4 >> 2u) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8])->f_120_4) & 0x40000u);
    t107 = g_10480af0.a_0[((struct o_1009b550_v2041 *)esi)->f_8];
    ((struct o_10077950_v12 *)t107)->f_120_4 = t106;
    if (((struct o_1009b550_v2041 *)esi)->f_20_1 & 1u)
    {
        goto L_1009be78;
    }
E_1009be4c:;
    if ((((struct o_1009b550_v2061 *)esi)->f_28 & 0x4000000u) != 0u)
    {
        goto L_1009be78;
    }
E_1009be55:;
    eax = g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8];
    ecx = ((((uint32_t)((struct o_10099ae0_v583 *)esi)->f_2a) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_124) & 0x6000u;
L_1009be95:;
E_1009be95:;
    t108 = ((struct o_10062900_v21 *)eax)->f_124 ^ (uint32_t)ecx;
    ((struct o_10062900_v21 *)eax)->f_124 = t108;
    t109 = (((struct o_1009b550_v2069 *)esi)->f_20 >> 5u) & 7u;
    l_54.f_0 = t109;
    CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8], t109);
    t110 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_120_4;
    t111 = (uint32_t)t110 ^ ((((((struct o_1009b550_v2069 *)esi)->f_20 >> 8u) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_120_4) & 0x400000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_120_4 = t111;
    t112 = g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8];
    arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((((struct o_1009b550_v2069 *)esi)->f_20 >> 9u) & 3u))) << 0);
    t113 = ((uint32_t)((struct o_10077950_v12 *)t112)->f_120_4 & 0x3fffffffu) ^ (((uint32_t)((uint8_t)((uint32_t)arg_0xc))) << 0x1eu);
    ((struct o_10077950_v12 *)t112)->f_120_4 = t113;
    t114 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xffefffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t114;
    t115 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xffdfffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t115;
    t116 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xff7fffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t116;
    t117 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124;
    t118 = (uint32_t)t117 ^ ((((((struct o_1009b550_v2069 *)esi)->f_20 >> 0xdu) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124) & 0x1000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t118;
    t119 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124;
    t120 = (uint32_t)t119 ^ ((((((struct o_1009b550_v2069 *)esi)->f_20 >> 0xeu) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124) & 0x400000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t120;
    t121 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124;
    t122 = (uint32_t)t121 ^ (((((uint32_t)((int8_t)(((struct o_1009b550_v2069 *)esi)->f_20 >> 0xfu))) << 0x19u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124) & 0x2000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t122;
    t123 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xfbffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t123;
    t124 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xf7ffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t124;
    t125 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 & 0xefffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_124 = t125;
    t126 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_140 & 0xfffffff7u;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_140 = t126;
    t127 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_1009b550_v2069 *)esi)->f_20 >> 0x13u))) << 4u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8])->f_128) & 0x10u);
    t128 = g_10480af0.a_0[((struct o_1009b550_v2069 *)esi)->f_8];
    ((struct o_10077950_v12 *)t128)->f_128 = t127;
    if (!(((struct o_1009b550_v2069 *)esi)->f_28 & 1u))
    {
    E_1009c0ec:;
        eax = g_10480af0.a_0[((struct o_1009b550_v2132 *)esi)->f_8];
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2132 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_1009b550_v2132 *)esi)->f_20 >> 0x14u))) << 5u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2132 *)esi)->f_8])->f_128) & 0x20u);
        edx = ((((uint32_t)((int8_t)(((struct o_1009b550_v2132 *)esi)->f_20 >> 0x14u))) << 5u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2132 *)esi)->f_8])->f_128) & 0x20u;
    }
    else
    {
    E_1009c0d4:;
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_128 | 0x20u;
        edx = ((struct o_10004760_2 *)esi)->f_8;
    }
E_1009c112:;
    ((struct o_1009b550_v2141 *)eax)->f_128 = ecx;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2143 *)esi)->f_8])->f_ec = (uint8_t)((struct o_1009b550_v2143 *)esi)->f_1e;
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2143 *)esi)->f_8])->f_120_4 >> 1u) & 1u))
    {
        eax = ((struct o_1009b550_v2143 *)esi)->f_8;
        ecx = g_10480af0.a_0[((struct o_1009b550_v2143 *)esi)->f_8];
        edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2143 *)esi)->f_8])->f_120_4 >> 1u;
    E_1009c148:;
        if (!(((struct o_10049570_v162 *)esi)->f_28 & 1u))
        {
            goto L_1009c168;
        }
    E_1009c14e:;
        if (((struct o_10099ae0_v683 *)esi)->f_1f == 0x21u)
        {
            goto L_1009c173;
        }
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10099ae0_v683 *)esi)->f_1f;
    E_1009c155:;
        if (((uint8_t)eax) == 0x2fu)
        {
            goto L_1009c173;
        }
    E_1009c159:;
        l_54.f_0 = (uint32_t)((uint8_t)eax);
        *out_eax = (uint8_t)eax;
        t129 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, (uint8_t)eax);
        t130 = (*out_ecx);
        if (((uint8_t)t129) != 0u)
        {
            goto L_1009c173;
        }
        ecx = t130;
    L_1009c168:;
    E_1009c168:;
        t131 = ((struct o_10099ae0_v683 *)esi)->f_1f;
        ((struct o_100574a0_v106 *)ecx)->f_16c = t131;
    }
L_1009c173:;
E_1009c173:;
    t132 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 ^ (((((uint32_t)((struct o_1009b550_v2164 *)esi)->f_23_1) << 0xbu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128) & 0x3800u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t132;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_1d4 = 0u;
    t133 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 >> 8u) & 0xbfu) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t133;
    t134 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 ^ ((((((struct o_1009b550_v2164 *)esi)->f_20_4 >> 0x1cu) << 0x10u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128) & 0x10000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t134;
    t135 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 ^ ((((((struct o_1009b550_v2164 *)esi)->f_20_4 >> 0x1du) << 6u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128) & 0x40u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t135;
    t136 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x15u))) << 8u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128) & 0x100u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t136;
    t137 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_20_4 >> 0x1eu) << 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 4u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t137;
    t138 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_1009b550_v2164 *)esi)->f_27_1) << 8u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 0x100u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t138;
    t139 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2164 *)esi)->f_20_4 >> 4u) << 9u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 0x200u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t139;
    t140 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x16u) << 0xau) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 0x400u);
    t141 = ((struct o_1009b550_v2164 *)esi)->f_28_4;
    t142 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t140;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_1ff = (uint8_t)((struct o_1009b550_v2164 *)esi)->f_29_1;
    t143 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 ^ ((((((struct o_1009b550_v2164 *)esi)->f_20_4 >> 0x1fu) << 9u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128) & 0x200u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_128 = t143;
    t144 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x19u) << 0xau) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x400u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t144;
    t145 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x1bu) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x2000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t145;
    t146 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x1cu) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x40000u);
    t147 = ((struct o_1009b550_v2164 *)esi)->f_24_4;
    t148 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t146;
    t149 = (((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x1du) & 1u;
    l_54.f_0 = t149;
    t150 = ((struct o_1009b550_v2164 *)esi)->f_8;
    l_58.f_0 = t150;
    *out_eax = t150;
    t151 = ZoneSetUp_shared_step_b(t150, t149);
    t152 = (((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x1eu) & 1u;
    l_5c.f_0 = t152;
    t153 = ((struct o_1009b550_v2164 *)esi)->f_8;
    l_60.f_0 = (uint32_t)t153;
    ZoneSetUp_shared_step_a(t153, t152);
    t154 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_13c_4 ^ ((((((struct o_1009b550_v2164 *)esi)->f_24_4 >> 0x1fu) << 0x17u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_13c_4) & 0x800000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_13c_4 = t154;
    t155 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 2u) << 0x17u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x800000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t155;
    t156 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 3u) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x1000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t156;
    t157 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 4u) << 0x19u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x2000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t157;
    t158 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 5u) << 0x1bu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x8000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t158;
    t159 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ (((((uint32_t)((int8_t)(((struct o_1009b550_v2164 *)esi)->f_28_4 >> 6u))) << 0x1eu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x40000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t159;
    t160 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c & 0x7fffffffu) ^ (((uint32_t)((int8_t)((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x19u) & 1u))) << 0x1fu);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t160;
    t161 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c ^ (((((uint32_t)((int8_t)((struct o_1009b550_v2164 *)esi)->f_28_1)) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c) & 0x400000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_12c = t161;
    t162 = ((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 7u) & 1u) | ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 & 0xfffffffeu);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t162;
    t163 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x1au) << 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 4u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t163;
    t164 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x1bu) << 7u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 0x80u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t164;
    t165 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2164 *)esi)->f_28_4 >> 0x1eu) << 0xfu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130) & 0x8000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2164 *)esi)->f_8])->f_130 = t165;
    if ((((struct o_1009b550_v2164 *)esi)->f_28_4 & 0x10000000u) == 0u)
    {
    E_1009c645:;
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 & 0xffffffbfu;
    }
    else
    {
    E_1009c62d:;
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 | 0x40u;
    }
E_1009c65b:;
    ((struct o_1009b550_v2311 *)eax)->f_120 = ecx;
    if (!(((struct o_1004e8d0_v14237 *)esi)->f_22 & 1u))
    {
    E_1009c6a1:;
        t167 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2314 *)esi)->f_8])->f_128 ^ ((((((struct o_1009b550_v2314 *)esi)->f_28 >> 0x1du) << 3u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2314 *)esi)->f_8])->f_128) & 8u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2314 *)esi)->f_8])->f_128 = t167;
        t168 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2314 *)esi)->f_8])->f_130 & 0xffefffffu;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2314 *)esi)->f_8])->f_130 = t168;
    }
    else
    {
    E_1009c668:;
        t166 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_128 & 0xfffffff7u;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_128 = t166;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_130 = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_130 | 0x100000u);
    }
E_1009c6f2:;
    t169 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_1009b550_v2327 *)esi)->f_2b) << 0xcu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130) & 0x1000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130 = t169;
    t170 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130 >> 8u) & 0xdfu) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2327 *)esi)->f_8])->f_130 = t170;
    if (((struct o_1009b550_v2327 *)esi)->f_1a & 1u)
    {
    E_1009c740:;
        if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 0xeu) & 1u))
        {
        E_1009c75b:;
            t171 = g_10485630 + 1u;
            g_10485630 = t171;
            t172 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 8u) | 0x40u))) << 8u);
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c = t172;
        }
    }
E_1009c784:;
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 0x1eu) & 1u))
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_1009c7aa:;
        ((struct o_1009b550_v2346 *)eax)->f_294 = (uint8_t)0u;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2347 *)esi)->f_8])->f_1db = (uint8_t)((struct o_1009b550_v2347 *)esi)->f_24;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_1009c79f:;
        ((struct o_1009b550_v2346 *)eax)->f_294 = (uint8_t)((struct o_10022380_0 *)esi)->f_24;
    }
E_1009c7c7:;
    t173 = ((struct o_1009b550_v2353 *)esi)->f_25;
    t174 = ((struct o_1009b550_v2353 *)esi)->f_8;
    arg_0xc = t173;
    t175 = g_10480af0.a_0[(int32_t)t174];
    d176 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
    ((struct o_10077950_v12 *)t175)->f_208 = (float)((float)d176);
    t177 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_13c_4 ^ ((((((struct o_1009b550_v2353 *)esi)->f_26_2 >> 4u) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_13c_4) & 0xf000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_13c_4 = t177;
    arg_0xc = (((uint32_t)arg_0xc) & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(((struct o_1009b550_v2353 *)esi)->f_26_1 & 0xfu))) << 0);
    t178 = (uint8_t)((uint32_t)arg_0xc);
    t179 = (t178 >> 6u) & 1u;
    l_54.f_0 = t179;
    t180 = (t178 >> 4u) & 3u;
    l_58.f_0 = t180;
    l_5c.f_0 = (uint32_t)(t178 & 0xfu);
    {
        *out_edx = t180;
        pnx_callee_esi = (*out_esi);
        (XI_AT(-96) recv_do_ReleaseSlotA8((struct o_1009ad20_0 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8], t178 & 0xfu, t180, t179, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
    }
    t181 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_130 ^ ((((((struct o_1009b550_v2353 *)esi)->f_28 >> 0x1fu) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_130) & 0x40000u);
    t182 = ((struct o_1009b550_v2353 *)esi)->f_28;
    t183 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_130;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2353 *)esi)->f_8])->f_130 = t181;
    t184 = (((struct o_1009b550_v2353 *)esi)->f_28 >> 0x13u) & 3u;
    l_54.f_0 = t184;
    t185 = ((struct o_1009b550_v2353 *)esi)->f_8;
    l_58.f_0 = t185;
    *out_ecx = t185;
    npc_table_set_name_display_mode(t185, t184);
    t186 = (*out_ecx);
    t187 = (((struct o_1009b550_v2353 *)esi)->f_20 >> 0x11u) & 1u;
    l_5c.f_0 = t187;
    t188 = ((struct o_1009b550_v2353 *)esi)->f_8;
    l_60.f_0 = (uint32_t)t188;
    *out_eax = t188;
    t189 = XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t188, t187);
    t190 = (((struct o_1009b550_v2353 *)esi)->f_20 >> 0x12u) & 1u;
    l_64.f_0 = t190;
    t191 = ((struct o_1009b550_v2353 *)esi)->f_8;
    l_68.f_0 = t191;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t191, t190);
    t192 = (*out_edx);
    t193 = (((struct o_1009b550_v2353 *)esi)->f_20 >> 0xbu) & 1u;
    l_6c.f_0 = t193;
    t194 = ((struct o_1009b550_v2353 *)esi)->f_8;
    l_70.f_0 = t194;
    XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t194, t193);
    t195 = (*out_ecx);
    t196 = (((struct o_1009b550_v2353 *)esi)->f_20 >> 0xcu) & 1u;
    l_74.f_0 = t196;
    t197 = ((struct o_1009b550_v2353 *)esi)->f_8;
    l_78.f_0 = (uint32_t)t197;
    *out_eax = t197;
    *out_ecx = t195;
    t198 = XiEvent_CodeEntityRenderFlagsMulti_shared_step(t197, t196);
    t199 = (*out_ecx);
    eax = t198;
    ecx = t199;
L_1009c907:;
E_1009c907:;
    if ((((struct o_100231c0_0 *)esi)->f_30 & 7u) > 7u)
    {
        eax = ((struct o_100231c0_0 *)esi)->f_30 & 7u;
        goto L_1009ce7c;
    }
    eax = ((struct o_100231c0_0 *)esi)->f_30 & 7u;
E_1009c916:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_1009c91d;
        case 0:
            goto L_1009c99c;
        case 2:
            goto L_1009cb37;
        case 3:
            goto L_1009cbd6;
        case 4:
            goto L_1009cc43;
        case 5:
            goto L_1009cd38;
        case 6:
            goto L_1009cda2;
        case 7:
            goto L_1009ce50;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009ba00:;
E_1009ba00:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_1009ba02;
L_1009bce7:;
E_1009bce7:;
    goto L_1009bce9;
L_1009be78:;
E_1009be78:;
    eax = g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8];
    ecx = ((((struct o_10099ae0_v583 *)esi)->f_2a * 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_124) & 0xeu;
    goto L_1009be95;
L_1009c8f5:;
E_1009c8f5:;
    if (((uint8_t)ebx) != 0u)
    {
        goto L_1009ce7c;
    }
E_1009c8fd:;
    goto L_1009c907;
L_1009c91d:;
E_1009c91d:;
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 0x1eu) & 1u))
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_1009c958:;
        if ((((struct o_10084a80_v2 *)eax)->f_120 >> 5u) & 1u)
        {
            edx = ((struct o_10084a80_v2 *)eax)->f_120 >> 5u;
        }
        else
        {
            edx = ((struct o_10084a80_v2 *)eax)->f_120 >> 5u;
        E_1009c966:;
            if (((struct o_10076ff0_v1707 *)eax)->f_210 == 0u)
            {
            E_1009c96f:;
                ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)1u;
            }
        }
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        edx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 0x1eu;
    E_1009c938:;
        if ((((struct o_10084a80_v2 *)eax)->f_120 >> 5u) & 1u)
        {
            ecx = ((struct o_10084a80_v2 *)eax)->f_120 >> 5u;
        }
        else
        {
            ecx = ((struct o_10084a80_v2 *)eax)->f_120 >> 5u;
        E_1009c946:;
            if (((struct o_10076ff0_v1707 *)eax)->f_210 == 0u)
            {
            E_1009c94f:;
                ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)0u;
            }
        }
    }
E_1009c976:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x10u) == 0u)
    {
        goto L_1009ce7c;
    }
E_1009c980:;
    l_54.f_0 = 1u;
    l_58.f_0 = (uintptr_t)(&((struct o_1009b550_v2454 *)esi)->p_32);
    t233 = (void *)XI_NARROW(((uint32_t)ecx & 0xffff0000u) | ((struct o_1009b550_v2454 *)esi)->f_8);
    l_5c.f_0 = (uintptr_t)t233;
    *out_eax = (uintptr_t)(&((struct o_1009b550_v2454 *)esi)->p_32);
    {
        l_50.f_0 = l_50.f_0;
        l_4c.f_0 = l_4c.f_0;
        l_48.f_0 = l_48.f_0;
        l_44.f_0 = l_44.f_0;
        t234 = ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)t233, (uintptr_t)t233, (uintptr_t)(&((struct o_1009b550_v2454 *)esi)->p_32), 1u, &pnx_callee_eax, out_ecx, out_edx);
    }
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return ((uint32_t)t234 & 0xffffff00u) | 1u;
L_1009c99c:;
E_1009c99c:;
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 >> 5u) & 1u))
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009c9b7:;
        ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)2u;
    }
E_1009c9be:;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 6u) & 1u)
    {
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 6u;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 6u;
    E_1009c9d9:;
        if (((struct o_100342a0_v4 *)esi)->f_32 < 0x213u)
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
            goto L_1009c9fd;
        }
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
    E_1009c9e4:;
        if (((uint16_t)ecx) > 0x228u)
        {
            goto L_1009c9fd;
        }
    E_1009c9eb:;
        if (((struct o_10084420_v29 *)eax)->f_ef == 3u)
        {
            goto L_1009ca14;
        }
    E_1009c9f4:;
        ((struct o_10084420_v29 *)eax)->f_ef = (uint8_t)3u;
    L_1009ca0e:;
    E_1009ca0e:;
        ((struct o_10084a80_v2 *)eax)->f_120 = (uint32_t)(((struct o_10084a80_v2 *)eax)->f_120 | 1u);
    }
L_1009ca14:;
E_1009ca14:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8])->f_fc == ((struct o_1009b550_v2483 *)esi)->f_32)
    {
        eax = g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8];
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8];
        ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1009b550_v2483 *)esi)->f_32;
    E_1009ca2e:;
        ((struct o_1009b550_v2489 *)eax)->f_f4 = (uint16_t)(((struct o_1009b550_v2489 *)eax)->f_f4 | 1u);
        ((struct o_1009b550_v2489 *)eax)->f_fc = (uint16_t)((uint16_t)ecx);
    }
E_1009ca3c:;
    if (((struct o_100342a0_v4 *)esi)->f_32 < 0x32u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
        goto L_1009ca5e;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
E_1009ca46:;
    if (((uint16_t)eax) > 0x3bu)
    {
        goto L_1009ca5e;
    }
E_1009ca4c:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
L_1009caff:;
E_1009caff:;
    ((struct o_1005e710_0 *)eax)->f_128 = (uint32_t)(((struct o_1005e710_0 *)eax)->f_128 | 8u);
L_1009cb05:;
E_1009cb05:;
    if (((struct o_100342a0_v4 *)esi)->f_32 < 0x18u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
        goto L_1009ce7c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
    cf = ((struct o_100342a0_v4 *)esi)->f_32 < 0x18u;
    zf = ((uint16_t)(((struct o_100342a0_v4 *)esi)->f_32 - 0x18u)) == 0u;
E_1009cb13:;
    if (!cf && !zf)
    {
        goto L_1009ce7c;
    }
E_1009cb19:;
    t228 = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    t229 = l_44.f_0;
    t230 = l_48.f_0;
    t231 = l_4c.f_0;
    t232 = l_50.f_0;
    ((struct o_10077950_v12 *)t228)->f_f6 = (uint8_t)1u;
    *out_ebx = t229;
    *out_esi = t231;
    *out_edi = t232;
    *out_ebp = t230;
    return ((uint32_t)t228 & 0xffffff00u) | 1u;
L_1009c9fd:;
E_1009c9fd:;
    if (((struct o_10084420_v29 *)eax)->f_ef == 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10084420_v29 *)eax)->f_ef;
        goto L_1009ca14;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10084420_v29 *)eax)->f_ef;
E_1009ca07:;
    ((struct o_10084420_v29 *)eax)->f_ef = (uint8_t)0u;
    goto L_1009ca0e;
L_1009ca5e:;
E_1009ca5e:;
    if (((uint16_t)eax) < 0x974u)
    {
        goto L_1009ca6e;
    }
E_1009ca64:;
    if (((uint16_t)eax) <= 0x978u)
    {
        goto L_1009caf2;
    }
L_1009ca6e:;
E_1009ca6e:;
    if (((uint16_t)eax) < 0x737u)
    {
        goto L_1009ca89;
    }
E_1009ca74:;
    if (((uint16_t)eax) > 0x746u)
    {
        goto L_1009ca89;
    }
E_1009ca7a:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    goto L_1009caff;
L_1009ca89:;
E_1009ca89:;
    if (((uint16_t)eax) < 0x9bau)
    {
        goto L_1009caa4;
    }
E_1009ca8f:;
    if (((uint16_t)eax) > 0x9beu)
    {
        goto L_1009caa4;
    }
E_1009ca95:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    goto L_1009caff;
L_1009caa4:;
E_1009caa4:;
    if (((uint16_t)eax) < 0x3c0u)
    {
        goto L_1009cab0;
    }
E_1009caaa:;
    if (((uint16_t)eax) <= 0x3c9u)
    {
        goto L_1009caf2;
    }
L_1009cab0:;
E_1009cab0:;
    if (((uint16_t)eax) < 0x32eu)
    {
        goto L_1009cacb;
    }
E_1009cab6:;
    if (((uint16_t)eax) > 0x331u)
    {
        goto L_1009cacb;
    }
E_1009cabc:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    goto L_1009caff;
L_1009cacb:;
E_1009cacb:;
    if (((uint16_t)eax) < 0x979u)
    {
        goto L_1009cae6;
    }
E_1009cad1:;
    if (((uint16_t)eax) > 0x97du)
    {
        goto L_1009cae6;
    }
E_1009cad7:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    goto L_1009caff;
L_1009cae6:;
E_1009cae6:;
    if (((uint16_t)eax) < 0x9bfu)
    {
        goto L_1009cb05;
    }
E_1009caec:;
    if (((uint16_t)eax) > 0x9c3u)
    {
        goto L_1009cb05;
    }
L_1009caf2:;
E_1009caf2:;
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    goto L_1009caff;
L_1009cb37:;
E_1009cb37:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ef != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cb4e:;
        t222 = ((struct o_10084780_v0 *)eax)->f_120;
        ((struct o_10084780_v0 *)eax)->f_ef = (uint8_t)0u;
        ((struct o_10084780_v0 *)eax)->f_120 = (uint32_t)(t222 | 1u);
    }
E_1009cb63:;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ee = (uint8_t)3u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_fc != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cb8d:;
        ((struct o_1009b550_v2489 *)eax)->f_f4 = (uint16_t)(((struct o_1009b550_v2489 *)eax)->f_f4 | 1u);
        ((struct o_1009b550_v2489 *)eax)->f_fc = (uint16_t)0u;
    }
E_1009cb9b:;
    t223 = ((struct o_1009b550_v2555 *)esi)->f_34;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2555 *)esi)->f_8])->f_f8 = t223;
    t224 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2555 *)esi)->f_8])->f_128 | 8u;
    t225 = g_10480af0.a_0[((struct o_1009b550_v2555 *)esi)->f_8];
    t226 = l_4c.f_0;
    t227 = l_50.f_0;
    ((struct o_10077950_v12 *)t225)->f_128 = t224;
    *out_ebx = l_44.f_0;
    *out_esi = t226;
    *out_edi = t227;
    *out_ebp = l_48.f_0;
    return ((uint32_t)t225 & 0xffffff00u) | 1u;
L_1009cbd6:;
E_1009cbd6:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ef != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cbed:;
        t214 = ((struct o_10084780_v0 *)eax)->f_120;
        ((struct o_10084780_v0 *)eax)->f_ef = (uint8_t)0u;
        ((struct o_10084780_v0 *)eax)->f_120 = (uint32_t)(t214 | 1u);
    }
E_1009cc02:;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ee = (uint8_t)4u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_fc != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cc30:;
        ((struct o_1009b550_v2489 *)eax)->f_f4 = (uint16_t)(((struct o_1009b550_v2489 *)eax)->f_f4 | 1u);
        ((struct o_1009b550_v2489 *)eax)->f_fc = (uint16_t)0u;
    }
L_1009ccc9:;
E_1009ccc9:;
    t215 = ((struct o_1009b550_v2577 *)esi)->f_34;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2577 *)esi)->f_8])->f_f8 = t215;
    t216 = ((struct o_1009b550_v2577 *)esi)->f_38;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2577 *)esi)->f_8])->f_184 = t216;
    t217 = ((struct o_1009b550_v2577 *)esi)->f_3c + ((struct o_1009b550_v2577 *)esi)->f_38;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2577 *)esi)->f_8])->f_180 = t217;
    t218 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2577 *)esi)->f_8])->f_128 | 8u;
    t219 = g_10480af0.a_0[((struct o_1009b550_v2577 *)esi)->f_8];
    t220 = l_4c.f_0;
    t221 = l_50.f_0;
    ((struct o_10077950_v12 *)t219)->f_128 = t218;
    *out_ebx = l_44.f_0;
    *out_esi = t220;
    *out_edi = t221;
    *out_ebp = l_48.f_0;
    return ((uint32_t)t219 & 0xffffff00u) | 1u;
L_1009cc43:;
E_1009cc43:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ef != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cc5a:;
        t213 = ((struct o_10084780_v0 *)eax)->f_120;
        ((struct o_10084780_v0 *)eax)->f_ef = (uint8_t)0u;
        ((struct o_10084780_v0 *)eax)->f_120 = (uint32_t)(t213 | 1u);
    }
E_1009cc6f:;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_ee = (uint8_t)5u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_fc != 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cc99:;
        ((struct o_1009b550_v2489 *)eax)->f_f4 = (uint16_t)(((struct o_1009b550_v2489 *)eax)->f_f4 | 1u);
        ((struct o_1009b550_v2489 *)eax)->f_fc = (uint16_t)0u;
    }
E_1009cca7:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f8 != 0)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f8;
    E_1009ccbe:;
        if (ecx != ((struct o_1002a3b0_v535 *)esi)->f_34)
        {
        E_1009ccc3:;
            ((struct o_10084a80_v2 *)eax)->f_120 = (uint32_t)(((struct o_10084a80_v2 *)eax)->f_120 | 1u);
        }
    }
    goto L_1009ccc9;
L_1009cd38:;
E_1009cd38:;
    t211 = g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8];
    ((struct o_10077950_v12 *)t211)->f_ee = (uint8_t)6u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8])->f_10e != ((((struct o_1009b550_v2483 *)esi)->f_32 & 0xffff00ffu) | (((((struct o_1009b550_v2483 *)esi)->f_32 >> 8u) | 0x90u) << 8u)))
    {
        eax = ((((uint32_t)t211 & 0xffff0000u) | ((struct o_1009b550_v2483 *)esi)->f_32) & 0xffff00ffu) | (((((struct o_1009b550_v2483 *)esi)->f_32 >> 8u) | 0x90u) << 8u);
        ecx = g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8];
    E_1009cd69:;
        ((struct o_1009b550_v2622 *)ecx)->f_f5 = (uint8_t)(((struct o_1009b550_v2622 *)ecx)->f_f5 | 2u);
        ((struct o_1009b550_v2622 *)ecx)->f_10e = (uint16_t)((uint16_t)eax);
    }
E_1009cd77:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f4_2 == 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        goto L_1009ce7c;
    }
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
E_1009cd91:;
    t212 = l_50.f_0;
    ((struct o_10098180_0 *)eax)->f_fc = (uint16_t)0u;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = t212;
    *out_ebp = l_48.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009cda2:;
E_1009cda2:;
    t205 = ((struct o_1009b550_v2483 *)esi)->f_8;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t205])->f_ee = (uint8_t)7u;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8])->f_10e != ((((struct o_1009b550_v2483 *)esi)->f_32 & 0xffff00ffu) | (((((struct o_1009b550_v2483 *)esi)->f_32 >> 8u) | 0x90u) << 8u)))
    {
        eax = (((t205 & 0xffff0000u) | ((struct o_1009b550_v2483 *)esi)->f_32) & 0xffff00ffu) | (((((struct o_1009b550_v2483 *)esi)->f_32 >> 8u) | 0x90u) << 8u);
        ecx = g_10480af0.a_0[((struct o_1009b550_v2483 *)esi)->f_8];
    E_1009cdd3:;
        ((struct o_1009b550_v2622 *)ecx)->f_f5 = (uint8_t)(((struct o_1009b550_v2622 *)ecx)->f_f5 | 2u);
        ((struct o_1009b550_v2622 *)ecx)->f_10e = (uint16_t)((uint16_t)eax);
    }
E_1009cde1:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f4_2 == 0u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    E_1009cdf7:;
        ((struct o_10098180_0 *)eax)->f_fc = (uint16_t)0u;
    }
E_1009cdfe:;
    if (((struct o_100342a0_v4 *)esi)->f_32 < 0x7b8u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
    E_1009ce08:;
        if (((uint16_t)eax) <= 0x7cbu)
        {
        E_1009ce0e:;
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_f6 = (uint8_t)2u;
        }
    }
E_1009ce22:;
    if (((struct o_100342a0_v4 *)esi)->f_32 < 0x7d3u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
        goto L_1009ce7c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100342a0_v4 *)esi)->f_32;
E_1009ce2c:;
    if (((uint16_t)eax) > 0x7dau)
    {
        goto L_1009ce7c;
    }
E_1009ce32:;
    t206 = ((struct o_10004760_2 *)esi)->f_8;
    t207 = l_44.f_0;
    t208 = l_48.f_0;
    t209 = l_4c.f_0;
    t210 = l_50.f_0;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t206])->f_f6 = (uint8_t)2u;
    *out_ebx = t207;
    *out_esi = t209;
    *out_edi = t210;
    *out_ebp = t208;
    return (t206 & 0xffffff00u) | 1u;
L_1009ce50:;
E_1009ce50:;
    t201 = g_10480af0.a_0[((struct o_1009b550_v1715 *)esi)->f_8];
    t202 = ((struct o_1009b550_v1715 *)esi)->f_8;
    ((struct o_10077950_v12 *)t201)->f_ee = (uint8_t)8u;
    if ((((struct o_1009b550_v1715 *)esi)->f_a & 0x10u) == 0u)
    {
        eax = ((uint32_t)t201 & 0xffffff00u) | ((struct o_1009b550_v1715 *)esi)->f_a;
    }
    else
    {
        eax = ((uint32_t)t201 & 0xffffff00u) | ((struct o_1009b550_v1715 *)esi)->f_a;
        edx = t202;
    E_1009ce6b:;
        l_54.f_0 = (uintptr_t)(&((struct o_1009b550_v2454 *)esi)->p_32);
        t203 = ((uint32_t)edx & 0xffff0000u) | ((struct o_1009b550_v2454 *)esi)->f_8;
        l_58.f_0 = t203;
        *out_eax = eax;
        t204 = SetPctypeEquip((struct o_1009b3f0_0 *)(&((struct o_1009b550_v2454 *)esi)->p_32), t203, t203);
        eax = t204;
    }
L_1009ce7c:;
E_1009ce7c:;
    *out_ebx = l_44.f_0;
    *out_esi = l_4c.f_0;
    *out_edi = l_50.f_0;
    *out_ebp = l_48.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef enQueStrCpy
#undef l_20
#undef l_28
#undef l_34
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x00E_char_npc_update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a13) recv_0x00E_char_npc_update(((a0) == 0x1009b562u ? 1u : (a0) == 0x1009b56cu ? 2u : (a0) == 0x1009b57fu ? 3u : (a0) == 0x1009b587u ? 4u : (a0) == 0x1009b598u ? 5u : (a0) == 0x1009b5a9u ? 6u : (a0) == 0x1009b5b2u ? 7u : (a0) == 0x1009b5b4u ? 8u : (a0) == 0x1009b5c1u ? 9u : (a0) == 0x1009b5dfu ? 10u : (a0) == 0x1009b5e3u ? 11u : (a0) == 0x1009b60eu ? 12u : (a0) == 0x1009b61fu ? 13u : (a0) == 0x1009b647u ? 14u : (a0) == 0x1009b64eu ? 15u : (a0) == 0x1009b650u ? 16u : (a0) == 0x1009b659u ? 17u : (a0) == 0x1009b666u ? 18u : (a0) == 0x1009b67fu ? 19u : (a0) == 0x1009b685u ? 20u : (a0) == 0x1009b68bu ? 21u : (a0) == 0x1009b691u ? 22u : (a0) == 0x1009b697u ? 23u : (a0) == 0x1009b69du ? 24u : (a0) == 0x1009b6a4u ? 25u : (a0) == 0x1009b6d9u ? 26u : (a0) == 0x1009b6e3u ? 27u : (a0) == 0x1009b6e9u ? 28u : (a0) == 0x1009b6f0u ? 29u : (a0) == 0x1009b724u ? 30u : (a0) == 0x1009b72au ? 31u : (a0) == 0x1009b730u ? 32u : (a0) == 0x1009b737u ? 33u : (a0) == 0x1009b742u ? 34u : (a0) == 0x1009b771u ? 35u : (a0) == 0x1009b778u ? 36u : (a0) == 0x1009b77eu ? 37u : (a0) == 0x1009b784u ? 38u : (a0) == 0x1009b78fu ? 39u : (a0) == 0x1009b796u ? 40u : (a0) == 0x1009b7a3u ? 41u : (a0) == 0x1009b7a8u ? 42u : (a0) == 0x1009b7afu ? 43u : (a0) == 0x1009b7b0u ? 44u : (a0) == 0x1009b7b5u ? 45u : (a0) == 0x1009b7f0u ? 46u : (a0) == 0x1009b7f8u ? 47u : (a0) == 0x1009b806u ? 48u : (a0) == 0x1009b80cu ? 49u : (a0) == 0x1009b812u ? 50u : (a0) == 0x1009b869u ? 51u : (a0) == 0x1009b887u ? 52u : (a0) == 0x1009b933u ? 53u : (a0) == 0x1009b94cu ? 54u : (a0) == 0x1009b963u ? 55u : (a0) == 0x1009b967u ? 56u : (a0) == 0x1009b975u ? 57u : (a0) == 0x1009b97bu ? 58u : (a0) == 0x1009b983u ? 59u : (a0) == 0x1009b989u ? 60u : (a0) == 0x1009b98bu ? 61u : (a0) == 0x1009b9dcu ? 62u : (a0) == 0x1009b9e2u ? 63u : (a0) == 0x1009b9e6u ? 64u : (a0) == 0x1009b9fcu ? 65u : (a0) == 0x1009ba00u ? 66u : (a0) == 0x1009ba02u ? 67u : (a0) == 0x1009ba0cu ? 68u : (a0) == 0x1009ba14u ? 69u : (a0) == 0x1009ba4eu ? 70u : (a0) == 0x1009ba55u ? 71u : (a0) == 0x1009ba63u ? 72u : (a0) == 0x1009ba69u ? 73u : (a0) == 0x1009baa1u ? 74u : (a0) == 0x1009baa8u ? 75u : (a0) == 0x1009bc37u ? 76u : (a0) == 0x1009bce7u ? 77u : (a0) == 0x1009bce9u ? 78u : (a0) == 0x1009bcf3u ? 79u : (a0) == 0x1009bcfbu ? 80u : (a0) == 0x1009bd9fu ? 81u : (a0) == 0x1009bda9u ? 82u : (a0) == 0x1009bdb1u ? 83u : (a0) == 0x1009be4cu ? 84u : (a0) == 0x1009be55u ? 85u : (a0) == 0x1009be78u ? 86u : (a0) == 0x1009be95u ? 87u : (a0) == 0x1009c0d4u ? 88u : (a0) == 0x1009c0ecu ? 89u : (a0) == 0x1009c112u ? 90u : (a0) == 0x1009c148u ? 91u : (a0) == 0x1009c14eu ? 92u : (a0) == 0x1009c155u ? 93u : (a0) == 0x1009c159u ? 94u : (a0) == 0x1009c168u ? 95u : (a0) == 0x1009c173u ? 96u : (a0) == 0x1009c62du ? 97u : (a0) == 0x1009c645u ? 98u : (a0) == 0x1009c65bu ? 99u : (a0) == 0x1009c668u ? 100u : (a0) == 0x1009c6a1u ? 101u : (a0) == 0x1009c6f2u ? 102u : (a0) == 0x1009c740u ? 103u : (a0) == 0x1009c75bu ? 104u : (a0) == 0x1009c784u ? 105u : (a0) == 0x1009c79fu ? 106u : (a0) == 0x1009c7aau ? 107u : (a0) == 0x1009c7c7u ? 108u : (a0) == 0x1009c8f5u ? 109u : (a0) == 0x1009c8fdu ? 110u : (a0) == 0x1009c907u ? 111u : (a0) == 0x1009c916u ? 112u : (a0) == 0x1009c91du ? 113u : (a0) == 0x1009c938u ? 114u : (a0) == 0x1009c946u ? 115u : (a0) == 0x1009c94fu ? 116u : (a0) == 0x1009c958u ? 117u : (a0) == 0x1009c966u ? 118u : (a0) == 0x1009c96fu ? 119u : (a0) == 0x1009c976u ? 120u : (a0) == 0x1009c980u ? 121u : (a0) == 0x1009c99cu ? 122u : (a0) == 0x1009c9b7u ? 123u : (a0) == 0x1009c9beu ? 124u : (a0) == 0x1009c9d9u ? 125u : (a0) == 0x1009c9e4u ? 126u : (a0) == 0x1009c9ebu ? 127u : (a0) == 0x1009c9f4u ? 128u : (a0) == 0x1009c9fdu ? 129u : (a0) == 0x1009ca07u ? 130u : (a0) == 0x1009ca0eu ? 131u : (a0) == 0x1009ca14u ? 132u : (a0) == 0x1009ca2eu ? 133u : (a0) == 0x1009ca3cu ? 134u : (a0) == 0x1009ca46u ? 135u : (a0) == 0x1009ca4cu ? 136u : (a0) == 0x1009ca5eu ? 137u : (a0) == 0x1009ca64u ? 138u : (a0) == 0x1009ca6eu ? 139u : (a0) == 0x1009ca74u ? 140u : (a0) == 0x1009ca7au ? 141u : (a0) == 0x1009ca89u ? 142u : (a0) == 0x1009ca8fu ? 143u : (a0) == 0x1009ca95u ? 144u : (a0) == 0x1009caa4u ? 145u : (a0) == 0x1009caaau ? 146u : (a0) == 0x1009cab0u ? 147u : (a0) == 0x1009cab6u ? 148u : (a0) == 0x1009cabcu ? 149u : (a0) == 0x1009cacbu ? 150u : (a0) == 0x1009cad1u ? 151u : (a0) == 0x1009cad7u ? 152u : (a0) == 0x1009cae6u ? 153u : (a0) == 0x1009caecu ? 154u : (a0) == 0x1009caf2u ? 155u : (a0) == 0x1009caffu ? 156u : (a0) == 0x1009cb05u ? 157u : (a0) == 0x1009cb13u ? 158u : (a0) == 0x1009cb19u ? 159u : (a0) == 0x1009cb37u ? 160u : (a0) == 0x1009cb4eu ? 161u : (a0) == 0x1009cb63u ? 162u : (a0) == 0x1009cb8du ? 163u : (a0) == 0x1009cb9bu ? 164u : (a0) == 0x1009cbd6u ? 165u : (a0) == 0x1009cbedu ? 166u : (a0) == 0x1009cc02u ? 167u : (a0) == 0x1009cc30u ? 168u : (a0) == 0x1009cc43u ? 169u : (a0) == 0x1009cc5au ? 170u : (a0) == 0x1009cc6fu ? 171u : (a0) == 0x1009cc99u ? 172u : (a0) == 0x1009cca7u ? 173u : (a0) == 0x1009ccbeu ? 174u : (a0) == 0x1009ccc3u ? 175u : (a0) == 0x1009ccc9u ? 176u : (a0) == 0x1009cd38u ? 177u : (a0) == 0x1009cd69u ? 178u : (a0) == 0x1009cd77u ? 179u : (a0) == 0x1009cd91u ? 180u : (a0) == 0x1009cda2u ? 181u : (a0) == 0x1009cdd3u ? 182u : (a0) == 0x1009cde1u ? 183u : (a0) == 0x1009cdf7u ? 184u : (a0) == 0x1009cdfeu ? 185u : (a0) == 0x1009ce08u ? 186u : (a0) == 0x1009ce0eu ? 187u : (a0) == 0x1009ce22u ? 188u : (a0) == 0x1009ce2cu ? 189u : (a0) == 0x1009ce32u ? 190u : (a0) == 0x1009ce50u ? 191u : (a0) == 0x1009ce6bu ? 192u : (a0) == 0x1009ce7cu ? 193u : 0u), (a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (a12), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
