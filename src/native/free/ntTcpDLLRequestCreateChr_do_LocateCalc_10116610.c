/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10116610 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_10116610.h"
#include "CTkDrawCtrlFrame_LocateCalc_10116c90.h"
#include "debug_print_md5_10116d30.h"
#include "md5_final_copy_digest_100d7560.h"
#include "md5_init_second_copy_100d7420.h"
#include "md5_update_second_copy_100d7450.h"
#include "ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step_101165f0.h"
#include "ntTcpDLLRequestMakeMD5_shared_step_10116d80.h"

void ntTcpDLLRequestCreateChr_do_LocateCalc(struct o_10116610_0 *arg1, uintptr_t arg2, struct o_10116610_2 *arg3, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_n22999 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_n23000 *)(uintptr_t)(xi_my + (-88)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_n22999 l_b4;
    struct o_100013c0_t3 l_b0;
    struct o_100013c0_t3 l_ac;
    struct o_100013c0_t3 l_a8;
    struct o_100013c0_t3 l_a4;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_100013c0_t3 l_90;
    struct o_100013c0_t3 l_8c;
    struct o_100013c0_t3 l_88;
    struct o_100013c0_t3 l_84;
    struct o_100013c0_t3 l_80;
    struct o_100013c0_t3 l_7c;
    struct o_100013c0_t3 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_n23000 l_58;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_d8;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uint32_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uint32_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uint32_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    l_b8.f_0 = in_ebx;
    l_bc.f_0 = in_ebp;
    l_c0.f_0 = in_esi;
    l_c4.f_0 = in_edi;
    l_c8.f_0 = arg2;
    l_cc.f_0 = (uintptr_t)arg1;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        (ntTcpDLLRequestCreateChr_do_LocateCalc_inner_step((struct o_101165f0_0 *)arg1, arg2, &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t1 = (uint32_t)(*out_edx);
    if ((t1 - 7u) > 0x24u)
    {
        goto L_10116c34;
    }
    eax = t1 - 7u;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10116739;
        case 13:
            goto L_10116a3d;
        case 24:
            goto L_1011670a;
        case 26:
            goto L_1011688e;
        case 27:
            goto L_10116917;
        case 29:
            goto L_10116aa2;
        case 31:
            goto L_1011664a;
        case 33:
            goto L_10116ab8;
        case 36:
            goto L_10116b79;
        case 1:
            ;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 14:
            ;
        case 15:
            ;
        case 16:
            ;
        case 17:
            ;
        case 18:
            ;
        case 19:
            ;
        case 20:
            ;
        case 21:
            ;
        case 22:
            ;
        case 23:
            ;
        case 25:
            ;
        case 28:
            ;
        case 30:
            ;
        case 32:
            ;
        case 34:
            ;
        case 35:
            goto L_10116c34;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_1011664a:;
    arg1->f_0 = 0x98u;
    arg1->f_1c_4 = arg3->f_0;
    t82 = arg3->f_4;
    arg1->f_20 = t82;
    t83 = arg3->f_8;
    arg1->f_24 = t83;
    arg1->f_28_2 = (uint16_t)arg3->f_c;
    t84 = arg3->f_e;
    arg1->f_2b_1 = (uint8_t)0u;
    arg1->f_2a_1 = (uint8_t)((uint8_t)t84);
    t85 = arg3->f_a18;
    arg1->f_2c_4 = t85;
    t86 = arg3->f_a1c;
    arg1->f_30_4 = t86;
    esi = (uintptr_t)(&arg3->f_a24);
    edi = (uintptr_t)(&arg1->f_34);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t87 = arg3->f_1a08;
    arg1->f_74 = t87;
    t88 = arg3->f_1a0c;
    arg1->f_78 = t88;
    t89 = arg3->f_1a10;
    arg1->f_7c = t89;
    arg1->f_80 = (uint16_t)arg3->f_1a14;
    arg1->f_82 = (uint8_t)arg3->f_1a16;
    t90 = (uint32_t)arg3->f_1a1c;
    arg1->f_84 = t90;
    arg1->f_88 = 0u;
    arg1->f_8c = 0u;
    arg1->f_90 = 0u;
    arg1->f_94 = 0u;
    if (arg3->f_a20 == 0u)
    {
        ecx = arg3->f_a20;
    }
    else
    {
        ecx = arg3->f_a20;
        arg1->f_1c_1 = (uint8_t)0u;
    }
    l_c8.f_0 = (uintptr_t)arg1;
    (XI_AT(-204) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)arg1, reg_edi, reg_esi, out_ecx, out_edx));
    return;
L_1011670a:;
    arg1->f_0 = 0x2cu;
    l_c8.f_0 = (uintptr_t)(&arg1->f_1c_4);
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t76 = arg3->f_138;
    l_d0.f_0 = t76;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_ecx = t76;
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t76, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)(&arg1->f_1c_4), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t77 = (*out_ecx);
    t78 = arg3->f_138;
    l_d8.f_0 = t78;
    ecx = t77;
    edx = t78;
    loc_d8 = t78;
