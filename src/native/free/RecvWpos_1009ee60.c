/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ee60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t RecvWpos(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x30u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1009ee7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009ee7d;
    case 0x1009ee84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009ee84;
    case 0x1009ee8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009ee8f;
    case 0x1009ee98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009ee98;
    case 0x1009eea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009eea9;
    case 0x1009eeb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009eeb2;
    case 0x1009eec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009eec2;
    case 0x1009eec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009eec9;
    case 0x1009eef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009eef3;
    case 0x1009ef1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009ef1b;
    case 0x1009f003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f003;
    case 0x1009f039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f039;
    case 0x1009f043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f043;
    case 0x1009f056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f056;
    case 0x1009f05du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f05d;
    case 0x1009f064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f064;
    case 0x1009f06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f06d;
    case 0x1009f0c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f0c3;
    case 0x1009f139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f139;
    case 0x1009f18du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f18d;
    case 0x1009f1b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f1b7;
    case 0x1009f1e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f1e8;
    case 0x1009f209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f209;
    case 0x1009f22bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f22b;
    case 0x1009f248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1009f248;
    case 0x1009f26au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1009f26a;
    default: break;
    }
E_1009ee60:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = xi_ld16(XI_PTR(unsigned char *, arg_0xc) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    *out_ecx = t1;
    *out_edx = in_edx;
    t2 = arg_0xc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t3 = (spell_id_is_valid(t1, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 != 0u)
    {
        ecx = t4;
        edx = t5;
        esi = t2;
        goto L_1009ee84;
    }
    eax = t3;
E_1009ee7d:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax;
L_1009ee84: ;
E_1009ee84:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
        goto L_1009ee98;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + ecx * 4u));
E_1009ee8f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1009ee98: ;
E_1009ee98:
    t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (120)) == xi_ld32(XI_PTR(unsigned char *, esi) + (16)))
    {
        ecx = t6;
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (120));
        goto L_1009eeb2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
E_1009eea9:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1009eeb2: ;
E_1009eeb2:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (22)) > 0xau)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (22));
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (22));
E_1009eec2:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1009f29cu + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x1009eec9u: goto L_1009eec9;
    case 0x1009ef1bu: goto L_1009ef1b;
    case 0x1009f039u: goto L_1009f039;
    case 0x1009f06du: goto L_1009f06d;
    case 0x1009f0c3u: goto L_1009f0c3;
    case 0x1009f18du: goto L_1009f18d;
    case 0x1009f1e8u: goto L_1009f1e8;
    case 0x1009f22bu: goto L_1009f22b;
    case 0x1009f26au: goto L_1009f26a;
    case 0x1009f292u: loc_14 = in_ebx; loc_18 = in_esi; loc_1c = in_edi; goto L_1009f292;
    default: XI_TRAP(0x1009eec2u, "switch");
    }
    return 0;
L_1009eec9: ;
E_1009eec9:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t87 = (RecvWpos_step_spell_id_is_valid_a(esi, eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    *out_edx = t89;
    t90 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t91 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t90) + (4)))
    {
        eax = t90;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t90;
    edx = t91;
E_1009eee0:
    t92 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t92));
    *out_eax = eax;
    *out_ecx = t92;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t93 = actor_index_is_pc_range(t92);
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if ((uint8_t)t93 != 0u)
    {
        eax = t93;
        ecx = t94;
        edx = t95;
        goto L_1009eefa;
    }
    eax = t93;
E_1009eef3:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009eefa: ;
E_1009eefa:
    if ((XI_GLOBAL(uint8_t, 0x10351220u)) != 1u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1009f292;
    }
