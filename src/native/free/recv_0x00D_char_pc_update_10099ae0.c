/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10099ae0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "frame_rate_set_divisor_1008a0e0.h"
#include "packet_byte_to_radians_100dd990.h"
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"
#include "recv_do_ReleaseSlotA8_1009ad20.h"

uint32_t recv_0x00D_char_pc_update(uint32_t pnx_entry, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x48u;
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
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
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
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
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
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t63;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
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
    case 0x10099afbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10099afb;
    case 0x10099b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10099b00;
    case 0x10099b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_10099b11;
    case 0x10099b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099b22;
    case 0x10099b2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099b2b;
    case 0x10099b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099b2d;
    case 0x10099b3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10099b3a;
    case 0x10099b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099b55;
    case 0x10099b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099b5a;
    case 0x10099b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099b96;
    case 0x10099ba1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099ba1;
    case 0x10099bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099bdc;
    case 0x10099c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099c29;
    case 0x10099c33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099c33;
    case 0x10099c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099c3a;
    case 0x10099c43u: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099c43;
    case 0x10099ca4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099ca4;
    case 0x10099cbau: eax = (*out_eax); ecx = (*out_ecx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099cba;
    case 0x10099ceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099cea;
    case 0x10099cf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099cf0;
    case 0x10099db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099db9;
    case 0x10099dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099dc6;
    case 0x10099e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e14;
    case 0x10099e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e1a;
    case 0x10099e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e20;
    case 0x10099e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e55;
    case 0x10099e5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e5f;
    case 0x10099e92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099e92;
    case 0x10099e9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099e9b;
    case 0x10099eb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099eb8;
    case 0x10099ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_10099ebf;
    case 0x10099efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099efc;
    case 0x10099f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10099f03;
    case 0x1009a0b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0b8;
    case 0x1009a0beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0be;
    case 0x1009a0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0d4;
    case 0x1009a0dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0da;
    case 0x1009a0edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0ed;
    case 0x1009a0f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a0f7;
    case 0x1009a18cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a18c;
    case 0x1009a1cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a1cb;
    case 0x1009a1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009a1e1;
    case 0x1009a4efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1009a4ef;
    case 0x1009a4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1009a4fa;
    case 0x1009a8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1009a8db;
    case 0x1009a8e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1009a8e9;
    case 0x1009a8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_1009a8eb;
    case 0x1009aaa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009aaa6;
    case 0x1009aab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009aab7;
    case 0x1009aac1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1009aac1;
    default: break;
    }
E_10099ae0:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (8));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = arg_0xc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    t3 = actor_index_is_pc_range(t1);
    t4 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        edx = t4;
        esi = t2;
        goto L_10099b00;
    }
    eax = t3;
E_10099afb:
    *out_esi = in_esi;
    return eax;
L_10099b00: ;
E_10099b00:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u)) != 0u)
    {
        loc_34 = in_esi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_10099b11:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x2acu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t5 = Mem_AllocDefault(0x2acu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
E_10099b2b:
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
E_10099b22:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            t7 = (XiActor_CXiActor_Construct(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t7;
        }
E_10099b2d:
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u), (uint32_t)(eax));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
E_10099b3a:
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (116));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (120)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (120));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        loc_28 = t8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (120));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = t8;
        loc_28 = t8;
E_10099b55:
        if (eax != xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
        {
E_10099b5a:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
            *out_eax = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t9 = (*out_edx);
            *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
            t10 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
            t11 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t10 * 4u))), t9, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t12 = (*out_edx);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            t13 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
            t14 = (XiAtelBuff_Reset(XI_CAST(unsigned char *, t13), 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t15 = (*out_ecx);
            t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t16));
            t17 = (t14 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(t17));
            *out_eax = t17;
            *out_ecx = t15;
            pnx_esp = pnx_sp0_src - 0x20u;
            t18 = pnx_gcall_at(pnx_esp, 0x10099a40u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
            t19 = (*out_ecx);
            eax = t18;
            ecx = t19;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
E_10099b96:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x1fu) == 0x1fu)
    {
        ecx = (ecx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x1fu);
E_10099ba1:
        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
        t21 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t21));
        *out_eax = t21;
        pnx_esp = pnx_sp0_src - 0x20u;
        t22 = pnx_gcall_at(pnx_esp, 0x10099a40u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20), (uint32_t)(uintptr_t)(loc_34), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (10))));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (510), (uint8_t)(0u));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_10099bdc:
    t23 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    t24 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t25 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, t24) + (116), (uint32_t)(t23));
    xi_st32(XI_PTR(unsigned char *, t24) + (120), (uint32_t)(t25));
    t26 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) >> 8u & 0xefu) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t26));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 5u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_10099c29:
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
        {
E_10099c33:
            xi_st8(XI_PTR(unsigned char *, eax) + (238), (uint8_t)(0u));
        }
    }
