/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10099ae0 */
#define XI_TYPED
#include "recv_0x00D_char_pc_update_10099ae0.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "Acter_IsEvent_10087060.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiActor_set_model_id_mark_dirty_1008cce0.h"
#include "XiActor_set_name_prefix_id_1009acb0.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_can_dig_wrapper_a_1009ab40.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "actor_index_is_pc_range_1009aad0.h"
#include "char_update_reset_atel_buff_10099a40.h"
#include "frame_rate_set_divisor_1008a0e0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"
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
uintptr_t recv_0x00D_char_pc_update(uint32_t pnx_entry, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_esi, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_1018f300_v73 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_10004ed0_0 l_28;
    struct o_100013c0_t3 l_24;
    float l_18;
    struct o_1018f300_v73 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    double d165;
    double d51;
    double d52;
    double d61;
    double d62;
    double d64;
    double d65;
    double d69;
    double d73;
    double d76;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_28;
    uintptr_t loc_34;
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
    uintptr_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uint32_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uint32_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    uint32_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uint32_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uint32_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uint32_t t163;
    uint32_t t164;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uint32_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t63;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uint32_t t72;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uint32_t t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_34.f_0;
            *out_esi = l_34.f_0;
            goto E_10099afb;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_34.f_0;
            *out_esi = l_34.f_0;
            goto E_10099b00;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_esi = l_34.f_0;
            *out_esi = l_34.f_0;
            goto E_10099b11;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099b22;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099b2b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099b2d;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            goto E_10099b3a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099b55;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099b5a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099b96;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099ba1;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099bdc;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099c29;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099c33;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099c3a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099c43;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099ca4;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099cba;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099cea;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099cf0;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099db9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099dc6;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e14;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e1a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e20;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e55;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e5f;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099e92;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099e9b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099eb8;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_10099ebf;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099efc;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_10099f03;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0b8;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0be;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0d4;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0da;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0ed;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a0f7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a18c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a1cb;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009a1e1;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1009a4ef;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1009a4fa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1009a8db;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1009a8e9;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            goto E_1009a8eb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009aaa6;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009aab7;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto E_1009aac1;
        default:
            break;
    }
    l_34.f_0 = in_esi;
    t1 = ((struct o_10004760_2 *)arg_0xc)->f_8;
    l_38.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (uintptr_t)((struct o_10004760_2 *)arg_0xc);
    t3 = (uint32_t)actor_index_is_pc_range(t1);
    t4 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        edx = t4;
        esi = t2;
        goto L_10099b00;
    }
    eax = t3;
E_10099afb:;
    *out_esi = in_esi;
    return eax;
L_10099b00:;
E_10099b00:;
    if (g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8] != 0)
    {
        loc_34 = in_esi;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_10099b11:;
        l_38.f_0 = 0x2acu;
        *out_eax = eax;
        *out_edx = edx;
        t5 = (uint32_t)(XI_AT(-60) Mem_AllocDefault(0x2acu, (*out_edx), out_ecx, out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
        E_10099b2b:;
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
        E_10099b22:;
            *out_eax = eax;
            {
                pnx_callee_esi = (*out_esi);
                t7 = ((XI_AT(-56) XiActor_CXiActor_Construct(eax, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            eax = t7;
        }
    E_10099b2d:;
        g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8] = (uintptr_t)((struct o_10099ae0_v231 *)eax);
        loc_34 = l_34.f_0;
    }
E_10099b3a:;
    t8 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_74;
    l_28.f_0 = t8;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_78 == 0)
    {
        eax = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_78;
        ecx = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        loc_28 = t8;
    }
    else
    {
        eax = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_78;
        ecx = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        edx = t8;
        loc_28 = t8;
    E_10099b55:;
        if (eax != ((struct o_1000d400_0 *)esi)->f_4)
        {
        E_10099b5a:;
            *out_edx = edx;
            (XI_AT(-56) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, eax, &pnx_callee_eax, out_ecx, out_edx));
            t9 = (*out_edx);
            *out_eax = ((struct o_10099ae0_v251 *)esi)->f_8;
            t10 = ((struct o_10099ae0_v251 *)esi)->f_8;
            t11 = (uint32_t)(XI_AT(-56) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[(int32_t)t10], t9, (*out_esi), out_edx));
            t12 = (*out_edx);
            l_38.f_0 = 0u;
            t13 = g_10480af0.a_0[((struct o_10099ae0_v251 *)esi)->f_8];
            t14 = (uint32_t)(XI_AT(-60) XiAtelBuff_Reset((struct o_1008a350_0 *)t13, 0u, 0u, (*out_esi), &pnx_callee_eax, out_edx));
            t15 = (*out_ecx);
            t16 = ((struct o_10099ae0_v251 *)esi)->f_4;
            l_38.f_0 = t16;
            t17 = (t14 & 0xffff0000u) | ((struct o_10099ae0_v251 *)esi)->f_8;
            l_3c.f_0 = t17;
            *out_eax = t17;
            *out_ecx = t15;
            {
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                l_24.f_0 = l_24.f_0;
                t18 = (XI_AT(-64) char_update_reset_atel_buff(t17, t16, (*out_eax), reg_ebx, (*out_edx), &pnx_callee_ebx, out_edx));
            }
            t19 = (*out_ecx);
            eax = t18;
            ecx = t19;
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
        }
    }
E_10099b96:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x1fu) == 0x1fu)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (((struct o_1005e350_v2 *)esi)->f_a & 0x1fu);
    E_10099ba1:;
        t20 = ((struct o_10099ae0_v284 *)esi)->f_4;
        l_38.f_0 = t20;
        t21 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10099ae0_v284 *)esi)->f_8;
        l_3c.f_0 = t21;
        *out_eax = t21;
        {
            l_34.f_0 = loc_34;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = loc_28;
            l_24.f_0 = l_24.f_0;
            t22 = (XI_AT(-64) char_update_reset_atel_buff(t21, t20, (*out_eax), reg_ebx, (*out_edx), &pnx_callee_ebx, out_edx));
        }
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v284 *)esi)->f_8])->f_145 = (uint8_t)((struct o_10099ae0_v284 *)esi)->f_a;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v284 *)esi)->f_8])->f_1fe = (uint8_t)0u;
        loc_34 = l_34.f_0;
        loc_28 = l_28.f_0;
    }