E_1009ef06:
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t96 = (XiAtelBuff_ResetCamera(0u, edi, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return (t96 & 0xffffff00u) | 1u;
L_1009ef1b: ;
E_1009ef1b:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (RecvWpos_step_spell_id_is_valid_a(esi, eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t66 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288));
    if (!(t66 >> 9u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
        ecx = t66;
        edx = t66 >> 9u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
        ecx = t66;
        edx = t66 >> 9u;
E_1009ef44:
        if (!(ecx >> 7u & 1u))
        {
            ecx = ecx >> 7u;
        }
        else
        {
E_1009ef4f:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
            t67 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            t68 = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (608))) + (320), (uint32_t)(t67));
            t69 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (608))) + (324), (uint32_t)(t69));
            t70 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (608))) + (328), (uint32_t)(t70));
            t71 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t68) + (608))) + (332), (uint32_t)(t71));
            t72 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (20));
            t73 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
            t74 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (212));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t74) + (608))) + (336), (uint32_t)(t72));
            t75 = xi_ld32(XI_PTR(unsigned char *, t73) + (24));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t74) + (608))) + (340), (uint32_t)(t75));
            t76 = xi_ld32(XI_PTR(unsigned char *, t73) + (28));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t74) + (608))) + (344), (uint32_t)(t76));
            t77 = xi_ld32(XI_PTR(unsigned char *, t73) + (32));
            t78 = xi_ld32(XI_PTR(unsigned char *, t74) + (608));
            xi_st32(XI_PTR(unsigned char *, t78) + (348), (uint32_t)(t77));
            eax = t73;
            ecx = t78;
            edx = t77;
        }
    }
E_1009efe2:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t79 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t79) + (4)))
    {
        eax = t79;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1009f292;
    }
    ecx = t80;
    edx = t81;
E_1009eff0:
    t82 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t82));
    *out_eax = t82;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t83 = actor_index_is_pc_range(t82);
    t84 = (*out_edx);
    if ((uint8_t)t83 != 0u)
    {
        eax = t83;
        edx = t84;
        goto L_1009f00a;
    }
    eax = t83;
E_1009f003:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f00a: ;
E_1009f00a:
    t85 = (XI_GLOBAL(uint8_t, 0x10351220u));
    XI_GLOBAL(uint8_t, 0x1047faafu) = (uint8_t)(0u);
;
    if ((uint8_t)t85 != 1u)
    {
        eax = (eax & 0xffffff00u) | t85;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1009f292;
    }
    eax = (eax & 0xffffff00u) | t85;
E_1009f01e:
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t86 = (XiAtelBuff_ResetCamera(0u, edi, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return (t86 & 0xffffff00u) | 1u;
L_1009f039: ;
E_1009f039:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t62 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_ecx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t62) + (4)))
    {
        eax = t62;
        goto L_1009f064;
    }
    eax = t62;
    ecx = t63;
E_1009f043:
    t64 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t64));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t65 = actor_index_is_pc_range(t64);
    if ((uint8_t)t65 != 0u)
    {
        eax = t65;
        goto L_1009f05d;
    }
    eax = t65;
E_1009f056:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f05d: ;
E_1009f05d:
    XI_GLOBAL(uint8_t, 0x1047faafu) = (uint8_t)(0u);
;
L_1009f064: ;
E_1009f064:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1009f06d: ;
E_1009f06d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    (RecvWpos_step_spell_id_is_valid_a(esi, eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t57 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288)) >> 8u & 0xbfu) << 8u;
    t58 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t58) + (288), (uint32_t)(t57));
    t59 = xi_ld8(XI_PTR(unsigned char *, esi) + (22));
    t60 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
    xi_st8(XI_PTR(unsigned char *, t60) + (324), (uint8_t)((uint8_t)t59));
    *out_eax = (t58 & 0xffffff00u) | t59;
    t61 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))), t60, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (t61 & 0xffffff00u) | 1u;
L_1009f0c3: ;
E_1009f0c3:
    t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t37));
    t38 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x41f00000u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t38));
    t39 = (XI_GLOBAL(uint32_t, 0x10631f24u));
    arg_0xc = (uint32_t)(0u);
    *out_eax = t36;
    *out_edx = t38;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t40 = VCalibrate2_fn_10181290(XI_CAST(struct VCalibrate2 *, t39), 0x41f00000u, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), t38, t36, (pnx_sp0_src - 0x34u), t37, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((uint8_t)t40 != 1u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
    }
    else
    {
        ecx = t41;
        edx = t42;
E_1009f108:
        t43 = arg_0xc;
        xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t43));
        eax = t43;
    }
E_1009f10f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t44 = (RecvWpos_step_spell_id_is_valid_a(esi, eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t47) + (4)))
    {
        eax = t47;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1009f292;
    }
    eax = t47;
    edx = t48;
E_1009f126:
    t49 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t49));
    *out_eax = eax;
    *out_ecx = t49;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t50 = actor_index_is_pc_range(t49);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    if ((uint8_t)t50 != 0u)
    {
        eax = t50;
        ecx = t51;
        edx = t52;
        goto L_1009f140;
    }
    eax = t50;