E_10099c3a:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x20u) == 0u) goto L_10099cba;
E_10099c43:
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (506), (uint16_t)(0u));
    t27 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) >> 8u | 0x10u) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t27));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 8u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        goto L_1009aac1;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_10099ca4:
    t28 = (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 8u | 0x40u) << 8u;
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t28));
    *out_esi = loc_34;
    return (eax & 0xffffff00u) | 1u;
L_10099cba: ;
E_10099cba:
    t29 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st16(XI_PTR(unsigned char *, t29) + (506), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (60))));
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) == xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (358)))
    {
        edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    }
    else
    {
        eax = (t29 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (48));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_10099cea:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        *out_eax = (XiActor_set_model_id_mark_dirty(XI_CAST(unsigned char *, ecx), eax), 0u);
        t30 = (*out_edx);
        edx = t30;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_10099cf0:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (660), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (50))));
    t31 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (51)) << 0x19u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x2000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t31));
    t32 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (51)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x4000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t32));
    t33 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) ^ ((xi_ld8(XI_PTR(unsigned char *, esi) + (51)) * 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316))) & 0x80u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t33));
    t34 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) & 0xfffffff7u;
    t35 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t35 * 4u))) + (296), (uint32_t)(t34));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325)) != 0u)
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = t35;
        goto L_10099e1a;
    }
    eax = (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    edx = t35;
E_10099db9:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x1fu) == 0x1fu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
        edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x1fu);
        goto L_10099e14;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
    edx = (edx & 0xffffff00u) | (xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x1fu);
E_10099dc6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
    *out_eax = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t36 = (*out_edx);
    *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    t37 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    t38 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t37 * 4u))), t36, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    *out_eax = (XiAtelBuff_Reset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t40 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 8u | 0x80u) << 8u;
    t41 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t42 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, t41) + (300), (uint32_t)(t40));
    *out_esi = t42;
    return t41 & 0xffffff00u;
L_10099e14: ;
E_10099e14:
    xi_st8(XI_PTR(unsigned char *, ecx) + (325), (uint8_t)((uint8_t)eax));
L_10099e1a: ;
E_10099e1a:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 8u) != 0u)
    {
E_10099e20:
        t43 = xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 9u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t43));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x5cu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(esi + 0x5au));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        pnx_esp = pnx_sp0_src - 0x30u;
        *out_eax = pnx_gcall_at(pnx_esp, 0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0x10u, (uint32_t)(uintptr_t)(esi + 0x5au), 0x5cu, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(loc_34));
        t44 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
        *out_edx = t44;
        t45 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t46 = (Acter_CopySixDwordsTo7C(t45, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);
        t47 = (*out_ecx);
        t48 = (*out_edx);
        eax = t46;
        ecx = t47;
        edx = t48;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_10099e55:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 1u)
    {
E_10099e5f:
        t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t49));
        t50 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        d51 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
        d52 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(XI_PTR(unsigned char *, t50) + (76), (uint32_t)(t49));
        xi_stf32(XI_PTR(unsigned char *, t50) + (68), (float)((float)d51));
        xi_stf32(XI_PTR(unsigned char *, t50) + (72), (float)((float)d52));
        if ((XI_GLOBAL(uint8_t, 0x10489900u)) == 0u) goto L_10099ebf;
        eax = (t50 + 0x44u & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10489900u));
        ecx = t49;
        edx = t49;
E_10099e92:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t53 = (Acter_IsEvent((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        if ((uint8_t)t53 == 0u)
        {
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            goto L_10099ebf;
        }
E_10099e9b:
        t54 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
        if (t54 >> 7u & 1u)
        {
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            goto L_10099ebf;
        }
        eax = t54;
E_10099eb8:
        if (!(eax >> 8u & 1u)) goto L_10099f03;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
L_10099ebf: ;
E_10099ebf:
        t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        arg_0xc = (uint32_t)(t55);
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t56));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t57));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x42480000u));
        t58 = arg_0xc;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t58));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t56));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t57));
        *out_eax = t58;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t59 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t57, t56, t58, 0x42480000u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t56, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
        if ((uint8_t)t59 == 1u)
        {
E_10099efc:
            t60 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t60));
        }
