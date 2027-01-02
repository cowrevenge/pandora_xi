/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ee60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "RecvWpos_1009ee60.h"
#include "EventTargetCancel_100875c0.h"
#include "RecvWpos_inner_step_10092b20.h"
#include "RecvWpos_step_spell_id_is_valid_1009edd0.h"
#include "RecvWpos_step_spell_id_is_valid_a_1009ecc0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "XiAtelBuff_ResetCamera_1008f200.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiZone_OpenIndoor_1018ba80.h"
#include "actor_index_is_pc_range_1009aad0.h"
#include "gcZoneCharID_100fc510.h"
#include "spell_id_is_valid_10086fc0.h"

uintptr_t RecvWpos(uint32_t pnx_entry, uintptr_t in_eax, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009ee7d;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009ee84;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009ee8f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009ee98;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009eea9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009eeb2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009eec2;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009eec9;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009eef3;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009ef1b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f003;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f039;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f043;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f056;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f05d;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f064;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f06d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f0c3;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f139;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f18d;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f1b7;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f1e8;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f209;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f22b;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1009f248;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebx = l_14;
            *out_ebx = l_14;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1009f26a;
        default:
            break;
    }
    l_14 = in_ebx;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t1 = ((struct o_1007ffa0_v199 *)arg_0xc)->f_14;
    l_20.f_0 = t1;
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = (uintptr_t)((struct o_1007ffa0_v199 *)arg_0xc);
    {
        pnx_callee_eax = in_eax;
        t3 = (spell_id_is_valid(t1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        goto L_1009ee84;
    }
    eax = t3;
E_1009ee7d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009ee84:;
E_1009ee84:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_1009ee98;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
E_1009ee8f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1009ee98:;
E_1009ee98:;
    t6 = ((struct o_1009d9d0_v315 *)eax)->f_74;
    l_8.f_0 = t6;
    if (((struct o_1009d9d0_v315 *)eax)->f_78 == ((struct o_10062900_v318 *)esi)->f_10)
    {
        ecx = t6;
        edi = ((struct o_1009d9d0_v315 *)eax)->f_78;
        goto L_1009eeb2;
    }
    eax = ((struct o_10062900_v318 *)esi)->f_10;
E_1009eea9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (uint32_t)eax & 0xffffff00u;
L_1009eeb2:;
E_1009eeb2:;
    if (((struct o_1009ee60_v201 *)esi)->f_16 > 0xau)
    {
        eax = ((struct o_1009ee60_v201 *)esi)->f_16;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = ((struct o_1009ee60_v201 *)esi)->f_16;
E_1009eec2:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1009eec9;
        case 1:
            goto L_1009ef1b;
        case 2:
            goto L_1009f039;
        case 3:
            ;
        case 6:
            goto L_1009f06d;
        case 5:
            goto L_1009f0c3;
        case 7:
            goto L_1009f18d;
        case 8:
            goto L_1009f1e8;
        case 9:
            goto L_1009f22b;
        case 10:
            goto L_1009f26a;
        case 4:
            loc_14 = in_ebx;
            loc_18 = in_esi;
            loc_1c = in_edi;
            goto L_1009f292;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1009eec9:;
E_1009eec9:;
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v211 *)esi);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t87 = ((XI_AT(-36) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)((struct o_1009ee60_v211 *)esi), eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t88 = (uint32_t)(*out_ecx);
    t89 = (*out_edx);
    *out_edx = t89;
    t90 = gcZoneCharID(out_edx);
    t91 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t90)->f_4)
    {
        eax = t90;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t90;
    edx = t91;
    t92 = ((struct o_1009ee60_v211 *)esi)->f_14;
    l_20.f_0 = t92;
    *out_eax = eax;
    *out_ecx = t92;
    *out_edx = edx;
    t93 = actor_index_is_pc_range(t92);
    t94 = (uint32_t)(*out_ecx);
    t95 = (*out_edx);
    if (((uint8_t)t93) != 0u)
    {
        eax = t93;
        ecx = t94;
        edx = t95;
        goto L_1009eefa;
    }
    eax = t93;
E_1009eef3:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009eefa:;
    if (g_10351220 != 1u)
    {
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1009f292;
    }
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    {
        pnx_callee_eax = eax;
        t96 = ((XI_AT(-32) XiAtelBuff_ResetCamera((*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return ((uint32_t)t96 & 0xffffff00u) | 1u;
L_1009ef1b:;
E_1009ef1b:;
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v211 *)esi);
    ((XI_AT(-36) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)((struct o_1009ee60_v211 *)esi), eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t66 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14])->f_120_4;
    if (!(((uint32_t)t66 >> 9u) & 1u))
    {
        eax = g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14];
        ecx = t66;
        edx = (uint32_t)t66 >> 9u;
    }
    else
    {
        eax = g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14];
        ecx = t66;
        edx = (uint32_t)t66 >> 9u;
        if (!(((uint32_t)ecx >> 7u) & 1u))
        {
            ecx = (uint32_t)ecx >> 7u;
        }
        else
        {
            l_20.f_0 = in_ebp;
            t67 = ((struct o_10077950_v12 *)eax)->f_4;
            t68 = ((struct o_10077950_v12 *)eax)->f_d4;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t68 + XI_BY(0x260, 0x2bc))))->f_140 = (uint32_t)t67;
            t69 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_8;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t68 + XI_BY(0x260, 0x2bc))))->f_144 = (uint32_t)t69;
            t70 = *(uint32_t *)&((struct o_10077950_v12 *)eax)->f_c;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t68 + XI_BY(0x260, 0x2bc))))->f_148 = (uint32_t)t70;
            t71 = ((struct o_10077950_v12 *)eax)->f_10;
            ((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t68 + XI_BY(0x260, 0x2bc))))->f_14c = t71;
            t72 = *(uint32_t *)&((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14])->f_14;
            t73 = g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14];
            t74 = ((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v211 *)esi)->f_14])->f_d4;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t74 + XI_BY(0x260, 0x2bc))))->f_150 = (uint32_t)t72;
            t75 = *(uint32_t *)&((struct o_10077950_v12 *)t73)->f_18;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t74 + XI_BY(0x260, 0x2bc))))->f_154 = (uint32_t)t75;
            t76 = *(uint32_t *)&((struct o_10077950_v12 *)t73)->f_1c;
            *(uint32_t *)&((struct o_1009ee60_v314 *)(*(uintptr_t *)((unsigned char *)t74 + XI_BY(0x260, 0x2bc))))->f_158 = (uint32_t)t76;
            t77 = ((struct o_10077950_v12 *)t73)->f_20;
            t78 = *(uintptr_t *)((unsigned char *)t74 + XI_BY(0x260, 0x2bc));
            ((struct o_1009ee60_v314 *)t78)->f_15c = t77;
            eax = t73;
            ecx = t78;
            edx = t77;
        }
    }
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t79 = gcZoneCharID(out_edx);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t79)->f_4)
    {
        eax = t79;
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1009f292;
    }
    ecx = t80;
    edx = t81;
    t82 = ((struct o_1009ee60_v211 *)esi)->f_14;
    l_20.f_0 = t82;
    *out_eax = t82;
    *out_edx = edx;
    t83 = (uint32_t)actor_index_is_pc_range(t82);
    t84 = (*out_edx);
    if (((uint8_t)t83) != 0u)
    {
        eax = t83;
        edx = t84;
        goto L_1009f00a;
    }
    eax = t83;