E_10099bdc:;
    t23 = ((struct o_10099ae0_v302 *)esi)->f_8;
    t24 = g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8];
    t25 = ((struct o_10099ae0_v302 *)esi)->f_4;
    ((struct o_10077950_v12 *)t24)->f_74 = t23;
    ((struct o_10077950_v12 *)t24)->f_78 = t25;
    t26 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8])->f_124 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8])->f_124 >> 8u) & 0xefu) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8])->f_124 = t26;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8])->f_120_4 >> 5u) & 1u)
    {
        eax = g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8];
        ecx = ((struct o_10099ae0_v302 *)esi)->f_8;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_10099ae0_v302 *)esi)->f_8];
        ecx = ((struct o_10099ae0_v302 *)esi)->f_8;
    E_10099c29:;
        if (((struct o_10076ff0_v1707 *)eax)->f_210 == 0u)
        {
        E_10099c33:;
            ((struct o_10084400_v0 *)eax)->f_ee = (uint8_t)0u;
        }
    }
E_10099c3a:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x20u) == 0u)
    {
        goto L_10099cba;
    }
E_10099c43:;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_1fa = (uint16_t)0u;
    t27 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 >> 8u) | 0x10u))) << 8u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_124 = t27;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_145 = (uint8_t)0u;
    if (((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4 >> 8u) & 1u)
    {
        eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
        goto L_1009aac1;
    }
    eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
E_10099ca4:;
    t28 = (((struct o_10084a80_v2 *)eax)->f_120 & 0xffff00ffu) | (((uint32_t)((uint8_t)((((struct o_10084a80_v2 *)eax)->f_120 >> 8u) | 0x40u))) << 8u);
    ((struct o_10084a80_v2 *)eax)->f_120 = t28;
    *out_esi = loc_34;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10099cba:;
E_10099cba:;
    t29 = g_10480af0.a_0[((struct o_10099ae0_v336 *)esi)->f_8];
    ((struct o_10077950_v12 *)t29)->f_1fa = (uint16_t)((struct o_10099ae0_v336 *)esi)->f_3c;
    if (((struct o_10099ae0_v336 *)esi)->f_30 == ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v336 *)esi)->f_8])->f_166)
    {
        edx = ((struct o_10099ae0_v336 *)esi)->f_8;
    }
    else
    {
        eax = ((uint32_t)t29 & 0xffff0000u) | ((struct o_10099ae0_v336 *)esi)->f_30;
        ecx = g_10480af0.a_0[((struct o_10099ae0_v336 *)esi)->f_8];
        edx = ((struct o_10099ae0_v336 *)esi)->f_8;
    E_10099cea:;
        l_38.f_0 = eax;
        *out_edx = edx;
        XiActor_set_model_id_mark_dirty((struct o_1008cce0_0 *)((struct o_10053840_7 *)ecx), eax);
        t30 = (*out_edx);
        edx = t30;
        loc_34 = l_34.f_0;
        loc_28 = l_28.f_0;
    }