L_10099f03: ;
E_10099f03:
        d61 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d61));
        d62 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
        t63 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        d64 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20));
        d65 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
        xi_stf32(XI_PTR(unsigned char *, t63) + (36), (float)((float)d62));
        xi_stf32(XI_PTR(unsigned char *, t63) + (40), (float)((float)d65));
        xi_stf32(XI_PTR(unsigned char *, t63) + (44), (float)((float)d64));
        t66 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        t67 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_stf32(XI_PTR(unsigned char *, t66) + (4), (float)((float)d62));
        xi_stf32(XI_PTR(unsigned char *, t66) + (8), (float)((float)d65));
        xi_st32(XI_PTR(unsigned char *, t66) + (12), (uint32_t)(cow_f2bits(d61)));
        t68 = (t67 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (11));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t68));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        *out_eax = packet_byte_to_radians(t68, t68, pnx_st, pnx_top, 0u);
        d69 = xi_fpop(pnx_st, pnx_top);
        t70 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        xi_st32(XI_PTR(unsigned char *, t70) + (52), (uint32_t)(0u));
        xi_stf32(XI_PTR(unsigned char *, t70) + (56), (float)((float)d69));
        xi_st32(XI_PTR(unsigned char *, t70) + (60), (uint32_t)(0u));
        t71 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        xi_st32(XI_PTR(unsigned char *, t71) + (20), (uint32_t)(0u));
        xi_stf32(XI_PTR(unsigned char *, t71) + (24), (float)((float)d69));
        xi_st32(XI_PTR(unsigned char *, t71) + (28), (uint32_t)(0u));
        t72 = xi_ld8(XI_PTR(unsigned char *, esi) + (28));
        arg_0xc = (uint32_t)(t72);
        d73 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (348), (float)((float)d73));
        t74 = xi_ld8(XI_PTR(unsigned char *, esi) + (29));
        t75 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        arg_0xc = (uint32_t)(t74);
        d76 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t75 * 4u))) + (156), (float)((float)d76));
        t77 = xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x1fffu;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t77));
        *out_eax = (ZoneSetUp_do_IdleDefMotionReset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t77, edx, esi, (pnx_esp - 0x8u)), 0u);
        t78 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xdu << 0x13u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x80000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t78));
        t79 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xeu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x40000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t79));
        t80 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xfu << 0x14u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x100000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t80));
        t81 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        t82 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        t83 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st16(XI_PTR(unsigned char *, t82) + (504), (uint16_t)(t83 >> 0x11u));
        eax = t81;
        ecx = t82;
        edx = t83 >> 0x11u;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_1009a0b8:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 2u) != 0u)
    {
E_1009a0be:
        t84 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        t85 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        t86 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, t85) + (392), (uint32_t)(t84));
        eax = t85;
        ecx = t84;
        edx = t86;
    }
E_1009a0d4:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x10u) != 0u)
    {
E_1009a0da:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(esi + 0x48u));
        t87 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t87));
        *out_edx = esi + 0x48u;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = (ZoneSetUp_do_npc_table_set_name_display_mode(XI_CAST(unsigned char *, ecx), t87, esi + 0x48u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t88 = (*out_edx);
        edx = t88;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
E_1009a0ed:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 4u) != 0u)
    {
E_1009a0f7:
        t89 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (32)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x2000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t89));
        t90 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 1u << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x4000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t90));
        t91 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 2u << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x40000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t91));
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (62)) == 0u)
        {
E_1009a1cb:
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xfffffffbu;
        }
        else
        {
E_1009a18c:
            t92 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld8(XI_PTR(unsigned char *, esi) + (42)) * 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0xeu);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t92));
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) | 4u;
        }
E_1009a1e1:
        xi_st32(XI_PTR(unsigned char *, eax) + (304), (uint32_t)(ecx));
        t93 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 5u & 7u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t93));
        *out_edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        t94 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        *out_eax = (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t94 * 4u))), t93), 0u);
        t95 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x34u));
        *out_eax = (XiAtelBuff_can_dig_wrapper_a(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), esi + 0x34u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
        t96 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 8u << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x400000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t96));
        t97 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (12), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 9u & 3u));
        t98 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t97 * 4u))) + (288)) & 0x3fffffffu) ^ (uint32_t)(uint8_t)arg_0xc << 0x1eu;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t97 * 4u))) + (288), (uint32_t)(t98));
        t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xbu << 0x14u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x100000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t99));
        t100 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1fu << 0x15u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x200000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t100));
        t101 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xcu << 0x17u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x800000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t101));
        t102 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xdu << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x1000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t102));
        t103 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xeu << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x400000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t103));
        t104 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xfu) << 0x19u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x2000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t104));
        t105 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (34)) << 0x1au ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x4000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t105));
        t106 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x11u << 0x1bu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x8000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t106));
        t107 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x12u << 0x1cu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x10000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t107));
        t108 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (320)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 1u << 3u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (320))) & 8u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (320), (uint32_t)(t108));
        t109 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x13u) << 4u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x10u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t109));
        t110 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x14u) << 5u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x20u);
        t111 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        t112 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t110));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (236), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (30))));
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 1u & 1u))
        {
            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009a4ef:
            t113 = xi_ld8(XI_PTR(unsigned char *, esi) + (31));
            xi_st32(XI_PTR(unsigned char *, eax) + (364), (uint32_t)(t113));
        }