L_10116c1f:;
    l_dc.f_0 = (uintptr_t)arg3;
    *out_ecx = ecx;
    *out_edx = edx;
    t79 = (XI_AT(-224) debug_print_md5((struct o_10116d30_0 *)arg3, loc_d8, reg_ebp, (*out_edx), reg_esi, out_ecx));
    t80 = (uint32_t)(*out_ecx);
    t81 = (*out_edx);
    l_e0.f_0 = (uintptr_t)arg1;
    arg3->f_138 = t79;
    {
        l_dc.f_0 = (uintptr_t)arg3;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = (uintptr_t)arg3;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = (uintptr_t)(&arg3->f_10);
        l_c8.f_0 = l_c8.f_0;
        l_c4.f_0 = l_c4.f_0;
        l_c0.f_0 = l_c0.f_0;
        l_bc.f_0 = l_bc.f_0;
        l_b8.f_0 = l_b8.f_0;
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = l_ac.f_0;
        l_a8.f_0 = l_a8.f_0;
        l_a4.f_0 = l_a4.f_0;
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        ((struct o_100013c0_t3 *)&l_58.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_58.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_8)->f_0;
        *(&l_58.a_c[0]) = *(&l_58.a_c[0]);
        *(&l_58.a_c[1]) = *(&l_58.a_c[1]);
        ((struct o_100013c0_t3 *)&l_58.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_14)->f_0;
        ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0 = ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-228) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)arg1, reg_edi, reg_esi, out_ecx, out_edx));
    }
L_10116c34:;
    return;