E_10099cf0:;
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_294 = (uint8_t)((struct o_10099ae0_v352 *)esi)->f_32;
    t31 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_10099ae0_v352 *)esi)->f_33) << 0x19u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130) & 0x2000000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130 = t31;
    t32 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_10099ae0_v352 *)esi)->f_33) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130) & 0x4000u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_130 = t32;
    t33 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_13c_4 ^ (((((struct o_10099ae0_v352 *)esi)->f_33 * 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_13c_4) & 0x80u);
    ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_13c_4 = t33;
    t34 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_128 & 0xfffffff7u;
    t35 = ((struct o_10099ae0_v352 *)esi)->f_8;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)t35)])->f_128 = t34;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_145 != 0u)
    {
        eax = (((struct o_10099ae0_v352 *)esi)->f_8 & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_145;
        ecx = g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8];
        edx = t35;
        goto L_10099e1a;
    }
    eax = (((struct o_10099ae0_v352 *)esi)->f_8 & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8])->f_145;
    ecx = g_10480af0.a_0[((struct o_10099ae0_v352 *)esi)->f_8];
    edx = t35;
E_10099db9:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x1fu) == 0x1fu)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)esi)->f_a;
        edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_1005e350_v2 *)esi)->f_a & 0x1fu);
        goto L_10099e14;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1005e350_v2 *)esi)->f_a;
    edx = ((uint32_t)edx & 0xffffff00u) | (((struct o_1005e350_v2 *)esi)->f_a & 0x1fu);
E_10099dc6:;
    *out_edx = edx;
    (XI_AT(-56) XiAtelBuff_EventDelete((struct o_1008ee30_0 *)ecx, eax, &pnx_callee_eax, out_ecx, out_edx));
    t36 = (*out_edx);
    *out_eax = ((struct o_10004760_2 *)esi)->f_8;
    t37 = ((struct o_10004760_2 *)esi)->f_8;
    t38 = (uint32_t)(XI_AT(-56) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[(int32_t)t37], t36, (*out_esi), out_edx));
    t39 = (*out_edx);
    l_38.f_0 = 0u;
    (XI_AT(-60) XiAtelBuff_Reset((struct o_1008a350_0 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8], 0u, 0u, (*out_esi), &pnx_callee_eax, out_edx));
    t40 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_12c >> 8u) | 0x80u))) << 8u);
    t41 = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
    t42 = l_34.f_0;
    ((struct o_10077950_v12 *)t41)->f_12c = t40;
    *out_esi = t42;
    return (uint32_t)t41 & 0xffffff00u;
L_10099e14:;
E_10099e14:;
    ((struct o_10099ae0_v415 *)ecx)->f_145 = (uint8_t)((uint8_t)eax);
L_10099e1a:;
E_10099e1a:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 8u) != 0u)
    {
    E_10099e20:;
        t43 = ((struct o_10099ae0_v418 *)esi)->f_0 >> 9u;
        l_38.f_0 = t43;
        l_3c.f_0 = 0x5cu;
        l_40.f_0 = (uintptr_t)(&((struct o_10099ae0_v418 *)esi)->p_5a);
        l_44.f_0 = 0x10u;
        l_48.f_0 = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)(&l_10);
        {
            l_34.f_0 = loc_34;
            ((uint32_t)enQueStrCpy(-76, 0x5cu, t43, (uintptr_t)(&l_10), 0x10u, (uintptr_t)(&((struct o_10099ae0_v418 *)esi)->p_5a), 0u, out_ecx, out_edx));
        }
        t44 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&l_10);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = t44;
        t45 = g_10480af0.a_0[((struct o_10099ae0_v418 *)esi)->f_8];
        Acter_CopySixDwordsTo7C((struct o_10093430_0 *)t45, 0u);
        t46 = 0u;
        t47 = (*out_ecx);
        t48 = (*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
        loc_34 = l_34.f_0;
        loc_28 = l_28.f_0;
    }