E_1009f003:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f00a:;
    t85 = g_10351220;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 1)) = (uint8_t)0u;
    if (((uint8_t)t85) != 1u)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | t85;
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1009f292;
    }
    eax = (((uint32_t)eax) & 0xffffff00u) | t85;
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    {
        pnx_callee_eax = (uint32_t)eax;
        t86 = ((XI_AT(-32) XiAtelBuff_ResetCamera((*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = in_ebp;
    return ((uint32_t)t86 & 0xffffff00u) | 1u;
L_1009f039:;
E_1009f039:;
    *out_eax = eax;
    *out_ecx = ecx;
    t62 = gcZoneCharID(out_edx);
    t63 = (*out_ecx);
    if (edi != ((struct o_1000d400_0 *)t62)->f_4)
    {
        eax = t62;
        goto L_1009f064;
    }
    eax = t62;
    ecx = t63;
E_1009f043:;
    t64 = ((struct o_1007ffa0_v199 *)esi)->f_14;
    l_20.f_0 = t64;
    *out_eax = eax;
    t65 = actor_index_is_pc_range(t64);
    if (((uint8_t)t65) != 0u)
    {
        eax = t65;
        goto L_1009f05d;
    }
    eax = t65;
E_1009f056:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f05d:;
E_1009f05d:;
    *((uint8_t *)((unsigned char *)&g_1047faae.f_0_4 + 1)) = (uint8_t)0u;
L_1009f064:;
E_1009f064:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1009f06d:;
E_1009f06d:;
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v379 *)esi);
    ((XI_AT(-36) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)((struct o_1009ee60_v379 *)esi), eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t57 = ((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v379 *)esi)->f_14])->f_120_4 & 0xffff00ffu) | ((((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v379 *)esi)->f_14])->f_120_4 >> 8u) & 0xbfu) << 8u);
    t58 = g_10480af0.a_0[((struct o_1009ee60_v379 *)esi)->f_14];
    ((struct o_10077950_v12 *)t58)->f_120_4 = t57;
    t59 = ((struct o_1009ee60_v379 *)esi)->f_16;
    t60 = g_10480af0.a_0[((struct o_1009ee60_v379 *)esi)->f_14];
    ((struct o_10077950_v12 *)t60)->f_144 = (uint8_t)((uint8_t)t59);
    *out_eax = ((uint32_t)t58 & 0xffffff00u) | t59;
    t61 = (uint32_t)(XI_AT(-32) XiAtelBuff_fn_10092900((struct o_10092900_0 *)g_10480af0.a_0[((struct o_1009ee60_v379 *)esi)->f_14], t60, (*out_esi), out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = (uint32_t)in_ebp;
    return (t61 & 0xffffff00u) | 1u;
L_1009f0c3:;
E_1009f0c3:;
    t36 = ((struct o_1009ee60_v411 *)esi)->f_c;
    l_10.f_0 = (uint32_t)t36;
    t37 = ((struct o_1009ee60_v411 *)esi)->f_8;
    l_c.f_0 = t37;
    t38 = ((struct o_1009ee60_v411 *)esi)->f_4;
    l_8.f_0 = (uint32_t)t38;
    l_20.f_0 = (uintptr_t)(&arg_at_c);
    l_24.f_0 = 0x41f00000u;
    l_28.f_0 = (uint32_t)t36;
    l_2c.f_0 = t37;
    l_30.f_0 = (uint32_t)t38;
    t39 = g_10631f24;
    arg_0xc = 0u;
    *out_eax = t36;
    *out_edx = t38;
    t40 = (XI_AT(-52) VCalibrate2_fn_10181290((void *)t39, 0x41f00000u, (float *)(&arg_at_c), t38, t36, xi_as_f32((uint32_t)t37), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx));
    t41 = (*out_ecx);
    t42 = (uint32_t)(*out_edx);
    if (((uint8_t)t40) != 1u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
    }
    else
    {
        ecx = t41;
        edx = t42;
        t43 = arg_0xc;
        ((struct o_1009ee60_v411 *)esi)->f_8 = t43;
        eax = t43;
    }
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v411 *)esi);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t44 = ((XI_AT(-36) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)((struct o_1009ee60_v411 *)esi), eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t45 = (uint32_t)(*out_ecx);
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = gcZoneCharID(out_edx);
    t48 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t47)->f_4)
    {
        eax = t47;
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1009f292;
    }
    eax = t47;
    edx = t48;
    t49 = ((struct o_1009ee60_v411 *)esi)->f_14;
    l_20.f_0 = t49;
    *out_eax = eax;
    *out_ecx = t49;
    *out_edx = edx;
    t50 = (uint32_t)actor_index_is_pc_range(t49);
    t51 = (uint32_t)(*out_ecx);
    t52 = (*out_edx);
    if (((uint8_t)t50) != 0u)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
        goto L_1009f140;
    }
    eax = t50;