L_10116739:;
    arg1->f_0 = 0x58u;
    t53 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t53;
    t54 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_4;
    arg1->f_20 = t54;
    t55 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_c;
    t56 = arg3->f_140;
    arg1->f_24 = t55;
    t57 = arg3->a_148[(int32_t)((uint32_t)t56)].a_0[0].f_10;
    arg1->f_28_4 = t57;
    t58 = arg3->a_148[(int32_t)((uint32_t)t56)].a_0[0].f_14;
    arg1->f_2c_4 = t58;
    arg1->f_30_2 = (uint16_t)arg3->a_148[(int32_t)((uint32_t)t56)].a_0[0].f_18;
    t59 = arg3->a_148[(int32_t)((uint32_t)t56)].a_0[0].f_1a;
    arg1->f_33_1 = (uint8_t)0u;
    arg1->f_32_1 = (uint8_t)((uint8_t)t59);
    l_c8.f_0 = (uintptr_t)(&arg1->f_34);
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t60 = arg3->f_138;
    l_d0.f_0 = t60;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_ecx = t60;
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t60, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)(&arg1->f_34), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t61 = (*out_ecx);
    t62 = arg3->f_138;
    l_d8.f_0 = t62;
    l_dc.f_0 = (uintptr_t)arg3;
    t63 = (XI_AT(-224) debug_print_md5((struct o_10116d30_0 *)arg3, t62, reg_ebp, (*out_edx), reg_esi, out_ecx));
    t64 = arg3->f_1a2c;
    arg3->f_138 = t63;
    edi = (uintptr_t)(&l_b4);
    eax = 0u;
    ecx = 0x17u;
    while ((uint32_t)ecx)
    {
        ((struct o_100d7450_v25 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    t65 = (uint32_t)arg1->f_34;
    arg1->f_44 = t64;
    esi = (uintptr_t)(&arg3->f_a24);
    edi = (uintptr_t)(&l_b4);
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100d7450_v25 *)edi)->f_0 = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_74.f_0 = t65;
    t66 = (uint32_t)arg1->f_38;
    l_70.f_0 = t66;
    t67 = (uint32_t)arg1->f_3c;
    l_6c.f_0 = t67;
    t68 = (uint32_t)arg1->f_40;
    l_68.f_0 = t68;
    l_64.f_0 = t64;
    t69 = (uint32_t)arg3->f_1a30;
    l_60.f_0 = t69;
    l_e0.f_0 = (uintptr_t)(&l_58);
    t70 = (uint32_t)arg1->f_1c_4;
    l_5c.f_0 = t70;
    *out_ecx = (uintptr_t)(&l_58);
    (md5_init_second_copy((struct o_100d7420_0 *)(&l_58), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    t71 = (*out_ecx);
    l_e4.f_0 = 0x5cu;
    l_e8.f_0 = (uintptr_t)(&l_b4);
    l_ec.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t72 = (md5_update_second_copy_100d7450(reg_ebx, reg_esi, reg_edi, (uint32_t)reg_ebp, (struct o_100d7450_4 *)(&l_58), (struct o_100d7450_5 *)(&l_b4), 0x5cu, in_df, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_esi, &pnx_callee_edi, &pnx_callee_ebp), pnx_callee_eax);
    }
    l_f0.f_0 = (uintptr_t)(&l_58);
    l_f4.f_0 = (uintptr_t)(&arg1->f_48);
    *out_ecx = (uintptr_t)(&l_58);
    *out_edx = (uintptr_t)(&arg1->f_48);
    {
        l_ec.f_0 = (uintptr_t)(&l_58);
        l_e8.f_0 = (uintptr_t)(&l_b4);
        (XI_AT(-248) md5_final_copy_digest((struct o_1001b990_1 *)(&arg1->f_48), (struct o_100d7560_1 *)(&l_58), (*out_eax), out_ecx, out_edx));
        t73 = 0u;
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    l_f8.f_0 = (uintptr_t)arg1;
    {
        l_f4.f_0 = (uintptr_t)(&arg1->f_48);
        l_f0.f_0 = (uintptr_t)(&l_58);
        l_ec.f_0 = (uintptr_t)(&l_58);
        l_e8.f_0 = (uintptr_t)(&l_b4);
        l_e4.f_0 = 0x5cu;
        l_e0.f_0 = (uintptr_t)(&l_58);
        l_dc.f_0 = (uintptr_t)arg3;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = (uintptr_t)arg3;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = (uintptr_t)(&arg3->f_10);
        l_c8.f_0 = (uintptr_t)(&arg1->f_34);
        l_c4.f_0 = in_edi;
        l_c0.f_0 = in_esi;
        l_bc.f_0 = in_ebp;
        l_b8.f_0 = in_ebx;
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = l_ac.f_0;
        l_a8.f_0 = l_a8.f_0;
        l_a4.f_0 = l_a4.f_0;
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        ((struct o_100013c0_t3 *)&l_58.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_58.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_8)->f_0;
        *(&l_58.a_c[0]) = *(&l_58.a_c[0]);
        *(&l_58.a_c[1]) = *(&l_58.a_c[1]);
        ((struct o_100013c0_t3 *)&l_58.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_14)->f_0;
        ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0 = ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        (XI_AT(-252) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)arg1, reg_edi, reg_esi, out_ecx, out_edx));
    }
    return;
L_1011688e:;
    arg1->f_0 = 0x90u;
    l_c8.f_0 = (uintptr_t)(&arg1->f_20);
    t46 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t46;
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t47 = arg3->f_138;
    l_d0.f_0 = t47;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_ecx = t47;
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t47, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)(&arg1->f_20), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t48 = (*out_ecx);
    t49 = arg3->f_138;
    l_d8.f_0 = t49;
    l_dc.f_0 = (uintptr_t)arg3;
    *out_edx = t49;
    t50 = (XI_AT(-224) debug_print_md5((struct o_10116d30_0 *)arg3, t49, reg_ebp, (*out_edx), reg_esi, out_ecx));
    t51 = (*out_edx);
    t52 = arg3->f_140;
    arg3->f_138 = t50;
    l_e0.f_0 = (uintptr_t)arg1;
    esi = (uintptr_t)(((unsigned char *)arg3 + XI_BY(0x174, 0x19c) + ((int32_t)((uint32_t)t52)) * XI_BY(140, 148)));
    edi = (uintptr_t)(&arg1->f_30_4);
    ecx = 0x18u;
    while ((uint32_t)ecx)
    {
        *((uintptr_t *)edi) = *((uintptr_t *)esi);
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    {
        l_dc.f_0 = (uintptr_t)arg3;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = (uintptr_t)arg3;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = (uintptr_t)(&arg3->f_10);
        l_c8.f_0 = (uintptr_t)(&arg1->f_20);
        l_c4.f_0 = in_edi;
        l_c0.f_0 = in_esi;
        l_bc.f_0 = in_ebp;
        l_b8.f_0 = in_ebx;
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = l_ac.f_0;
        l_a8.f_0 = l_a8.f_0;
        l_a4.f_0 = l_a4.f_0;
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        ((struct o_100013c0_t3 *)&l_58.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_58.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_8)->f_0;
        *(&l_58.a_c[0]) = *(&l_58.a_c[0]);
        *(&l_58.a_c[1]) = *(&l_58.a_c[1]);
        ((struct o_100013c0_t3 *)&l_58.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_14)->f_0;
        ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0 = ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-228) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)arg1, reg_edi, reg_esi, out_ecx, out_edx));
    }
    return;