E_10099e55:;
    if (((struct o_1005e350_v2 *)esi)->f_a & 1u)
    {
    E_10099e5f:;
        t49 = *(uint32_t *)&((struct o_10099ae0_v436 *)esi)->f_14;
        *(uint32_t *)&l_18 = (uint32_t)t49;
        t50 = g_10480af0.a_0[((struct o_10099ae0_v436 *)esi)->f_8];
        d51 = (double)((struct o_10099ae0_v436 *)esi)->f_c;
        d52 = (double)((struct o_10099ae0_v436 *)esi)->f_10;
        ((struct o_10077950_v12 *)t50)->f_4c = t49;
        ((struct o_10077950_v12 *)t50)->f_44 = (float)((float)d51);
        ((struct o_10077950_v12 *)t50)->f_48 = (float)((float)d52);
        if (g_10489900 == 0u)
        {
            goto L_10099ebf;
        }
        eax = ((uint32_t)(t50 + 0x44u) & 0xffffff00u) | g_10489900;
        ecx = t49;
        edx = t49;
    E_10099e92:;
        {
            pnx_callee_eax = eax;
            t53 = (Acter_IsEvent(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        if (((uint8_t)t53) == 0u)
        {
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto L_10099ebf;
        }
    E_10099e9b:;
        t54 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_120_4;
        if (((uint32_t)t54 >> 7u) & 1u)
        {
            loc_34 = l_34.f_0;
            loc_28 = l_28.f_0;
            goto L_10099ebf;
        }
        eax = t54;
    E_10099eb8:;
        if (!(((uint32_t)eax >> 8u) & 1u))
        {
            goto L_10099f03;
        }
        loc_34 = l_34.f_0;
        loc_28 = l_28.f_0;
    L_10099ebf:;
    E_10099ebf:;
        t55 = ((struct o_10099ae0_v458 *)esi)->f_14;
        t56 = ((struct o_10099ae0_v458 *)esi)->f_10;
        t57 = ((struct o_10099ae0_v458 *)esi)->f_c;
        arg_0xc = t55;
        l_30.f_0 = t56;
        l_2c.f_0 = (uint32_t)t57;
        l_38.f_0 = (uintptr_t)(&l_28);
        l_3c.f_0 = 0x42480000u;
        t58 = (uint32_t)arg_0xc;
        l_40.f_0 = t58;
        l_44.f_0 = t56;
        l_48.f_0 = t57;
        *out_eax = t58;
        t59 = (XI_AT(-76) VCalibrate2_fn_10181290((void *)g_10631f24, 0x42480000u, (float *)(&l_28), t57, t58, xi_as_f32(t56), pnx_st, pnx_top, pnx_fcw, out_ecx));
        if (((uint8_t)t59) == 1u)
        {
        E_10099efc:;
            t60 = l_28.f_0;
            ((struct o_10055250_v5 *)esi)->f_10 = t60;
        }
    L_10099f03:;
    E_10099f03:;
        d61 = (double)((float)((double)((struct o_10099ae0_v476 *)esi)->f_14));
        l_18 = (float)((float)d61);
        d62 = (double)((struct o_10099ae0_v476 *)esi)->f_c;
        t63 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
        d64 = (double)((struct o_10099ae0_v476 *)esi)->f_14;
        d65 = (double)((struct o_10099ae0_v476 *)esi)->f_10;
        ((struct o_10077950_v12 *)t63)->f_24 = (float)((float)d62);
        ((struct o_10077950_v12 *)t63)->f_28 = (float)((float)d65);
        ((struct o_10077950_v12 *)t63)->f_2c = (float)((float)d64);
        t66 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
        t67 = ((struct o_10099ae0_v476 *)esi)->f_8;
        *(float *)&((struct o_10077950_v12 *)t66)->f_4 = (float)((float)d62);
        ((struct o_10077950_v12 *)t66)->f_8 = (float)((float)d65);
        *(uint32_t *)&((struct o_10077950_v12 *)t66)->f_c = (uint32_t)cow_f2bits(d61);
        t68 = (t67 & 0xffffff00u) | ((struct o_10099ae0_v476 *)esi)->f_b;
        l_38.f_0 = t68;
        packet_byte_to_radians(t68, pnx_st, pnx_top, pnx_fcw);
        d69 = xi_fpop(pnx_st, pnx_top);
        t70 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
        *(uint32_t *)&((struct o_10077950_v12 *)t70)->f_34 = 0u;
        ((struct o_10077950_v12 *)t70)->f_38 = (float)((float)d69);
        *(uint32_t *)&((struct o_10077950_v12 *)t70)->f_3c = 0u;
        t71 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
        *(uint32_t *)&((struct o_10077950_v12 *)t71)->f_14 = 0u;
        ((struct o_10077950_v12 *)t71)->f_18 = (float)((float)d69);
        *(uint32_t *)&((struct o_10077950_v12 *)t71)->f_1c = 0u;
        t72 = ((struct o_10099ae0_v476 *)esi)->f_1c;
        arg_0xc = t72;
        d73 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_15c = (float)((float)d73);
        t74 = ((struct o_10099ae0_v476 *)esi)->f_1d;
        t75 = ((struct o_10099ae0_v476 *)esi)->f_8;
        arg_0xc = t74;
        d76 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032a378));
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t75])->f_9c = (float)((float)d76);
        t77 = ((struct o_10099ae0_v476 *)esi)->f_18_2 & 0x1fffu;
        l_38.f_0 = t77;
        (XI_AT(-60) ZoneSetUp_do_IdleDefMotionReset((struct o_1008cd20_0 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8], t77, (*out_edx), (*out_esi)));
        t78 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xdu) << 0x13u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124) & 0x80000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 = t78;
        t79 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xeu) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124) & 0x40000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_124 = t79;
        t80 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4 ^ ((((((struct o_10099ae0_v476 *)esi)->f_18_4 >> 0xfu) << 0x14u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4) & 0x100000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8])->f_120_4 = t80;
        t81 = ((struct o_10099ae0_v476 *)esi)->f_8;
        t82 = g_10480af0.a_0[((struct o_10099ae0_v476 *)esi)->f_8];
        t83 = ((struct o_10099ae0_v476 *)esi)->f_18_4;
        ((struct o_10077950_v12 *)t82)->f_1f8 = (uint16_t)(t83 >> 0x11u);
        eax = t81;
        ecx = t82;
        edx = t83 >> 0x11u;
        loc_34 = l_34.f_0;
        loc_28 = l_28.f_0;
    }