E_1009a4fa:
        t114 = xi_ld8(XI_PTR(unsigned char *, esi) + (36)) + xi_ld8(XI_PTR(unsigned char *, esi) + (37)) * 0x100u + xi_ld8(XI_PTR(unsigned char *, esi) + (38)) * 0x10000u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (468), (uint32_t)(t114));
        t115 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1bu << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x4000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t115));
        t116 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (35)) << 0xbu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x3800u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t116));
        t117 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1cu << 0x10u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x10000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t117));
        t118 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1du << 6u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x40u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t118));
        t119 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x15u) << 8u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x100u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t119));
        t120 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1eu << 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 4u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t120));
        t121 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (39)) << 8u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x100u);
        t122 = xi_ld8(XI_PTR(unsigned char *, esi) + (39));
        t123 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t121));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (511), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (41))));
        t124 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) >> 8u & 0xfbu) << 8u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t124));
        t125 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1fu << 9u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x200u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t125));
        t126 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x19u << 0xau ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x400u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t126));
        t127 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1bu << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x2000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t127));
        t128 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1cu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x40000u);
        t129 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        t130 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t128));
        t131 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1du & 1u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t131));
        t132 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t132));
        *out_eax = t132;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t133 = (ZoneSetUp_shared_step_b(t132, t131), 0u);
        t134 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1eu & 1u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t134));
        t135 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t135));
        pnx_esp = pnx_sp0_src - 0x3cu;
        *out_eax = (ZoneSetUp_shared_step_a(t135, t134), 0u);
        t136 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 2u << 0x17u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x800000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t136));
        t137 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 3u << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x1000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t137));
        t138 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 4u << 0x19u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x2000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t138));
        t139 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 5u << 0x1bu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x8000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t139));
        t140 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 6u) << 0x1eu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x40000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t140));
        t141 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) & 0x7fffffffu) ^ (uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x19u & 1u) << 0x1fu;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t141));
        t142 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ (((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (40)) << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x400000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t142));
        t143 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xfffffffeu;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t143));
        if ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) & 8u) == 0u)
        {
E_1009a8e9:
            eax = 0u;
        }
        else
        {
E_1009a8db:
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (246608));
        }
E_1009a8eb:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (396), (uint32_t)(eax));
        t144 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (43)) << 0xcu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x1000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t144));
        t145 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x17u << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x2000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t145));
        t146 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xfffbffffu;
        t147 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t147 * 4u))) + (304), (uint32_t)(t146));
        t148 = (t146 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (62));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t148));
        *out_edx = t147;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        *out_eax = (XiActor_set_name_prefix_id(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t148), 0u);
        t149 = (*out_edx);
        t150 = (t149 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (64));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t150));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        t151 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        t152 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        t153 = (recv_0x00D_char_pc_update_shared_step(XI_CAST(unsigned char *, t152), 0u, t150), 0u);
        t154 = (*out_ecx);
        t155 = (t154 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (65));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t155));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
        *out_eax = (recv_0x00D_char_pc_update_shared_step(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), 1u, t155), 0u);
        t156 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (51)) << 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316))) & 0x30u);
        t157 = xi_ld8(XI_PTR(unsigned char *, esi) + (51));
        t158 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t156));
        t159 = (xi_ld8(XI_PTR(unsigned char *, esi) + (51)) >> 2u & 0xcu) ^ (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) & 0xfffffff3u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t159));
        t160 = xi_ld8(XI_PTR(unsigned char *, esi) + (66));
        t161 = t160 >> 6u & 1u;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t161));
        t162 = t160 >> 4u & 3u;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t162));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t160 & 0xfu));
        *out_eax = (recv_do_ReleaseSlotA8(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t160 & 0xfu, t162, t161, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t163 = xi_ld8(XI_PTR(unsigned char *, esi) + (67));
        t164 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        arg_0xc = (uint32_t)(t163);
        d165 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
        xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t164 * 4u))) + (520), (float)((float)d165));
        t166 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (68)) << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316))) & 0xf000000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t166));
        t167 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        xi_st8(XI_PTR(unsigned char *, t167) + (475), (uint8_t)((uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (68)) >> 4u)));
        edx = t167;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
E_1009aaa6:
    if ((uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) != xi_ld16(XI_PTR(unsigned char *, esi) + (8)))
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    }
    else
    {
        eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009aab7:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(2u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x34u);
        t168 = (frame_rate_set_divisor(2u, 0u, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
        eax = t168;
        loc_34 = xi_ld32(pnx_sp0 + (-52));
    }
L_1009aac1: ;
E_1009aac1:
    *out_esi = loc_34;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