L_10116917:;
    arg1->f_0 = 0x60u;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = (uint16_t)0u;
    arg1->f_1a = (uint8_t)0u;
    t26 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t26;
    t27 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_c;
    t28 = arg3->f_140;
    arg1->f_20 = t27;
    t29 = arg3->a_148[(int32_t)((uint32_t)t28)].a_0[0].f_10;
    arg1->f_24 = t29;
    t30 = arg3->a_148[(int32_t)((uint32_t)t28)].a_0[0].f_14;
    arg1->f_28_4 = t30;
    arg1->f_2c_2 = (uint16_t)arg3->a_148[(int32_t)((uint32_t)t28)].a_0[0].f_18;
    t31 = arg3->a_148[(int32_t)((uint32_t)t28)].a_0[0].f_1a;
    arg1->f_2f_1 = (uint8_t)0u;
    arg1->f_2e_1 = (uint8_t)((uint8_t)t31);
    l_c8.f_0 = (uintptr_t)(&arg1->f_30_4);
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t32 = arg3->f_138;
    l_d0.f_0 = t32;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_edx = (uintptr_t)(&arg3->f_10);
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t32, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)(&arg1->f_30_4), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t33 = (*out_edx);
    t34 = arg3->f_138;
    l_d8.f_0 = t34;
    l_dc.f_0 = (uintptr_t)arg3;
    t35 = (XI_AT(-224) debug_print_md5((struct o_10116d30_0 *)arg3, t34, reg_ebp, (*out_edx), reg_esi, out_ecx));
    t36 = arg3->f_140;
    arg3->f_138 = t35;
    l_e0.f_0 = (uintptr_t)arg1;
    t37 = arg3->a_148[(int32_t)((uint32_t)t36)].a_0[0].f_1c;
    arg1->f_40 = t37;
    t38 = arg3->a_148[(int32_t)((uint32_t)t36)].a_0[0].f_20;
    arg1->f_44 = t38;
    t39 = arg3->a_148[(int32_t)((uint32_t)t36)].a_0[0].f_24;
    arg1->f_48 = t39;
    arg1->f_4c_2 = (uint16_t)arg3->a_148[(int32_t)((uint32_t)t36)].a_0[0].f_28;
    t40 = arg3->a_148[(int32_t)((uint32_t)t36)].a_0[0].f_2a;
    arg1->f_4f_1 = (uint8_t)0u;
    arg1->f_4e_1 = (uint8_t)((uint8_t)t40);
    t41 = arg3->f_a08;
    arg1->f_50 = t41;
    t42 = arg3->f_a0c;
    arg1->f_54 = t42;
    t43 = arg3->f_a10;
    arg1->f_58 = t43;
    t44 = arg3->f_a14;
    arg1->f_5c = (uint16_t)((uint16_t)t44);
    t45 = arg3->f_a16;
    arg1->f_5f = (uint8_t)0u;
    arg1->f_5e = (uint8_t)((uint8_t)t45);
    {
        l_dc.f_0 = (uintptr_t)arg3;
        l_d8.f_0 = l_d8.f_0;
        l_d4.f_0 = (uintptr_t)arg3;
        l_d0.f_0 = l_d0.f_0;
        l_cc.f_0 = (uintptr_t)(&arg3->f_10);
        l_c8.f_0 = (uintptr_t)(&arg1->f_30_4);
        l_c4.f_0 = in_edi;
        l_c0.f_0 = in_esi;
        l_bc.f_0 = in_ebp;
        l_b8.f_0 = in_ebx;
        l_b4.f_0 = l_b4.f_0;
        l_b0.f_0 = l_b0.f_0;
        l_ac.f_0 = l_ac.f_0;
        l_a8.f_0 = l_a8.f_0;
        l_a4.f_0 = l_a4.f_0;
        l_a0.f_0 = l_a0.f_0;
        l_9c.f_0 = l_9c.f_0;
        l_98.f_0 = l_98.f_0;
        l_94.f_0 = l_94.f_0;
        l_90.f_0 = l_90.f_0;
        l_8c.f_0 = l_8c.f_0;
        l_88.f_0 = l_88.f_0;
        l_84.f_0 = l_84.f_0;
        l_80.f_0 = l_80.f_0;
        l_7c.f_0 = l_7c.f_0;
        l_78.f_0 = l_78.f_0;
        l_74.f_0 = l_74.f_0;
        l_70.f_0 = l_70.f_0;
        l_6c.f_0 = l_6c.f_0;
        l_68.f_0 = l_68.f_0;
        l_64.f_0 = l_64.f_0;
        l_60.f_0 = l_60.f_0;
        l_5c.f_0 = l_5c.f_0;
        l_58.f_0 = l_58.f_0;
        ((struct o_100013c0_t3 *)&l_58.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_4)->f_0;
        ((struct o_100013c0_t3 *)&l_58.p_8)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_8)->f_0;
        *(&l_58.a_c[0]) = *(&l_58.a_c[0]);
        *(&l_58.a_c[1]) = *(&l_58.a_c[1]);
        ((struct o_100013c0_t3 *)&l_58.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_14)->f_0;
        ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0 = ((struct o_100d75a0_v11 *)&l_58.p_18)->f_0;
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        l_30.f_0 = l_30.f_0;
        l_2c.f_0 = l_2c.f_0;
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        l_8.f_0 = l_8.f_0;
        (XI_AT(-228) CTkDrawCtrlFrame_LocateCalc((struct o_10116c90_0 *)arg1, reg_edi, reg_esi, out_ecx, out_edx));
    }
    return;