E_1009a0b8:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 2u) != 0u)
    {
    E_1009a0be:;
        t84 = ((struct o_10099ae0_v540 *)esi)->f_2c;
        t85 = g_10480af0.a_0[((struct o_10099ae0_v540 *)esi)->f_8];
        t86 = ((struct o_10099ae0_v540 *)esi)->f_8;
        ((struct o_10077950_v12 *)t85)->f_188 = t84;
        eax = t85;
        ecx = t84;
        edx = t86;
    }
E_1009a0d4:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 0x10u) != 0u)
    {
    E_1009a0da:;
        l_38.f_0 = 0u;
        l_3c.f_0 = (uintptr_t)(&((struct o_10099ae0_v549 *)esi)->p_48);
        t87 = ((uint32_t)eax & 0xffff0000u) | ((struct o_10099ae0_v549 *)esi)->f_8;
        l_40.f_0 = t87;
        *out_edx = (uintptr_t)(&((struct o_10099ae0_v549 *)esi)->p_48);
        {
            l_34.f_0 = loc_34;
            l_30.f_0 = l_30.f_0;
            l_2c.f_0 = l_2c.f_0;
            l_28.f_0 = loc_28;
            ZoneSetUp_do_npc_table_set_name_display_mode((uintptr_t)((void *)ecx), t87, (uintptr_t)(&((struct o_10099ae0_v549 *)esi)->p_48), 0u, &pnx_callee_eax, out_ecx, out_edx);
        }
        t88 = (*out_edx);
        edx = t88;
        loc_34 = l_34.f_0;
    }