E_1009f139:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f140:;
    *((uint8_t *)((unsigned char *)&g_1048098d.f_0_4 + 1)) = (uint8_t)0u;
    g_10482f18.f_0_1 = (uint8_t)0u;
    *out_eax = (uint32_t)eax;
    t53 = EventTargetCancel((*out_eax), out_edx);
    t54 = g_10456a28;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)1u;
    ((struct o_10001240_v326 *)t54)->f_0 = 0x60u;
    if (g_10351220 != 1u)
    {
        eax = ((uint32_t)t53 & 0xffffff00u) | g_10351220;
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
        goto L_1009f292;
    }
    edx = t54;
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    t55 = ((struct o_1009ee60_v411 *)esi)->f_14;
    {
        pnx_callee_eax = t55;
        t56 = ((XI_AT(-32) XiAtelBuff_ResetCamera((*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return ((uint32_t)t56 & 0xffffff00u) | 1u;
L_1009f18d:;
E_1009f18d:;
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v211 *)esi);
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t24 = ((XI_AT(-36) RecvWpos_step_spell_id_is_valid_a((struct o_1009ecc0_0 *)((struct o_1009ee60_v211 *)esi), eax, (*out_ebp), (uint32_t)(*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = gcZoneCharID(out_edx);
    t28 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t27)->f_4)
    {
        eax = t27;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t27;
    edx = t28;
    t29 = ((struct o_1009ee60_v211 *)esi)->f_14;
    l_20.f_0 = t29;
    *out_eax = eax;
    *out_ecx = t29;
    *out_edx = edx;
    t30 = (uint32_t)actor_index_is_pc_range(t29);
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) != 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1009f1be;
    }
    eax = t30;
E_1009f1b7:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f1be:;
    if (g_10351220 == 1u)
    {
        *out_ebx = (in_ebx & 0xffffff00u) | 1u;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)eax;
            t33 = ((XI_AT(-32) XiAtelBuff_ResetCamera((*out_ebx), (uint32_t)(*out_edi), (*out_esi), in_fswx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
    l_20.f_0 = 0u;
    *out_eax = eax;
    t35 = ((XI_AT(-36) XiZone_OpenIndoor(0u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return ((uint32_t)t35 & 0xffffff00u) | 1u;
L_1009f1e8:;
E_1009f1e8:;
    *out_eax = eax;
    *out_edx = (uint32_t)edx;
    t17 = gcZoneCharID(out_edx);
    t18 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t17)->f_4)
    {
        eax = t17;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t17;
    edx = t18;
    t19 = ((struct o_1007ffa0_v199 *)esi)->f_14;
    l_20.f_0 = t19;
    *out_eax = eax;
    t20 = (uint32_t)actor_index_is_pc_range(t19);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        goto L_1009f210;
    }
    eax = t20;
E_1009f209:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f210:;
    t21 = g_10456a28;
    t22 = l_1c.f_0;
    g_10482f1e = (uint8_t)1u;
    t23 = l_18.f_0;
    ((struct o_10001240_v326 *)t21)->f_0 = 0x70u;
    *out_ebx = l_14;
    *out_esi = t23;
    *out_edi = t22;
    *out_ebp = (uint32_t)in_ebp;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1009f22b:;
E_1009f22b:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)edx;
    t9 = gcZoneCharID(out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (edi != ((struct o_1000d400_0 *)t9)->f_4)
    {
        eax = t9;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    ecx = t10;
    edx = t11;
    t12 = ((struct o_1007ffa0_v199 *)esi)->f_14;
    l_20.f_0 = t12;
    *out_eax = t12;
    t13 = (uint32_t)actor_index_is_pc_range(t12);
    if (((uint8_t)t13) != 0u)
    {
        eax = t13;
        goto L_1009f24f;
    }
    eax = t13;
E_1009f248:;
    *out_ebx = l_14;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = (uint32_t)in_ebp;
    return eax;
L_1009f24f:;
    t14 = g_10456a28;
    t15 = l_1c.f_0;
    *((uint8_t *)((unsigned char *)&g_104807f0.f_0_4 + 3)) = (uint8_t)1u;
    t16 = l_18.f_0;
    ((struct o_10001240_v326 *)t14)->f_0 = 0x60u;
    *out_ebx = l_14;
    *out_esi = t16;
    *out_edi = t15;
    *out_ebp = (uint32_t)in_ebp;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1009f26a:;
E_1009f26a:;
    l_20.f_0 = (uintptr_t)((struct o_1009ee60_v614 *)esi);
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        RecvWpos_step_spell_id_is_valid((uintptr_t)((void *)(*out_ecx)), (struct o_1009edd0_1 *)((struct o_1009ee60_v614 *)esi), (uint32_t)(*out_edx), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
    }
    if (!(((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v614 *)esi)->f_14])->f_120_4 >> 9u) & 1u))
    {
        eax = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v614 *)esi)->f_14])->f_120_4 >> 9u;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[((struct o_1009ee60_v614 *)esi)->f_14])->f_120_4 >> 9u;
        ecx = g_10480af0.a_0[((struct o_1009ee60_v614 *)esi)->f_14];
        edx = ((struct o_1009ee60_v614 *)esi)->f_14;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t8 = ((XI_AT(-32) RecvWpos_inner_step(0u, (struct o_10092b20_1 *)ecx, (uint32_t)(*out_edi), (*out_esi), in_fswx, (uint32_t)(*out_edi), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
        }
        eax = t8;
        loc_14 = l_14;
        loc_18 = l_18.f_0;
        loc_1c = l_1c.f_0;
    }
L_1009f292:;
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = (uint32_t)in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvWpos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) ((uint32_t)(uintptr_t)(XI_SP(a12) RecvWpos(((a0) == 0x1009ee7du ? 1u : (a0) == 0x1009ee84u ? 2u : (a0) == 0x1009ee8fu ? 3u : (a0) == 0x1009ee98u ? 4u : (a0) == 0x1009eea9u ? 5u : (a0) == 0x1009eeb2u ? 6u : (a0) == 0x1009eec2u ? 7u : (a0) == 0x1009eec9u ? 8u : (a0) == 0x1009eef3u ? 9u : (a0) == 0x1009ef1bu ? 10u : (a0) == 0x1009f003u ? 11u : (a0) == 0x1009f039u ? 12u : (a0) == 0x1009f043u ? 13u : (a0) == 0x1009f056u ? 14u : (a0) == 0x1009f05du ? 15u : (a0) == 0x1009f064u ? 16u : (a0) == 0x1009f06du ? 17u : (a0) == 0x1009f0c3u ? 18u : (a0) == 0x1009f139u ? 19u : (a0) == 0x1009f18du ? 20u : (a0) == 0x1009f1b7u ? 21u : (a0) == 0x1009f1e8u ? 22u : (a0) == 0x1009f209u ? 23u : (a0) == 0x1009f22bu ? 24u : (a0) == 0x1009f248u ? 25u : (a0) == 0x1009f26au ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20))))