E_1009f139:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f140: ;
E_1009f140:
    XI_GLOBAL(uint8_t, 0x1048098eu) = (uint8_t)(0u);
;
    XI_GLOBAL(uint8_t, 0x10482f18u) = (uint8_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t53 = (EventTargetCancel(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    XI_GLOBAL(uint8_t, 0x104807f3u) = (uint8_t)(1u);
;
    xi_st32(XI_PTR(unsigned char *, t54) + (0), (uint32_t)(0x60u));
    if ((XI_GLOBAL(uint8_t, 0x10351220u)) != 1u)
    {
        eax = (t53 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10351220u));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1009f292;
    }
    edx = t54;
E_1009f172:
    *out_ebx = (in_ebx & 0xffffff00u) | 1u;
    t55 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t56 = (XiAtelBuff_ResetCamera(0u, edi, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return (t56 & 0xffffff00u) | 1u;
L_1009f18d: ;
E_1009f18d:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t24 = (RecvWpos_step_spell_id_is_valid_a(esi, eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t27) + (4)))
    {
        eax = t27;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t27;
    edx = t28;
E_1009f1a4:
    t29 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t29));
    *out_eax = eax;
    *out_ecx = t29;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t30 = actor_index_is_pc_range(t29);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((uint8_t)t30 != 0u)
    {
        eax = t30;
        ecx = t31;
        edx = t32;
        goto L_1009f1be;
    }
    eax = t30;
E_1009f1b7:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f1be: ;
E_1009f1be:
    if ((XI_GLOBAL(uint8_t, 0x10351220u)) == 1u)
    {
E_1009f1c6:
        *out_ebx = (in_ebx & 0xffffff00u) | 1u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t33 = (XiAtelBuff_ResetCamera(0u, edi, esi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t34 = (*out_edx);
        eax = t33;
        edx = t34;
    }
E_1009f1d2:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t35 = (XiZone_OpenIndoor(0u, eax, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return (t35 & 0xffffff00u) | 1u;
L_1009f1e8: ;
E_1009f1e8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t17 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t17) + (4)))
    {
        eax = t17;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    eax = t17;
    edx = t18;
E_1009f1f6:
    t19 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t19));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t20 = actor_index_is_pc_range(t19);
    if ((uint8_t)t20 != 0u)
    {
        eax = t20;
        goto L_1009f210;
    }
    eax = t20;
E_1009f209:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f210: ;
E_1009f210:
    t21 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    t22 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint8_t, 0x10482f1eu) = (uint8_t)(1u);
;
    t23 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t21) + (0), (uint32_t)(0x70u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = t23;
    *out_edi = t22;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1009f22b: ;
E_1009f22b:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t9 = gcZoneCharID((uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if (edi != xi_ld32(XI_PTR(unsigned char *, t9) + (4)))
    {
        eax = t9;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_1009f292;
    }
    ecx = t10;
    edx = t11;
E_1009f235:
    t12 = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    *out_eax = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t13 = actor_index_is_pc_range(t12);
    if ((uint8_t)t13 != 0u)
    {
        eax = t13;
        goto L_1009f24f;
    }
    eax = t13;
E_1009f248:
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = in_ebp;
    return eax;
L_1009f24f: ;
E_1009f24f:
    t14 = (XI_GLOBAL(uint32_t, 0x10456a28u));
    t15 = xi_ld32(pnx_sp0 + (-28));
    XI_GLOBAL(uint8_t, 0x104807f3u) = (uint8_t)(1u);
;
    t16 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(0x60u));
    *out_ebx = xi_ld32(pnx_sp0 + (-20));
    *out_esi = t16;
    *out_edi = t15;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
L_1009f26a: ;
E_1009f26a:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x14u;
    (RecvWpos_step_spell_id_is_valid(XI_CAST(unsigned char *, (*out_ecx)), esi, in_edi, in_esi, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288)) >> 9u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288)) >> 9u;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        loc_1c = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u))) + (288)) >> 9u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (20)) * 4u));
        edx = xi_ld16(XI_PTR(unsigned char *, esi) + (20));
E_1009f28d:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
        t8 = (RecvWpos_inner_step(0u, XI_CAST(unsigned char *, ecx), edi, esi, in_fswx, edi, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, &pnx_callee_esi), (*out_eax));
        eax = t8;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
L_1009f292: ;
E_1009f292:
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    *out_ebp = in_ebp;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