E_1009a0ed:;
    if ((((struct o_1005e350_v2 *)esi)->f_a & 4u) != 0u)
    {
    E_1009a0f7:;
        t89 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 ^ (((((uint32_t)((struct o_10099ae0_v565 *)esi)->f_20_1) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4) & 0x2000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 = t89;
        t90 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 ^ ((((((struct o_10099ae0_v565 *)esi)->f_20_4 >> 1u) << 0xeu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4) & 0x4000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 = t90;
        t91 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 ^ ((((((struct o_10099ae0_v565 *)esi)->f_20_4 >> 2u) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4) & 0x40000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v565 *)esi)->f_8])->f_120_4 = t91;
        if (((struct o_10099ae0_v565 *)esi)->f_3e == 0u)
        {
        E_1009a1cb:;
            eax = g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8];
            ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10004760_2 *)esi)->f_8])->f_130 & 0xfffffffbu;
        }
        else
        {
        E_1009a18c:;
            t92 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_124 ^ (((((struct o_10099ae0_v583 *)esi)->f_2a * 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_124) & 0xeu);
            ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_124 = t92;
            eax = g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8];
            ecx = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v583 *)esi)->f_8])->f_130 | 4u;
        }
    E_1009a1e1:;
        ((struct o_10099ae0_v590 *)eax)->f_130 = ecx;
        t93 = (((struct o_10099ae0_v592 *)esi)->f_20_4 >> 5u) & 7u;
        l_38.f_0 = t93;
        *out_edx = ((struct o_10099ae0_v592 *)esi)->f_8;
        t94 = ((struct o_10099ae0_v592 *)esi)->f_8;
        CodeCHOCOBO_7XiEventFv_shared_step((struct o_10003890_v365 *)g_10480af0.a_0[(int32_t)t94], t93);
        t95 = (uint32_t)(*out_edx);
        l_38.f_0 = (uintptr_t)(&((struct o_10099ae0_v592 *)esi)->p_34);
        ((XI_AT(-60) XiAtelBuff_can_dig_wrapper_a((void *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8], (struct o_10057fb0_v29323 *)(&((struct o_10099ae0_v592 *)esi)->p_34), &pnx_callee_eax, out_ecx)), (uint32_t)pnx_callee_eax);
        t96 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_120_4 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 8u) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_120_4) & 0x400000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_120_4 = t96;
        t97 = ((struct o_10099ae0_v592 *)esi)->f_8;
        arg_0xc = ((uint32_t)arg_0xc & (~(0xffu << 0))) | (((uint32_t)((uint8_t)((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 9u) & 3u))) << 0);
        t98 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t97])->f_120_4 & 0x3fffffffu) ^ (((uint32_t)((uint8_t)((uint32_t)arg_0xc))) << 0x1eu);
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t97])->f_120_4 = t98;
        t99 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0xbu) << 0x14u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x100000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t99;
        t100 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_24 >> 0x1fu) << 0x15u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x200000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t100;
        t101 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0xcu) << 0x17u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x800000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t101;
        t102 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0xdu) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x1000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t102;
        t103 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0xeu) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x400000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t103;
        t104 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ (((((uint32_t)((int8_t)(((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0xfu))) << 0x19u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x2000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t104;
        t105 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ (((((uint32_t)((struct o_10099ae0_v592 *)esi)->f_22_1) << 0x1au) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x4000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t105;
        t106 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0x11u) << 0x1bu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x8000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t106;
        t107 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 ^ ((((((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0x12u) << 0x1cu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124) & 0x10000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_124 = t107;
        t108 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_140 ^ ((((((struct o_10099ae0_v592 *)esi)->f_28 >> 1u) << 3u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_140) & 8u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_140 = t108;
        t109 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0x13u))) << 4u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128) & 0x10u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128 = t109;
        t110 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_10099ae0_v592 *)esi)->f_20_4 >> 0x14u))) << 5u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128) & 0x20u);
        t111 = ((struct o_10099ae0_v592 *)esi)->f_20_4;
        t112 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_128 = t110;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_ec = (uint8_t)((struct o_10099ae0_v592 *)esi)->f_1e;
        if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8])->f_120_4 >> 1u) & 1u))
        {
            eax = g_10480af0.a_0[((struct o_10099ae0_v592 *)esi)->f_8];
        E_1009a4ef:;
            t113 = ((struct o_10099ae0_v683 *)esi)->f_1f;
            ((struct o_100574a0_v106 *)eax)->f_16c = t113;
        }
    E_1009a4fa:;
        t114 = (((struct o_10099ae0_v686 *)esi)->f_24_1 + (((struct o_10099ae0_v686 *)esi)->f_25_1 * 0x100u)) + (((struct o_10099ae0_v686 *)esi)->f_26_1 * 0x10000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_1d4 = t114;
        t115 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ ((((((struct o_10099ae0_v686 *)esi)->f_20_4 >> 0x1bu) << 0xeu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x4000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t115;
        t116 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ (((((uint32_t)((struct o_10099ae0_v686 *)esi)->f_23_1) << 0xbu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x3800u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t116;
        t117 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ ((((((struct o_10099ae0_v686 *)esi)->f_20_4 >> 0x1cu) << 0x10u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x10000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t117;
        t118 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ ((((((struct o_10099ae0_v686 *)esi)->f_20_4 >> 0x1du) << 6u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x40u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t118;
        t119 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ (((((uint32_t)((int8_t)(((struct o_10099ae0_v686 *)esi)->f_28_4 >> 0x15u))) << 8u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x100u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t119;
        t120 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_20_4 >> 0x1eu) << 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 4u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t120;
        t121 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_10099ae0_v686 *)esi)->f_27_1) << 8u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130) & 0x100u);
        t122 = ((struct o_10099ae0_v686 *)esi)->f_27_1;
        t123 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 = t121;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_1ff = (uint8_t)((struct o_10099ae0_v686 *)esi)->f_29_1;
        t124 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 >> 8u) & 0xfbu) << 8u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 = t124;
        t125 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 ^ ((((((struct o_10099ae0_v686 *)esi)->f_20_4 >> 0x1fu) << 9u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128) & 0x200u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_128 = t125;
        t126 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_24_4 >> 0x19u) << 0xau) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x400u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t126;
        t127 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_24_4 >> 0x1bu) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x2000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t127;
        t128 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_24_4 >> 0x1cu) << 0x12u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x40000u);
        t129 = ((struct o_10099ae0_v686 *)esi)->f_24_4;
        t130 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t128;
        t131 = (((struct o_10099ae0_v686 *)esi)->f_24_4 >> 0x1du) & 1u;
        l_38.f_0 = t131;
        t132 = ((struct o_10099ae0_v686 *)esi)->f_8;
        l_3c.f_0 = t132;
        *out_eax = t132;
        t133 = ZoneSetUp_shared_step_b(t132, t131);
        t134 = (((struct o_10099ae0_v686 *)esi)->f_24_4 >> 0x1eu) & 1u;
        l_40.f_0 = t134;
        t135 = ((struct o_10099ae0_v686 *)esi)->f_8;
        l_44.f_0 = (uint32_t)t135;
        ZoneSetUp_shared_step_a(t135, t134);
        t136 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_28_4 >> 2u) << 0x17u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x800000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t136;
        t137 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_28_4 >> 3u) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x1000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t137;
        t138 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_28_4 >> 4u) << 0x19u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x2000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t138;
        t139 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ ((((((struct o_10099ae0_v686 *)esi)->f_28_4 >> 5u) << 0x1bu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x8000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t139;
        t140 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ (((((uint32_t)((int8_t)(((struct o_10099ae0_v686 *)esi)->f_28_4 >> 6u))) << 0x1eu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x40000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t140;
        t141 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c & 0x7fffffffu) ^ (((uint32_t)((int8_t)((((struct o_10099ae0_v686 *)esi)->f_28_4 >> 0x19u) & 1u))) << 0x1fu);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t141;
        t142 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c ^ (((((uint32_t)((int8_t)((struct o_10099ae0_v686 *)esi)->f_28_1)) << 0x16u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c) & 0x400000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_12c = t142;
        t143 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 & 0xfffffffeu;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v686 *)esi)->f_8])->f_130 = t143;
        if ((((struct o_10099ae0_v686 *)esi)->f_20_4 & 8u) == 0u)
        {
        E_1009a8e9:;
            eax = 0u;
        }
        else
        {
        E_1009a8db:;
            eax = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
        }
    E_1009a8eb:;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_18c = eax;
        t144 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130 ^ (((((uint32_t)((struct o_10099ae0_v807 *)esi)->f_2b_1) << 0xcu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130) & 0x1000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130 = t144;
        t145 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130 ^ ((((((struct o_10099ae0_v807 *)esi)->f_28_4 >> 0x17u) << 0xdu) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130) & 0x2000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130 = t145;
        t146 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_130 & 0xfffbffffu;
        t147 = ((struct o_10099ae0_v807 *)esi)->f_8;
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t147])->f_130 = t146;
        t148 = ((uint32_t)t146 & 0xffff0000u) | ((struct o_10099ae0_v807 *)esi)->f_3e;
        l_38.f_0 = t148;
        *out_edx = t147;
        XiActor_set_name_prefix_id((struct o_1009acb0_0 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8], t148, t148);
        t149 = (uint32_t)(*out_edx);
        t150 = (t149 & 0xffffff00u) | ((struct o_10099ae0_v807 *)esi)->f_40;
        l_38.f_0 = t150;
        l_3c.f_0 = 0u;
        *out_eax = ((struct o_10099ae0_v807 *)esi)->f_8;
        t151 = ((struct o_10099ae0_v807 *)esi)->f_8;
        t152 = g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8];
        recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)t152, 0u, t150);
        t153 = 0u;
        t154 = (*out_ecx);
        t155 = ((uint32_t)t154 & 0xffffff00u) | ((struct o_10099ae0_v807 *)esi)->f_41;
        l_38.f_0 = t155;
        l_3c.f_0 = 1u;
        recv_0x00D_char_pc_update_shared_step((struct o_1009ace0_0 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8], 1u, t155);
        t156 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 ^ (((((uint32_t)((struct o_10099ae0_v807 *)esi)->f_33) << 2u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4) & 0x30u);
        t157 = ((struct o_10099ae0_v807 *)esi)->f_33;
        t158 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4;
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 = t156;
        t159 = ((((struct o_10099ae0_v807 *)esi)->f_33 >> 2u) & 0xcu) ^ ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 & 0xfffffff3u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 = t159;
        t160 = ((struct o_10099ae0_v807 *)esi)->f_42;
        t161 = (t160 >> 6u) & 1u;
        l_38.f_0 = t161;
        t162 = (t160 >> 4u) & 3u;
        l_3c.f_0 = t162;
        l_40.f_0 = (uint32_t)(t160 & 0xfu);
        {
            *out_edx = t162;
            pnx_callee_esi = (*out_esi);
            (XI_AT(-68) recv_do_ReleaseSlotA8((struct o_1009ad20_0 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8], t160 & 0xfu, t162, t161, (*out_eax), out_ecx, out_edx, &pnx_callee_esi));
        }
        t163 = ((struct o_10099ae0_v807 *)esi)->f_43;
        t164 = ((struct o_10099ae0_v807 *)esi)->f_8;
        arg_0xc = t163;
        d165 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a378));
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)t164])->f_208 = (float)((float)d165);
        t166 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 ^ (((((uint32_t)((struct o_10099ae0_v807 *)esi)->f_44_1) << 0x18u) ^ (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4) & 0xf000000u);
        ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8])->f_13c_4 = t166;
        t167 = g_10480af0.a_0[((struct o_10099ae0_v807 *)esi)->f_8];
        ((struct o_10077950_v12 *)t167)->f_1db = (uint8_t)((uint8_t)(((struct o_10099ae0_v807 *)esi)->f_44_4 >> 4u));
        edx = t167;
        loc_34 = l_34.f_0;
    }