L_10116a3d:;
    arg1->f_0 = 0x34u;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = (uint16_t)0u;
    arg1->f_1a = (uint8_t)0u;
    t20 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t20;
    t21 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_4;
    arg1->f_20 = t21;
    eax = (uintptr_t)(&arg1->f_24);
L_10116c06:;
    l_c8.f_0 = (uintptr_t)((struct o_100be760_v3108 *)eax);
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t22 = arg3->f_138;
    l_d0.f_0 = t22;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_ecx = (uintptr_t)(&arg3->f_10);
    *out_edx = t22;
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t22, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)((struct o_100be760_v3108 *)eax), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    t25 = arg3->f_138;
    l_d8.f_0 = t25;
    ecx = t23;
    edx = t24;
    loc_d8 = t25;
    goto L_10116c1f;
L_10116aa2:;
    arg1->f_0 = 0x2cu;
    ecx = (uintptr_t)(&arg1->f_1c_4);
L_10116b5b:;
    l_c8.f_0 = (uintptr_t)((struct o_100be760_v3108 *)ecx);
    l_cc.f_0 = (uintptr_t)(&arg3->f_10);
    t17 = arg3->f_138;
    l_d0.f_0 = t17;
    l_d4.f_0 = (uintptr_t)arg3;
    *out_edx = (uintptr_t)(&arg3->f_10);
    ((XI_AT(-216) ntTcpDLLRequestMakeMD5_shared_step((struct o_10116d80_0 *)arg3, t17, (struct o_10116d80_2 *)(&arg3->f_10), (struct o_1001b990_1 *)((struct o_100be760_v3108 *)ecx), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t18 = (*out_edx);
    t19 = arg3->f_138;
    l_d8.f_0 = t19;
    ecx = t19;
    edx = t18;
    loc_d8 = t19;
    goto L_10116c1f;
L_10116ab8:;
    arg1->f_0 = 0x44u;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = (uint16_t)0u;
    arg1->f_1a = (uint8_t)0u;
    t10 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t10;
    t11 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_4;
    arg1->f_20 = t11;
    t12 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_c;
    t13 = arg3->f_140;
    arg1->f_24 = t12;
    t14 = arg3->a_148[(int32_t)((uint32_t)t13)].a_0[0].f_10;
    arg1->f_28_4 = t14;
    t15 = arg3->a_148[(int32_t)((uint32_t)t13)].a_0[0].f_14;
    arg1->f_2c_4 = t15;
    arg1->f_30_2 = (uint16_t)arg3->a_148[(int32_t)((uint32_t)t13)].a_0[0].f_18;
    t16 = arg3->a_148[(int32_t)((uint32_t)t13)].a_0[0].f_1a;
    arg1->f_33_1 = (uint8_t)0u;
    arg1->f_32_1 = (uint8_t)((uint8_t)t16);
    ecx = (uintptr_t)(&arg1->f_34);
    goto L_10116b5b;
L_10116b79:;
    arg1->f_0 = 0x44u;
    arg1->f_c = 0u;
    arg1->f_10 = 0u;
    arg1->f_14 = 0u;
    arg1->f_18 = (uint16_t)0u;
    arg1->f_1a = (uint8_t)0u;
    t3 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_0;
    arg1->f_1c_4 = t3;
    t4 = arg3->f_1a18;
    arg1->f_20 = t4;
    t5 = arg3->a_148[(int32_t)((uint32_t)arg3->f_140)].a_0[0].f_c;
    t6 = arg3->f_140;
    arg1->f_24 = t5;
    t7 = arg3->a_148[(int32_t)((uint32_t)t6)].a_0[0].f_10;
    arg1->f_28_4 = t7;
    t8 = arg3->a_148[(int32_t)((uint32_t)t6)].a_0[0].f_14;
    arg1->f_2c_4 = t8;
    arg1->f_30_2 = (uint16_t)arg3->a_148[(int32_t)((uint32_t)t6)].a_0[0].f_18;
    t9 = arg3->a_148[(int32_t)((uint32_t)t6)].a_0[0].f_1a;
    arg1->f_33_1 = (uint8_t)0u;
    arg1->f_32_1 = (uint8_t)((uint8_t)t9);
    eax = (uintptr_t)(&arg1->f_34);
    goto L_10116c06;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLRequestCreateChr_do_LocateCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) ntTcpDLLRequestCreateChr_do_LocateCalc((struct o_10116610_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10116610_2 *)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