E_1009aaa6:;
    if (((uint32_t)((int16_t)g_10485f7a.f_0_2)) != ((struct o_10004760_2 *)esi)->f_8)
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
    }
    else
    {
        eax = (uint32_t)((int16_t)g_10485f7a.f_0_2);
        ecx = ((struct o_10004760_2 *)esi)->f_8;
    E_1009aab7:;
        l_38.f_0 = 2u;
        *out_eax = eax;
        t168 = (XI_AT(-60) frame_rate_set_divisor(2u, reg_ebp, (*out_edx), (*out_esi), out_ecx));
        eax = t168;
        loc_34 = l_34.f_0;
    }
L_1009aac1:;
E_1009aac1:;
    *out_esi = loc_34;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef enQueStrCpy
#undef l_10
#undef l_18
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x00D_char_pc_update(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a4) recv_0x00D_char_pc_update(((a0) == 0x10099afbu ? 1u : (a0) == 0x10099b00u ? 2u : (a0) == 0x10099b11u ? 3u : (a0) == 0x10099b22u ? 4u : (a0) == 0x10099b2bu ? 5u : (a0) == 0x10099b2du ? 6u : (a0) == 0x10099b3au ? 7u : (a0) == 0x10099b55u ? 8u : (a0) == 0x10099b5au ? 9u : (a0) == 0x10099b96u ? 10u : (a0) == 0x10099ba1u ? 11u : (a0) == 0x10099bdcu ? 12u : (a0) == 0x10099c29u ? 13u : (a0) == 0x10099c33u ? 14u : (a0) == 0x10099c3au ? 15u : (a0) == 0x10099c43u ? 16u : (a0) == 0x10099ca4u ? 17u : (a0) == 0x10099cbau ? 18u : (a0) == 0x10099ceau ? 19u : (a0) == 0x10099cf0u ? 20u : (a0) == 0x10099db9u ? 21u : (a0) == 0x10099dc6u ? 22u : (a0) == 0x10099e14u ? 23u : (a0) == 0x10099e1au ? 24u : (a0) == 0x10099e20u ? 25u : (a0) == 0x10099e55u ? 26u : (a0) == 0x10099e5fu ? 27u : (a0) == 0x10099e92u ? 28u : (a0) == 0x10099e9bu ? 29u : (a0) == 0x10099eb8u ? 30u : (a0) == 0x10099ebfu ? 31u : (a0) == 0x10099efcu ? 32u : (a0) == 0x10099f03u ? 33u : (a0) == 0x1009a0b8u ? 34u : (a0) == 0x1009a0beu ? 35u : (a0) == 0x1009a0d4u ? 36u : (a0) == 0x1009a0dau ? 37u : (a0) == 0x1009a0edu ? 38u : (a0) == 0x1009a0f7u ? 39u : (a0) == 0x1009a18cu ? 40u : (a0) == 0x1009a1cbu ? 41u : (a0) == 0x1009a1e1u ? 42u : (a0) == 0x1009a4efu ? 43u : (a0) == 0x1009a4fau ? 44u : (a0) == 0x1009a8dbu ? 45u : (a0) == 0x1009a8e9u ? 46u : (a0) == 0x1009a8ebu ? 47u : (a0) == 0x1009aaa6u ? 48u : (a0) == 0x1009aab7u ? 49u : (a0) == 0x1009aac1u ? 50u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
