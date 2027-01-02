/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c0875 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_do_background_102c0875.h"
#include "fn_103169e0_103169e0.h"

void png_do_background(uint32_t pnx_entry, uintptr_t arg4, uint8_t *arg7, uintptr_t *arg9, uint16_t **arg10, uint16_t **arg11, uintptr_t arg1, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x14, uintptr_t arg_0x18, uintptr_t arg_0x20, uintptr_t arg_0x30, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint8_t *t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uintptr_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uintptr_t t114;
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
    uintptr_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uintptr_t t134;
    uint32_t t135;
    uintptr_t t136;
    uint32_t t137;
    uint32_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uint32_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uint32_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uint32_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uint32_t t172;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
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
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uint32_t t62;
    uint32_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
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
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0891;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0898;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08a0;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08ab;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08ad;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08b0;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08bb;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08c3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08cb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08d3;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08e0;
        case 12:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08eb;
        case 13:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08f4;
        case 14:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c08ff;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0908;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0915;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c091d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c093c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0940;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0954;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a16;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a27;
        case 23:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a2c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a35;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a42;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a4a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a5d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a61;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0a75;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0afb;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b0c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b11;
        case 33:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b1c;
        case 34:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b25;
        case 35:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b2e;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b37;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b47;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0b5d;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0bc1;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0bc6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0bee;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d15;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d18;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d27;
        case 45:
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d2c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d35;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d44;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d5b;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d6a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d72;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d77;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0d9c;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e5b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e5e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e6d;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e72;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e7c;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e85;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e8e;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0e93;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0ea0;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0ea6;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0eb2;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0eba;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0ebf;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0ec4;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f00;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f03;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f0d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f12;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f1f;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f25;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f2d;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f31;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f35;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f3a;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f68;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f72;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f77;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f80;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f89;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0f92;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fa2;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fa9;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fbe;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fd6;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fdb;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c0fe5;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1043;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1049;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c105d;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1062;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1072;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c107b;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c108f;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c109b;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c10a0;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c10a5;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c10af;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c10f2;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c10f5;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1106;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c110b;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1115;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c111c;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1124;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1130;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c113d;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1148;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1152;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1163;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c117c;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1186;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c118b;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1193;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c119c;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11a7;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11b2;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11bc;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11cd;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11d3;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11d8;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11e3;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11eb;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c11f7;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1213;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c122a;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1242;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1264;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12bb;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12ca;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12cf;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12d7;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12e0;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c12f5;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1309;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c131e;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1341;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1347;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c134c;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1357;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c135e;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1366;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c136f;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1378;
        case 146:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c137f;
        case 147:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c138b;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1391;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13ac;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13b6;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13d1;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13db;
        case 153:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13e0;
        case 154:
            eax = (*out_eax);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13ec;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c13ef;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1403;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c140e;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1413;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1418;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1422;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c142a;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1430;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c143c;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1441;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1447;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c144f;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1454;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c145c;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c145f;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1469;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c146e;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1472;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1477;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c148a;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1492;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1498;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c14b2;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c14cb;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c14f0;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c14fa;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1504;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1508;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c150d;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1512;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c151a;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c151d;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1535;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1552;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1558;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1562;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1566;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1569;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c156e;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c157a;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1589;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c158f;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c15a9;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c15c2;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c15f1;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c15fb;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1605;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1609;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c160e;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1613;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1621;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1627;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c163f;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c165b;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1661;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1667;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c166b;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1670;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1672;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1680;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1683;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c169b;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16b8;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16be;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16c8;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16cb;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16ce;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16d8;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c16fb;
        default:
            break;
    }
    if (arg4 != 0)
    {
        ecx = ((struct o_102c0875_6 *)arg1)->f_0;
        loc_8 = ((struct o_102c0875_6 *)arg1)->f_0;
    E_102c0891:;
        if ((((struct o_102c0875_6 *)arg1)->f_8 & 4u) == 0u)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_102c0875_6 *)arg1)->f_8;
            goto L_102c08ad;
        }
        eax = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_102c0875_6 *)arg1)->f_8;
    E_102c0898:;
        if (((uint8_t)eax) == 3u)
        {
            goto L_102c16fb;
        }
    E_102c08a0:;
        if (arg_0xc == 0)
        {
            goto L_102c16fb;
        }
        edi = arg_0xc;
    E_102c08ab:;
    L_102c08b0:;
    E_102c08b0:;
        if (((uint8_t)eax) == 0u)
        {
        E_102c134c:;
            if (((struct o_102c0875_6 *)arg1)->f_9 == 1u)
            {
                eax = ((struct o_102c0875_6 *)arg1)->f_9 - 1u;
            E_102c1672:;
                t162 = arg_0x8;
                arg_0x8 = 7u;
                if (ecx != 0)
                {
                    esi = t162;
                    pf = PARITY((uint8_t)ecx);
                    zf = ecx == 0;
                    sf = ((int32_t)ecx) < 0;
                E_102c1680:;
                    edx = 0u;
                    edi = loc_8;
                    of = 0u;
                L_102c1683:;
                E_102c1683:;
                    if (((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 1u) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                    {
                        eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 1u);
                        ecx = arg_0xc;
                        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                    }
                    else
                    {
                        edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                    E_102c169b:;
                        t163 = arg_0x8;
                        *((uint8_t *)esi) = (uint8_t)(((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)t163) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)t163) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                        t164 = ((struct o_102c0875_1 *)arg4)->f_8;
                        *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)((((uint32_t)t163 & 0x1fu) != 0u) ? (uint8_t)(t164 << ((uint32_t)t163 & 0x1fu)) : t164) | (((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)t163) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)t163) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                        eax = (((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)t163) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)t163) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)t163) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)t163) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                        ecx = t163;
                        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)((((uint32_t)t163 & 0x1fu) != 0u) ? (uint8_t)(t164 << ((uint32_t)t163 & 0x1fu)) : t164) | (((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - (uint32_t)t163) & 0x1fu) < 0x20u) ? ((7u - (uint32_t)t163) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                    }
                E_102c16b8:;
                    t165 = arg_0x8;
                    if (t165 != 0)
                    {
                    E_102c16c8:;
                        t166 = arg_0x8;
                        arg_0x8 = (uint32_t)t166 - 1u;
                    }
                    else
                    {
                    E_102c16be:;
                        arg_0x8 = 7u;
                        esi = (uint32_t)esi + 1u;
                    }
                E_102c16cb:;
                    if (edi != 1u)
                    {
                        pf = PARITY((uint8_t)((uint32_t)edi - 1u));
                        zf = edi == 1u;
                        sf = ((int32_t)((uint32_t)edi - 1u)) < 0;
                        of = edi == 0x80000000u;
                        edi = (uint32_t)edi - 1u;
                        goto L_102c1683;
                    }
                }
            }
            else
            {
                eax = ((struct o_102c0875_6 *)arg1)->f_9 - 1u;
            E_102c1357:;
                if (eax == 1u)
                {
                    eax = (uint32_t)eax - 1u;
                E_102c156e:;
                    t151 = arg_0x18;
                    if (t151 == 0)
                    {
                        esi = arg_0x8;
                    E_102c1613:;
                        arg_0x8 = 6u;
                        if (ecx != 0)
                        {
                            pf = PARITY((uint8_t)ecx);
                            zf = ecx == 0;
                            sf = ((int32_t)ecx) < 0;
                        E_102c1621:;
                            arg_0x30 = loc_8;
                            eax = loc_8;
                            edx = 0u;
                            cf = 0u;
                            of = 0u;
                        L_102c1627:;
                        E_102c1627:;
                            if (((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 3u) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                            {
                                eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 3u);
                                ecx = arg_0xc;
                                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                            }
                            else
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                            E_102c163f:;
                                t157 = arg_0x8;
                                *((uint8_t *)esi) = (uint8_t)(((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t157) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t157) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                t158 = ((struct o_102c0875_1 *)arg4)->f_8;
                                *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)((((uint32_t)t157 & 0x1fu) != 0u) ? (uint8_t)(t158 << ((uint32_t)t157 & 0x1fu)) : t158) | (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t157) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t157) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                                eax = (((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t157) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t157) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t157) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t157) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                ecx = t157;
                                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)((((uint32_t)t157 & 0x1fu) != 0u) ? (uint8_t)(t158 << ((uint32_t)t157 & 0x1fu)) : t158) | (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t157) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t157) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                            }
                        E_102c165b:;
                            t159 = arg_0x8;
                            if (t159 != 0)
                            {
                            E_102c1667:;
                                t160 = arg_0x8;
                                arg_0x8 = (uint32_t)t160 - 2u;
                                cf = (uint32_t)t160 < 2u;
                            }
                            else
                            {
                            E_102c1661:;
                                arg_0x8 = 6u;
                                esi = (uint32_t)esi + 1u;
                                cf = 0u;
                            }
                        E_102c166b:;
                            t161 = arg_0x30;
                            arg_0x30 = (uint32_t)t161 - 1u;
                            if (t161 != 1u)
                            {
                                pf = PARITY((uint8_t)((uint32_t)t161 - 1u));
                                zf = t161 == 1u;
                                sf = ((int32_t)((uint32_t)t161 - 1u)) < 0;
                                of = t161 == 0x80000000u;
                                goto L_102c1627;
                            }
                        E_102c1670:;
                        }
                    }
                    else
                    {
                        esi = arg_0x8;
                    E_102c157a:;
                        arg_0x8 = 6u;
                        if (ecx != 0)
                        {
                            pf = PARITY((uint8_t)ecx);
                            zf = ecx == 0;
                            sf = ((int32_t)ecx) < 0;
                        E_102c1589:;
                            arg_0x30 = loc_8;
                            eax = loc_8;
                            edx = 0u;
                            cf = 0u;
                            of = 0u;
                        L_102c158f:;
                        E_102c158f:;
                            if (((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 3u) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 3u);
                            E_102c15c2:;
                                t153 = (uint32_t)((((uint32_t)arg_0x8 & 0x1fu) != 0u) ? (uint8_t)(((*(uint8_t *)((unsigned char *)arg_0x18 + ((int32_t)((((((((uint32_t)((uint8_t)eax)) << 2u) | ((uint8_t)eax)) << 2u) | ((uint8_t)eax)) << 2u) | ((uint8_t)eax))) * XI_BY(1, 5))) >> 6u) << ((uint32_t)arg_0x8 & 0x1fu)) : (*(uint8_t *)((unsigned char *)arg_0x18 + ((int32_t)((((((((uint32_t)((uint8_t)eax)) << 2u) | ((uint8_t)eax)) << 2u) | ((uint8_t)eax)) << 2u) | ((uint8_t)eax))) * XI_BY(1, 5))) >> 6u);
                                eax = ((uint32_t)arg_0x18 & 0xffffff00u) | ((uint8_t)t153);
                                ecx = arg_0x8;
                                edx = (((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)arg_0x8) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)arg_0x8) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)arg_0x8) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)arg_0x8) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)esi)));
                            }
                            else
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                            E_102c15a9:;
                                t152 = arg_0x8;
                                *((uint8_t *)esi) = (uint8_t)(((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t152) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t152) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                eax = (((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t152) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t152) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - (uint32_t)t152) & 0x1fu) < 0x20u) ? ((6u - (uint32_t)t152) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                ecx = t152;
                                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((((uint32_t)t152 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((struct o_102c0875_1 *)arg4)->f_8) << ((uint32_t)t152 & 0x1fu))) : ((struct o_102c0875_1 *)arg4)->f_8));
                            }
                        E_102c15f1:;
                            t154 = arg_0x8;
                            *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)edx | (uint32_t)eax));
                            if (t154 != 0)
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | (uint32_t)eax));
                            E_102c1605:;
                                t155 = arg_0x8;
                                arg_0x8 = (uint32_t)t155 - 2u;
                                cf = (uint32_t)t155 < 2u;
                            }
                            else
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | (uint32_t)eax));
                            E_102c15fb:;
                                arg_0x8 = 6u;
                                esi = (uint32_t)esi + 1u;
                                cf = 0u;
                            }
                        E_102c1609:;
                            t156 = arg_0x30;
                            arg_0x30 = (uint32_t)t156 - 1u;
                            if (t156 != 1u)
                            {
                                pf = PARITY((uint8_t)((uint32_t)t156 - 1u));
                                zf = t156 == 1u;
                                sf = ((int32_t)((uint32_t)t156 - 1u)) < 0;
                                of = t156 == 0x80000000u;
                                goto L_102c158f;
                            }
                        E_102c160e:;
                        }
                    }
                }
                else
                {
                    eax = (uint32_t)eax - 1u;
                E_102c135e:;
                    if (eax == 2u)
                    {
                        eax = (uint32_t)eax - 2u;
                    E_102c1477:;
                        t141 = arg_0x18;
                        t142 = arg_0x8;
                        arg_0x8 = 4u;
                        if (t141 == 0)
                        {
                            esi = t142;
                        E_102c1512:;
                            if (ecx != 0)
                            {
                                pf = PARITY((uint8_t)ecx);
                                zf = ecx == 0;
                                sf = ((int32_t)ecx) < 0;
                            E_102c151a:;
                                edx = 0u;
                                edi = loc_8;
                                cf = 0u;
                                of = 0u;
                            L_102c151d:;
                            E_102c151d:;
                                if (((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 0xfu) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                                {
                                    eax = ((uint32_t)eax & 0xffff0000u) | ((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 0xfu);
                                    ecx = arg_0xc;
                                    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                                }
                                else
                                {
                                    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                                E_102c1535:;
                                    t147 = arg_0x8;
                                    *((uint8_t *)esi) = (uint8_t)(((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t147) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t147) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                    t148 = ((struct o_102c0875_1 *)arg4)->f_8;
                                    *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)((((uint32_t)t147 & 0x1fu) != 0u) ? (uint8_t)(t148 << ((uint32_t)t147 & 0x1fu)) : t148) | (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t147) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t147) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                                    eax = (((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t147) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t147) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t147) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t147) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                    ecx = t147;
                                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)((((uint32_t)t147 & 0x1fu) != 0u) ? (uint8_t)(t148 << ((uint32_t)t147 & 0x1fu)) : t148) | (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t147) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t147) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx))));
                                }
                            E_102c1552:;
                                t149 = arg_0x8;
                                if (t149 != 0)
                                {
                                E_102c1562:;
                                    t150 = arg_0x8;
                                    arg_0x8 = (uint32_t)t150 - 4u;
                                    cf = (uint32_t)t150 < 4u;
                                }
                                else
                                {
                                E_102c1558:;
                                    arg_0x8 = 4u;
                                    esi = (uint32_t)esi + 1u;
                                    cf = 0u;
                                }
                            E_102c1566:;
                                if (edi != 1u)
                                {
                                    pf = PARITY((uint8_t)((uint32_t)edi - 1u));
                                    zf = edi == 1u;
                                    sf = ((int32_t)((uint32_t)edi - 1u)) < 0;
                                    of = edi == 0x80000000u;
                                    edi = (uint32_t)edi - 1u;
                                    goto L_102c151d;
                                }
                            E_102c1569:;
                            }
                        }
                        else
                        {
                            esi = t142;
                        E_102c148a:;
                            if (ecx != 0)
                            {
                                pf = PARITY((uint8_t)ecx);
                                zf = ecx == 0;
                                sf = ((int32_t)ecx) < 0;
                            E_102c1492:;
                                arg_0x30 = loc_8;
                                eax = loc_8;
                                edx = 0u;
                                cf = 0u;
                                of = 0u;
                            L_102c1498:;
                            E_102c1498:;
                                if (((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 0xfu) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                                {
                                    eax = ((uint32_t)eax & 0xffffff00u) | ((uint32_t)(((((uint8_t)arg_0x8) & 0x1fu) != 0u) ? (*((uint8_t *)esi)) >> (((uint8_t)arg_0x8) & 0x1fu) : *((uint8_t *)esi)) & 0xfu);
                                E_102c14cb:;
                                    eax = ((uint32_t)arg_0x18 & 0xffffff00u) | ((uint8_t)((((uint32_t)arg_0x8 & 0x1fu) != 0u) ? (uint8_t)(((*(uint8_t *)((unsigned char *)arg_0x18 + ((int32_t)((((uint32_t)((uint8_t)eax)) << 4u) | ((uint8_t)eax))) * XI_BY(1, 5))) >> 4u) << ((uint32_t)arg_0x8 & 0x1fu)) : (*(uint8_t *)((unsigned char *)arg_0x18 + ((int32_t)((((uint32_t)((uint8_t)eax)) << 4u) | ((uint8_t)eax))) * XI_BY(1, 5))) >> 4u));
                                    ecx = arg_0x8;
                                    edx = (((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)arg_0x8) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)arg_0x8) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)arg_0x8) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)arg_0x8) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)esi)));
                                }
                                else
                                {
                                    edx = ((uint32_t)edx & 0xffffff00u) | (*((uint8_t *)esi));
                                E_102c14b2:;
                                    t143 = arg_0x8;
                                    *((uint8_t *)esi) = (uint8_t)(((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t143) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t143) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                    eax = (((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t143) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t143) & 0x1fu) : 0x1fu))) & 0xffffff00u) | (((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - (uint32_t)t143) & 0x1fu) < 0x20u) ? ((4u - (uint32_t)t143) & 0x1fu) : 0x1fu)))) & ((uint8_t)edx));
                                    ecx = t143;
                                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((((uint32_t)t143 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((struct o_102c0875_1 *)arg4)->f_8) << ((uint32_t)t143 & 0x1fu))) : ((struct o_102c0875_1 *)arg4)->f_8));
                                }
                            E_102c14f0:;
                                t144 = arg_0x8;
                                *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)edx | (uint32_t)eax));
                                if (t144 != 0)
                                {
                                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | (uint32_t)eax));
                                E_102c1504:;
                                    t145 = arg_0x8;
                                    arg_0x8 = (uint32_t)t145 - 4u;
                                    cf = (uint32_t)t145 < 4u;
                                }
                                else
                                {
                                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)((uint32_t)edx | (uint32_t)eax));
                                E_102c14fa:;
                                    arg_0x8 = 4u;
                                    esi = (uint32_t)esi + 1u;
                                    cf = 0u;
                                }
                            E_102c1508:;
                                t146 = arg_0x30;
                                arg_0x30 = (uint32_t)t146 - 1u;
                                if (t146 != 1u)
                                {
                                    pf = PARITY((uint8_t)((uint32_t)t146 - 1u));
                                    zf = t146 == 1u;
                                    sf = ((int32_t)((uint32_t)t146 - 1u)) < 0;
                                    of = t146 == 0x80000000u;
                                    goto L_102c1498;
                                }
                            E_102c150d:;
                            }
                        }
                    }
                    else
                    {
                        eax = (uint32_t)eax - 2u;
                    E_102c1366:;
                        if (eax == 4u)
                        {
                        E_102c1418:;
                            if (arg_0x18 == 0)
                            {
                                eax = arg_0x8;
                            E_102c1454:;
                                if (ecx != 0)
                                {
                                E_102c145c:;
                                    esi = loc_8;
                                L_102c145f:;
                                E_102c145f:;
                                    if ((*((uint8_t *)eax)) != ((struct o_10004760_2 *)edi)->f_8)
                                    {
                                        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)eax));
                                    }
                                    else
                                    {
                                        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)eax));
                                    E_102c1469:;
                                        t140 = ((struct o_102c0875_1 *)arg4)->f_8;
                                        *((uint8_t *)eax) = (uint8_t)((uint8_t)t140);
                                        ecx = ((uint32_t)ecx & 0xffffff00u) | t140;
                                    }
                                E_102c146e:;
                                    if (esi != 1u)
                                    {
                                        eax = (uint32_t)eax + 1u;
                                        esi = (uint32_t)esi - 1u;
                                        goto L_102c145f;
                                    }
                                    eax = (uint32_t)eax + 1u;
                                E_102c1472:;
                                }
                            }
                            else
                            {
                                eax = arg_0x8;
                                esi = arg_0x18;
                            E_102c1422:;
                                if (ecx != 0)
                                {
                                E_102c142a:;
                                    arg_0x8 = loc_8;
                                    ecx = loc_8;
                                    edx = 0u;
                                L_102c1430:;
                                E_102c1430:;
                                    if ((*((uint8_t *)eax)) != ((struct o_10004760_2 *)edi)->f_8)
                                    {
                                        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
                                        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)eax));
                                    E_102c1441:;
                                        ecx = ((uint8_t *)esi)[(uint8_t)ecx];
                                    }
                                    else
                                    {
                                        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
                                        edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)eax));
                                    E_102c143c:;
                                        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
                                    }
                                E_102c1447:;
                                    ((struct o_10001240_v247 *)eax)->f_0 = (uint8_t)((uint8_t)ecx);
                                    t139 = arg_0x8;
                                    arg_0x8 = (uint32_t)t139 - 1u;
                                    if (t139 != 1u)
                                    {
                                        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
                                        goto L_102c1430;
                                    }
                                    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
                                E_102c144f:;
                                }
                            }
                        }
                        else
                        {
                            eax = (uint32_t)eax - 4u;
                        E_102c136f:;
                            if (eax != 8u)
                            {
                                eax = (uint32_t)eax - 8u;
                            }
                            else
                            {
                                eax = (uint32_t)eax - 8u;
                            E_102c1378:;
                                if (arg9 == 0)
                                {
                                E_102c13e0:;
                                    if (loc_8 == 0)
                                    {
                                        eax = arg_0x8;
                                        ecx = 0u;
                                    }
                                    else
                                    {
                                        eax = arg_0x8;
                                    E_102c13ec:;
                                        ecx = 0u;
                                        edx = 0u;
                                        esi = loc_8;
                                    L_102c13ef:;
                                    E_102c13ef:;
                                        if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) != ((struct o_10004760_2 *)edi)->f_8)
                                        {
                                            ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1);
                                            edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1;
                                        }
                                        else
                                        {
                                            ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1);
                                            edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1;
                                        E_102c1403:;
                                            t137 = ((struct o_102c0875_1 *)arg4)->f_9;
                                            ((struct o_1000de20_2 *)eax)->f_0 = (uint8_t)((uint8_t)t137);
                                            t138 = ((struct o_102c0875_1 *)arg4)->f_8;
                                            ((struct o_1000de20_2 *)eax)->f_1 = (uint8_t)((uint8_t)t138);
                                            ecx = (((uint32_t)ecx | t137) & 0xffffff00u) | t138;
                                        }
                                    E_102c140e:;
                                        if (esi != 1u)
                                        {
                                            eax = (uint32_t)eax + 2u;
                                            esi = (uint32_t)esi - 1u;
                                            goto L_102c13ef;
                                        }
                                        eax = (uint32_t)eax + 2u;
                                    E_102c1413:;
                                    }
                                }
                                else
                                {
                                E_102c137f:;
                                    if (loc_8 == 0)
                                    {
                                        ecx = 0u;
                                    }
                                    else
                                    {
                                        esi = arg_0x8;
                                    E_102c138b:;
                                        arg_0x8 = loc_8;
                                        eax = loc_8;
                                        ecx = 0u;
                                        edx = 0u;
                                    L_102c1391:;
                                    E_102c1391:;
                                        if (((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) != ((struct o_102c0875_20 *)arg_0xc)->f_8)
                                        {
                                            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
                                            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
                                            cf = ((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) < ((struct o_102c0875_20 *)arg_0xc)->f_8;
                                            pf = PARITY((uint8_t)(((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_8));
                                            zf = ((uint16_t)(((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_8)) == 0u;
                                            sf = ((int16_t)(((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_8)) < 0;
                                            of = ((((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) ^ ((struct o_102c0875_20 *)arg_0xc)->f_8) & (((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) ^ ((uint16_t)(((uint16_t)(((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_8)))) >> 0xfu;
                                            edi = arg_0xc;
                                        E_102c13b6:;
                                            t134 = ((uint16_t *)arg9[(int32_t)(((uint8_t)ecx) >> (((uint8_t)arg_0x30) & 0x1fu))])[(uint8_t)eax];
                                            t135 = (uint8_t)arg_0x30;
                                            *((uint8_t *)esi) = (uint8_t)((uint8_t)((uint32_t)t134 >> 8u));
                                            eax = t134;
                                            edx = ((uint8_t)ecx) >> (t135 & 0x1fu);
                                            ecx = (uint32_t)t134 >> 8u;
                                        }
                                        else
                                        {
                                            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_0;
                                            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1000de20_2 *)esi)->f_1;
                                            edx = ((((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)esi)->f_1);
                                            edi = arg_0xc;
                                        E_102c13ac:;
                                            t133 = ((struct o_102c0875_1 *)arg4)->f_9;
                                            *((uint8_t *)esi) = (uint8_t)((uint8_t)t133);
                                            eax = (((uint32_t)eax | t133) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
                                        }
                                    E_102c13d1:;
                                        ((struct o_10038520_v85 *)esi)->f_1 = (uint8_t)((uint8_t)eax);
                                        t136 = arg_0x8;
                                        arg_0x8 = (uint32_t)t136 - 1u;
                                        if (t136 != 1u)
                                        {
                                            esi = (uintptr_t)(&((struct o_10038520_v85 *)esi)->p_2);
                                            goto L_102c1391;
                                        }
                                    E_102c13db:;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        else
        {
            eax = (uint8_t)eax;
        E_102c08bb:;
            if (eax == 2u)
            {
                eax = (uint32_t)eax - 2u;
            E_102c110b:;
                t106 = ((struct o_102c0875_6 *)arg1)->f_9;
                if (((uint8_t)t106) != 8u)
                {
                E_102c11d8:;
                    if (arg9 == 0)
                    {
                    E_102c12cf:;
                        if (ecx != 0)
                        {
                        E_102c12d7:;
                            eax = (uint32_t)arg_0x8 + 2u;
                            edx = 0u;
                            esi = loc_8;
                        L_102c12e0:;
                        E_102c12e0:;
                            if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1]))) != ((struct o_101c8fd0_v36 *)edi)->f_2)
                            {
                                ecx = ((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1]);
                                edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                            }
                            else
                            {
                                ecx = ((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1]);
                                edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                            E_102c12f5:;
                                if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) != ((struct o_101c8fd0_v36 *)edi)->f_4)
                                {
                                    ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1);
                                    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1;
                                }
                                else
                                {
                                    ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1);
                                    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1;
                                E_102c1309:;
                                    if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) != ((struct o_101c8fd0_v36 *)edi)->f_6)
                                    {
                                        ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3);
                                        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3;
                                    }
                                    else
                                    {
                                        ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3);
                                        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3;
                                    E_102c131e:;
                                        t127 = ((struct o_102c0875_1 *)arg4)->f_3_1;
                                        ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t127);
                                        t128 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                                        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t128);
                                        t129 = ((struct o_102c0875_1 *)arg4)->f_5_1;
                                        *((uint8_t *)eax) = (uint8_t)((uint8_t)t129);
                                        t130 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                                        ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t130);
                                        t131 = ((struct o_102c0875_1 *)arg4)->f_7_1;
                                        ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)t131);
                                        t132 = ((struct o_102c0875_1 *)arg4)->f_6_1;
                                        ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t132);
                                        ecx = (((((((uint32_t)ecx | t127) | t128) | t129) | t130) | t131) & 0xffffff00u) | t132;
                                    }
                                }
                            }
                        E_102c1341:;
                            if (esi != 1u)
                            {
                                eax = (uint32_t)eax + 6u;
                                esi = (uint32_t)esi - 1u;
                                goto L_102c12e0;
                            }
                            eax = (uint32_t)eax + 6u;
                        E_102c1347:;
                        }
                    }
                    else
                    {
                    E_102c11e3:;
                        if (ecx != 0)
                        {
                        E_102c11eb:;
                            t114 = arg_0x8;
                            arg_0x8 = loc_8;
                            eax = (uint32_t)t114 + 2u;
                            ecx = loc_8;
                            edx = 0u;
                        L_102c11f7:;
                        E_102c11f7:;
                            if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) != ((struct o_102c0875_20 *)arg_0xc)->f_2)
                            {
                                edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)eax)[-1];
                                cf = ((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) < ((struct o_102c0875_20 *)arg_0xc)->f_2;
                                pf = PARITY((uint8_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) - ((struct o_102c0875_20 *)arg_0xc)->f_2));
                                zf = ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) - ((struct o_102c0875_20 *)arg_0xc)->f_2)) == 0u;
                                sf = ((int16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) - ((struct o_102c0875_20 *)arg_0xc)->f_2)) < 0;
                                of = ((((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) ^ ((struct o_102c0875_20 *)arg_0xc)->f_2) & (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) ^ ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]))) - ((struct o_102c0875_20 *)arg_0xc)->f_2)))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2]) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((uint8_t *)eax)[-1]);
                            edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t *)eax)[-1];
                            edi = arg_0xc;
                        E_102c1213:;
                            if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) != ((struct o_102c0875_20 *)arg_0xc)->f_4)
                            {
                                cf = ((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) < ((struct o_102c0875_20 *)arg_0xc)->f_4;
                                pf = PARITY((uint8_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_4));
                                zf = ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_4)) == 0u;
                                sf = ((int16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_4)) < 0;
                                of = ((((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) ^ ((struct o_102c0875_20 *)arg_0xc)->f_4) & (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) ^ ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) - ((struct o_102c0875_20 *)arg_0xc)->f_4)))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_0) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1);
                            edi = arg_0xc;
                        E_102c122a:;
                            if (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) != ((struct o_102c0875_20 *)arg_0xc)->f_6)
                            {
                                cf = ((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) < ((struct o_102c0875_20 *)arg_0xc)->f_6;
                                pf = PARITY((uint8_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) - ((struct o_102c0875_20 *)arg_0xc)->f_6));
                                zf = ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) - ((struct o_102c0875_20 *)arg_0xc)->f_6)) == 0u;
                                sf = ((int16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) - ((struct o_102c0875_20 *)arg_0xc)->f_6)) < 0;
                                of = ((((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) ^ ((struct o_102c0875_20 *)arg_0xc)->f_6) & (((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) ^ ((uint16_t)(((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3))) - ((struct o_102c0875_20 *)arg_0xc)->f_6)))) >> 0xfu;
                                edi = arg_0xc;
                                goto L_102c1264;
                            }
                            ecx = ((((uint32_t)ecx & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_2) * 0x100u) + (((uint32_t)edi & 0xffff0000u) | ((struct o_101b72f0_v931 *)eax)->f_3);
                            edi = arg_0xc;
                        E_102c1242:;
                            t115 = ((struct o_102c0875_1 *)arg4)->f_3_1;
                            ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t115);
                            t116 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t116);
                            t117 = ((struct o_102c0875_1 *)arg4)->f_5_1;
                            *((uint8_t *)eax) = (uint8_t)((uint8_t)t117);
                            t118 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                            ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t118);
                            t119 = ((struct o_102c0875_1 *)arg4)->f_7_1;
                            ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)t119);
                            ecx = (((((((uint32_t)ecx | t115) | t116) | t117) | t118) | t119) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_6_1;
                        L_102c12bb:;
                        E_102c12bb:;
                            ((struct o_102c0875_v2881 *)eax)->f_3 = (uint8_t)((uint8_t)ecx);
                            t126 = arg_0x8;
                            arg_0x8 = (uint32_t)t126 - 1u;
                            if (t126 != 1u)
                            {
                                eax = (uintptr_t)(&((struct o_102c0875_v2881 *)eax)->p_6);
                                goto L_102c11f7;
                            }
                            eax = (uintptr_t)(&((struct o_102c0875_v2881 *)eax)->p_6);
                        E_102c12ca:;
                        }
                    }
                }
                else
                {
                E_102c1115:;
                    if (arg_0x18 == 0)
                    {
                    E_102c118b:;
                        if (ecx != 0)
                        {
                        E_102c1193:;
                            eax = (uint32_t)arg_0x8 + 2u;
                            esi = loc_8;
                        L_102c119c:;
                        E_102c119c:;
                            if (((uint8_t *)eax)[-2] != ((struct o_101c8fd0_v36 *)edi)->f_2)
                            {
                                ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2];
                            }
                            else
                            {
                                ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-2];
                            E_102c11a7:;
                                if (((uint8_t *)eax)[-1] != ((struct o_101c8fd0_v36 *)edi)->f_4)
                                {
                                    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                                }
                                else
                                {
                                    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                                E_102c11b2:;
                                    if ((*((uint8_t *)eax)) != ((struct o_101c8fd0_v36 *)edi)->f_6)
                                    {
                                        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)eax));
                                    }
                                    else
                                    {
                                        ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)eax));
                                    E_102c11bc:;
                                        t111 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                                        ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t111);
                                        t112 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                                        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t112);
                                        t113 = ((struct o_102c0875_1 *)arg4)->f_6_1;
                                        *((uint8_t *)eax) = (uint8_t)((uint8_t)t113);
                                        ecx = ((((uint32_t)ecx | t111) | t112) & 0xffffff00u) | t113;
                                    }
                                }
                            }
                        E_102c11cd:;
                            if (esi != 1u)
                            {
                                eax = (uint32_t)eax + 3u;
                                esi = (uint32_t)esi - 1u;
                                goto L_102c119c;
                            }
                            eax = (uint32_t)eax + 3u;
                        E_102c11d3:;
                        }
                    }
                    else
                    {
                        esi = arg_0x18;
                    E_102c111c:;
                        if (ecx != 0)
                        {
                        E_102c1124:;
                            t107 = arg_0x8;
                            arg_0x8 = loc_8;
                            eax = (uint32_t)t107 + 2u;
                            ecx = loc_8;
                            edx = 0u;
                        L_102c1130:;
                        E_102c1130:;
                            if (((uint8_t *)eax)[-2] != ((struct o_101c8fd0_v36 *)edi)->f_2)
                            {
                                ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-2];
                                edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-2];
                                goto L_102c1163;
                            }
                            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)eax)[-2];
                            edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-2];
                        E_102c113d:;
                            if (((uint8_t *)eax)[-1] != ((struct o_101c8fd0_v36 *)edi)->f_4)
                            {
                                edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                                goto L_102c1163;
                            }
                            edx = ((uint32_t)edx & 0xffff0000u) | ((uint8_t *)eax)[-1];
                        E_102c1148:;
                            if ((*((uint8_t *)eax)) != ((struct o_101c8fd0_v36 *)edi)->f_6)
                            {
                                edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)eax));
                                goto L_102c1163;
                            }
                            edx = ((uint32_t)edx & 0xffff0000u) | (*((uint8_t *)eax));
                        E_102c1152:;
                            t108 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                            ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t108);
                            t109 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t109);
                            ecx = ((((uint32_t)ecx | t108) | t109) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_6_1;
                        L_102c117c:;
                        E_102c117c:;
                            ((struct o_102c0875_v2965 *)eax)->f_0 = (uint8_t)((uint8_t)ecx);
                            t110 = arg_0x8;
                            arg_0x8 = (uint32_t)t110 - 1u;
                            if (t110 != 1u)
                            {
                                eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
                                goto L_102c1130;
                            }
                            eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
                        E_102c1186:;
                        }
                    }
                }
            }
            else
            {
                eax = (uint32_t)eax - 2u;
            E_102c08c3:;
                if (eax == 2u)
                {
                    eax = (uint32_t)eax - 2u;
                E_102c0e72:;
                    t83 = ((struct o_102c0875_6 *)arg1)->f_9;
                    if (((uint8_t)t83) != 8u)
                    {
                    E_102c0f77:;
                        if (arg9 == 0)
                        {
                            goto L_102c1062;
                        }
                    E_102c0f80:;
                        if (arg10 == 0)
                        {
                            goto L_102c1062;
                        }
                    E_102c0f89:;
                        if (arg11 == 0)
                        {
                            goto L_102c1062;
                        }
                    E_102c0f92:;
                        t92 = arg_0x8;
                        arg_0x8 = t92;
                        if (ecx != 0)
                        {
                            esi = t92;
                            edi = t92;
                        E_102c0fa2:;
                            arg_0xc = loc_8;
                            eax = loc_8;
                            esi = (uint32_t)esi + 1u;
                        L_102c0fa9:;
                        E_102c0fa9:;
                            if (((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) != 0xffffu)
                            {
                                eax = ((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2);
                                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2;
                                goto L_102c0fd6;
                            }
                            cf = ((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) < 0xffffu;
                            pf = PARITY((uint8_t)(((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) - 0xffffu));
                            zf = ((uint16_t)(((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) - 0xffffu)) == 0u;
                            sf = ((int16_t)(((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) - 0xffffu)) < 0;
                            of = ((((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) ^ 0xffffu) & (((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) ^ ((uint16_t)(((uint16_t)(((((uint32_t)eax & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_1) * 0x100u) + (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2))) - 0xffffu)))) >> 0xfu;
                            ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v2989 *)esi)->f_2;
                        E_102c0fbe:;
                            eax = ((uint32_t)arg9[(int32_t)((*((uint8_t *)esi)) >> (((uint8_t)arg_0x30) & 0x1fu))] & 0xffff0000u) | ((uint16_t *)arg9[(int32_t)((*((uint8_t *)esi)) >> (((uint8_t)arg_0x30) & 0x1fu))])[((uint8_t *)esi)[-1]];
                        L_102c1043:;
                        E_102c1043:;
                            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint32_t)eax >> 8u));
                            ecx = (uint8_t)((uint32_t)eax >> 8u);
                        L_102c1049:;
                        E_102c1049:;
                            ((struct o_10038520_v85 *)edi)->f_1 = (uint8_t)((uint8_t)eax);
                            t96 = arg_0xc;
                            arg_0xc = (uint32_t)t96 - 1u;
                            arg_0x8 = (uintptr_t)(&((struct o_10038520_v85 *)edi)->p_2);
                            if (t96 != 1u)
                            {
                                esi = (uint32_t)esi + 4u;
                                edi = (uintptr_t)(&((struct o_10038520_v85 *)edi)->p_2);
                                goto L_102c0fa9;
                            }
                        E_102c105d:;
                        }
                    }
                    else
                    {
                    E_102c0e7c:;
                        t84 = arg_0x20;
                        if (t84 == 0)
                        {
                            goto L_102c0f12;
                        }
                    E_102c0e85:;
                        if (arg7 == 0)
                        {
                            goto L_102c0f12;
                        }
                    E_102c0e8e:;
                        t85 = arg_0x18;
                        if (t85 == 0)
                        {
                            goto L_102c0f12;
                        }
                    E_102c0e93:;
                        t86 = arg_0x8;
                        if (ecx == 0)
                        {
                            eax = t86;
                        }
                        else
                        {
                            eax = t86;
                            edi = t86;
                        E_102c0ea0:;
                            arg_0x8 = loc_8;
                            ecx = loc_8;
                        L_102c0ea6:;
                        E_102c0ea6:;
                            if (((struct o_1005e290_0 *)eax)->f_1 != 0xffu)
                            {
                                ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1005e290_0 *)eax)->f_1;
                                goto L_102c0eba;
                            }
                        E_102c0eb2:;
                            ecx = *((uint8_t *)eax);
                            edx = arg_0x18;
                        L_102c0f00:;
                        E_102c0f00:;
                            ecx = ((uint32_t)ecx & 0xffffff00u) | ((uint8_t *)edx)[(int32_t)((uint32_t)ecx)];
                        L_102c0f03:;
                        E_102c0f03:;
                            ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)ecx);
                            t88 = arg_0x8;
                            arg_0x8 = (uint32_t)t88 - 1u;
                            if (t88 != 1u)
                            {
                                eax = (uint32_t)eax + 2u;
                                edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
                                goto L_102c0ea6;
                            }
                            eax = (uint32_t)eax + 2u;
                        E_102c0f0d:;
                        }
                    }
                }
                else
                {
                    eax = (uint32_t)eax - 2u;
                E_102c08cb:;
                    if (eax != 2u)
                    {
                        eax = (uint32_t)eax - 2u;
                    }
                    else
                    {
                    E_102c08d3:;
                        t1 = ((struct o_102c0875_6 *)arg1)->f_9;
                        if (((uint8_t)t1) != 8u)
                        {
                        E_102c0b11:;
                            if (arg9 == 0)
                            {
                                goto L_102c0d2c;
                            }
                        E_102c0b1c:;
                            if (arg10 == 0)
                            {
                                goto L_102c0d2c;
                            }
                        E_102c0b25:;
                            if (arg11 == 0)
                            {
                                goto L_102c0d2c;
                            }
                        E_102c0b2e:;
                            if (loc_8 == 0)
                            {
                                eax = 0u;
                            }
                            else
                            {
                            E_102c0b37:;
                                t28 = arg_0x8;
                                t29 = arg_0x14;
                                arg_0x20 = loc_8;
                                eax = (uint32_t)t28 + 2u;
                                ecx = loc_8;
                                edx = 0u;
                                esi = (uint32_t)t28 + 1u;
                                edi = t29;
                            L_102c0b47:;
                            E_102c0b47:;
                                if (((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) != 0xffffu)
                                {
                                    edx = (((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u);
                                    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6;
                                    goto L_102c0bc1;
                                }
                                cf = ((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) < 0xffffu;
                                pf = PARITY((uint8_t)(((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) - 0xffffu));
                                zf = ((uint16_t)(((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) - 0xffffu)) == 0u;
                                sf = ((int16_t)(((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) - 0xffffu)) < 0;
                                of = ((((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) ^ 0xffffu) & (((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) ^ ((uint16_t)(((uint16_t)((((uint32_t)ecx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_6) + ((((uint32_t)edx & 0xffff0000u) | ((struct o_102c0875_v3091 *)esi)->f_5) * 0x100u))) - 0xffffu)))) >> 0xfu;
                            E_102c0b5d:;
                                t30 = (uint8_t)arg_0x30;
                                t31 = *((uint8_t *)esi);
                                arg_0x8 = t30;
                                t32 = ((uint8_t *)esi)[-1];
                                t33 = ((uint16_t *)arg9[(int32_t)(t31 >> (t30 & 0x1fu))])[((uint8_t *)esi)[-1]];
                                ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t33);
                                t34 = (uint8_t)((uint32_t)arg_0x8);
                                ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(t33 >> 8u));
                                t35 = ((uint8_t *)esi)[1];
                                t36 = ((uint16_t *)arg9[(int32_t)(((uint8_t *)esi)[2] >> (t34 & 0x1fu))])[((uint8_t *)esi)[1]];
                                ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t36);
                                t37 = (uint8_t)((uint32_t)arg_0x8);
                                *((uint8_t *)eax) = (uint8_t)((uint8_t)(t36 >> 8u));
                                t38 = ((uint8_t *)esi)[3];
                                t39 = ((uint16_t *)arg9[(int32_t)(((uint8_t *)esi)[4] >> (t37 & 0x1fu))])[((uint8_t *)esi)[3]];
                                ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t39);
                                ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)(t39 >> 8u));
                                ecx = (t38 & 0xffff0000u) | t39;
                                edx = t39 >> 8u;
                            L_102c0d15:;
                            E_102c0d15:;
                            L_102c0d18:;
                            E_102c0d18:;
                                t59 = arg_0x20;
                                arg_0x20 = (uint32_t)t59 - 1u;
                                if (t59 != 1u)
                                {
                                    eax = (uint32_t)eax + 6u;
                                    esi = (uint32_t)esi + 8u;
                                    goto L_102c0b47;
                                }
                                eax = (uint32_t)eax + 6u;
                            E_102c0d27:;
                            }
                        }
                        else
                        {
                        E_102c08e0:;
                            t2 = arg_0x20;
                            if (t2 == 0)
                            {
                                goto L_102c0a2c;
                            }
                        E_102c08eb:;
                            if (arg7 == 0)
                            {
                                goto L_102c0a2c;
                            }
                        E_102c08f4:;
                            if (arg_0x18 == 0)
                            {
                                goto L_102c0a2c;
                            }
                            esi = arg_0x18;
                        E_102c08ff:;
                            if (loc_8 == 0)
                            {
                                eax = 0u;
                            }
                            else
                            {
                            E_102c0908:;
                                t3 = arg_0x8;
                                arg_0x30 = loc_8;
                                eax = (uint32_t)t3 + 2u;
                                ecx = (uint32_t)t3 + 1u;
                                edx = loc_8;
                            L_102c0915:;
                            E_102c0915:;
                                if (((struct o_1003ebf0_v275 *)ecx)->f_2 != 0xffu)
                                {
                                    edx = ((uint32_t)edx & 0xffffff00u) | ((struct o_1003ebf0_v275 *)ecx)->f_2;
                                E_102c093c:;
                                    if (((uint8_t)edx) != 0u)
                                    {
                                    E_102c0954:;
                                        t6 = ((uint8_t *)ecx)[-1];
                                        t7 = arg_0x20;
                                        arg_0x8 = 0xffu;
                                        t8 = (uint32_t)arg_0x8;
                                        t9 = ((uint8_t *)t7)[(int32_t)((uint32_t)t6)];
                                        arg_0x8 = t8 - (((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx));
                                        arg_0xc = ((uint32_t)arg_0xc & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint8_t)edx))) << 0);
                                        t10 = (uint16_t)((((((uint32_t)t6 & 0xffff0000u) | t9) * (((uint32_t)edx & 0xffff0000u) | ((uint8_t)edx))) + (((uint32_t)arg_0x14 & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_20 *)arg_0x14)->f_2) * ((uint16_t)((uint32_t)arg_0x8)))))) + 0x80u);
                                        ((uint8_t *)eax)[-2] = (uint8_t)arg7[(uint8_t)((uint32_t)(((int32_t)(t10 + (t10 >> 8u))) >> 8u))];
                                        t11 = (uint16_t)((((((*((uint8_t *)ecx)) & 0xffff0000u) | ((uint8_t *)t7)[*((uint8_t *)ecx)]) * (uint32_t)arg_0xc) + (((uint32_t)arg_0x14 & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_20 *)arg_0x14)->f_4) * ((uint16_t)((uint32_t)arg_0x8)))))) + 0x80u);
                                        ((uint8_t *)eax)[-1] = (uint8_t)arg7[(uint8_t)((uint32_t)(((int32_t)(t11 + (t11 >> 8u))) >> 8u))];
                                        t12 = (uint16_t)(((((((uint8_t *)ecx)[1] & 0xffff0000u) | ((uint8_t *)t7)[((uint8_t *)ecx)[1]]) * (uint32_t)arg_0xc) + (((uint32_t)arg_0x14 & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_20 *)arg_0x14)->f_6) * ((uint16_t)((uint32_t)arg_0x8)))))) + 0x80u);
                                        edx = arg7[(uint8_t)((uint32_t)(((int32_t)(t12 + (t12 >> 8u))) >> 8u))];
                                        esi = arg_0x18;
                                    }
                                    else
                                    {
                                    E_102c0940:;
                                        t4 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                                        ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t4);
                                        t5 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                                        ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t5);
                                        edx = ((((uint32_t)edx | t4) | t5) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_6_1;
                                    }
                                }
                                else
                                {
                                E_102c091d:;
                                    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t *)esi)[((uint8_t *)ecx)[-1]];
                                    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t *)esi)[*((uint8_t *)ecx)];
                                    edx = (((uint8_t *)ecx)[1] & 0xffffff00u) | ((uint8_t *)esi)[((uint8_t *)ecx)[1]];
                                }
                            E_102c0a16:;
                                ((struct o_102c0875_v2965 *)eax)->f_0 = (uint8_t)((uint8_t)edx);
                                t13 = arg_0x30;
                                arg_0x30 = (uint32_t)t13 - 1u;
                                if (t13 != 1u)
                                {
                                    eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
                                    ecx = (uint32_t)ecx + 4u;
                                    goto L_102c0915;
                                }
                                eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
                                ecx = (uint32_t)ecx + 4u;
                            E_102c0a27:;
                            }
                        }
                    }
                }
            }
        }
    L_102c16ce:;
    E_102c16ce:;
        if ((((struct o_102c0875_6 *)arg1)->f_8 & 4u) != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_102c0875_6 *)arg1)->f_8;
        E_102c16d8:;
            t167 = ((struct o_102c0875_6 *)arg1)->f_a;
            ((struct o_102c0875_6 *)arg1)->f_a = (uint8_t)((uint8_t)(t167 - 1u));
            t168 = ((struct o_102c0875_6 *)arg1)->f_a;
            ((struct o_102c0875_6 *)arg1)->f_8 = (uint8_t)((uint32_t)eax & 0xfbu);
            t169 = ((struct o_102c0875_6 *)arg1)->f_9;
            t170 = eax;
            t171 = ecx;
            eax = ((uint32_t)t170 & 0xffffff00u) | t169;
            ecx = ((uint32_t)t171 & 0xffffff00u) | t168;
            cf = 0u;
            of = ((uint8_t)t167) == 0x80u;
            {
                {
                    int32_t p = ((int32_t)((int8_t)((uint32_t)eax))) * ((int32_t)((int8_t)((uint8_t)((uint32_t)ecx))));
                    eax = (((uint32_t)eax) & 0xFFFF0000u) | (p & 0xFFFFu);
                    cf = of = p != ((int32_t)((int8_t)p));
                }
            }
            ((struct o_102c0875_6 *)arg1)->f_b = (uint8_t)((uint8_t)((uint32_t)eax));
            t172 = ((((uint8_t)((uint32_t)eax)) * (uint32_t)loc_8) + 7u) >> 3u;
            ((struct o_102c0875_6 *)arg1)->f_4 = t172;
        }
    }
L_102c16fb:;
E_102c16fb:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_102c08ad:;
E_102c08ad:;
    edi = arg_0xc;
    goto L_102c08b0;
L_102c0a2c:;
E_102c0a2c:;
    if (loc_8 == 0)
    {
        eax = 0u;
    }
    else
    {
    E_102c0a35:;
        t14 = arg_0x8;
        arg_0xc = loc_8;
        eax = (uint32_t)t14 + 2u;
        ecx = loc_8;
        edx = 0u;
        esi = (uint32_t)t14 + 1u;
    L_102c0a42:;
    E_102c0a42:;
        if (((struct o_1003ebf0_v275 *)esi)->f_2 != 0xffu)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v275 *)esi)->f_2;
        E_102c0a5d:;
            if (((uint8_t)ecx) != 0u)
            {
            E_102c0a75:;
                t19 = ((uint8_t *)esi)[-1];
                arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)((uint8_t)ecx))) << 0);
                t20 = 0xffu - (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)ecx));
                t21 = ((struct o_102c0875_1 *)arg4)->f_2_2;
                arg_0x30 = t20;
                t22 = (uint16_t)((((((uint32_t)edx & 0xffff0000u) | t19) * (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)ecx))) + ((((uint32_t)ecx | t21) & 0xffff0000u) | ((uint16_t)(((uint32_t)((uint16_t)t21)) * ((uint16_t)t20))))) + 0x80u);
                ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(t22 + (t22 >> 8u))) >> 8u)));
                t23 = (uint16_t)((((t22 & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_1 *)arg4)->f_4_2) * ((uint16_t)t20)))) + (((((uint32_t)(((int32_t)(t22 + (t22 >> 8u))) >> 8u)) & 0xffff0000u) | (*((uint8_t *)esi))) * (uint32_t)arg_0x8)) + 0x80u);
                t24 = *((uint8_t *)esi);
                t25 = arg_0x8;
                ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)((uint32_t)(((int32_t)(t23 + (t23 >> 8u))) >> 8u)));
                t26 = (uint16_t)(((((((uint32_t)(((int32_t)(t23 + (t23 >> 8u))) >> 8u)) & 0xffff0000u) | ((uint8_t *)esi)[1]) * (uint32_t)arg_0x8) + (((((((uint32_t)(((int32_t)(t22 + (t22 >> 8u))) >> 8u)) & 0xffff0000u) | t24) * (uint32_t)t25) & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_1 *)arg4)->f_6_2) * ((uint16_t)((uint32_t)arg_0x30)))))) + 0x80u);
                ecx = (uint32_t)(((int32_t)(t26 + (t26 >> 8u))) >> 8u);
                edx = ((((((uint32_t)(((int32_t)(t22 + (t22 >> 8u))) >> 8u)) & 0xffff0000u) | t24) * (uint32_t)t25) & 0xffff0000u) | ((uint16_t)(((uint32_t)((struct o_102c0875_1 *)arg4)->f_6_2) * ((uint16_t)((uint32_t)arg_0x30))));
            }
            else
            {
            E_102c0a61:;
                t17 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t17);
                t18 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t18);
                ecx = ((((uint32_t)ecx | t17) | t18) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_6_1;
            }
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1003ebf0_v275 *)esi)->f_2;
        E_102c0a4a:;
            t15 = ((uint8_t *)esi)[-1];
            ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t15);
            t16 = *((uint8_t *)esi);
            ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t16);
            ecx = ((((uint32_t)ecx | t15) | t16) & 0xffffff00u) | ((uint8_t *)esi)[1];
        }
    E_102c0afb:;
        ((struct o_102c0875_v2965 *)eax)->f_0 = (uint8_t)((uint8_t)ecx);
        t27 = arg_0xc;
        arg_0xc = (uint32_t)t27 - 1u;
        if (t27 != 1u)
        {
            eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
            esi = (uint32_t)esi + 4u;
            goto L_102c0a42;
        }
        eax = (uintptr_t)(&((struct o_102c0875_v2965 *)eax)->p_3);
    E_102c0b0c:;
    }
    goto L_102c16ce;
L_102c0bc1:;
E_102c0bc1:;
    if (((uint16_t)edx) != 0u)
    {
        goto L_102c0bee;
    }
E_102c0bc6:;
    t40 = ((struct o_102c0875_1 *)arg4)->f_3_1;
    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)t40);
    t41 = ((struct o_102c0875_1 *)arg4)->f_2_1;
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t41);
    t42 = ((struct o_102c0875_1 *)arg4)->f_5_1;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)t42);
    t43 = ((struct o_102c0875_1 *)arg4)->f_4_1;
    ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t43);
    t44 = ((struct o_102c0875_1 *)arg4)->f_7_1;
    ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)t44);
    t45 = ((struct o_102c0875_1 *)arg4)->f_6_1;
    ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t45);
    ecx = (((((((uint32_t)ecx | t40) | t41) | t42) | t43) | t44) & 0xffffff00u) | t45;
    goto L_102c0d18;
L_102c0bee:;
E_102c0bee:;
    t46 = (uint8_t)arg_0x30;
    arg_0xc = 0xffffu;
    arg_0x18 = (uint16_t)edx;
    t47 = (uint32_t)arg_0xc;
    arg_0xc = t47 - ((uint16_t)edx);
    t48 = *((uint8_t *)esi);
    arg_0x8 = t46;
    t49 = ((((struct o_101c8fd0_v36 *)edi)->f_2 * ((uint32_t)arg_0xc)) + (arg11[(int32_t)(t48 >> (t46 & 0x1fu))][((uint8_t *)esi)[-1]] * ((uint32_t)arg_0x18))) + 0x8000u;
    t50 = (t49 + (t49 >> 0x10u)) >> 0x10u;
    t51 = (uint16_t)arg_0x30;
    arg_0x14 = t51;
    t52 = arg10[(int32_t)(((uint8_t)t50) >> (t51 & 0x1fu))][(int32_t)(t50 >> 8u)];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t52);
    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(t52 >> 8u));
    t53 = ((((struct o_101c8fd0_v36 *)edi)->f_4 * ((uint32_t)arg_0xc)) + (arg11[(int32_t)(((uint8_t *)esi)[2] >> (((uint8_t)((uint32_t)arg_0x8)) & 0x1fu))][((uint8_t *)esi)[1]] * ((uint32_t)arg_0x18))) + 0x8000u;
    t54 = (t53 + (t53 >> 0x10u)) >> 0x10u;
    t55 = arg10[(int32_t)(((uint8_t)t54) >> (((uint32_t)arg_0x14) & 0x1fu))][(int32_t)(t54 >> 8u)];
    ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t55);
    *((uint8_t *)eax) = (uint8_t)((uint8_t)(t55 >> 8u));
    t56 = ((((struct o_101c8fd0_v36 *)edi)->f_6 * ((uint32_t)arg_0xc)) + (arg11[(int32_t)(((uint8_t *)esi)[4] >> (((uint8_t)((uint32_t)arg_0x8)) & 0x1fu))][((uint8_t *)esi)[3]] * ((uint32_t)arg_0x18))) + 0x8000u;
    t57 = (t56 + (t56 >> 0x10u)) >> 0x10u;
    t58 = arg10[(int32_t)(((uint8_t)t57) >> (((uint32_t)arg_0x14) & 0x1fu))][(int32_t)(t57 >> 8u)];
    ((uint8_t *)eax)[3] = (uint8_t)((uint8_t)t58);
    ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)(t58 >> 8u));
    ecx = t58 >> 8u;
    edx = ((t57 >> 8u) & 0xffff0000u) | t58;
    goto L_102c0d15;
L_102c0d2c:;
E_102c0d2c:;
    if (loc_8 == 0)
    {
        eax = 0u;
    }
    else
    {
    E_102c0d35:;
        t60 = arg_0x8;
        arg_0x30 = loc_8;
        eax = loc_8;
        edx = 0u;
        esi = (uint32_t)t60 + 2u;
        edi = (uint32_t)t60 + 7u;
    L_102c0d44:;
    E_102c0d44:;
        t61 = (((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)edi))) + ((((uint32_t)eax & 0xffff0000u) | ((uint8_t *)edi)[-1]) * 0x100u);
        t62 = *((uint8_t *)edi);
        t63 = ((uint8_t *)edi)[-1];
        arg_0x8 = t61;
        if (((uint16_t)((((uint32_t)ecx & 0xffff0000u) | t62) + ((((uint32_t)eax & 0xffff0000u) | t63) * 0x100u))) != 0xffffu)
        {
            eax = t61;
            ecx = ((uint32_t)ecx & 0xffff0000u) | t62;
        E_102c0d72:;
            if (((uint16_t)eax) != 0u)
            {
            E_102c0d9c:;
                t72 = ((((uint32_t)eax & 0xffff0000u) | ((uint8_t *)edi)[-3]) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((uint8_t *)edi)[-2]);
                t73 = ((uint8_t *)edi)[-4];
                t74 = ((uint8_t *)edi)[-5];
                t75 = ((uint8_t *)edi)[-2];
                arg_0x18 = t72;
                t76 = (uint16_t)arg_0x8;
                t77 = ((uint8_t *)edi)[-6];
                arg_0x8 = 0xffffu;
                arg_0xc = t76;
                t78 = (uint32_t)arg_0x8;
                arg_0x8 = t78 - t76;
                t79 = ((((struct o_102c0875_1 *)arg4)->f_2_2 * ((uint32_t)arg_0x8)) + (((uint16_t)(((((uint32_t)edx | t75) & 0xffff0000u) | t77) + (((t76 & 0xffff0000u) | ((uint8_t *)edi)[-7]) * 0x100u))) * ((uint32_t)arg_0xc))) + 0x8000u;
                ((uint8_t *)esi)[-1] = (uint8_t)((uint8_t)((t79 + (t79 >> 0x10u)) >> 0x10u));
                ((uint8_t *)esi)[-2] = (uint8_t)((t79 + (t79 >> 0x10u)) >> 0x18u);
                t80 = ((((struct o_102c0875_1 *)arg4)->f_4_2 * ((uint32_t)arg_0x8)) + (((uint16_t)((((uint32_t)eax & 0xffff0000u) | t73) + ((((uint32_t)ecx & 0xffff0000u) | t74) * 0x100u))) * ((uint32_t)arg_0xc))) + 0x8000u;
                ((uint8_t *)esi)[1] = (uint8_t)((uint8_t)((t80 + (t80 >> 0x10u)) >> 0x10u));
                *((uint8_t *)esi) = (uint8_t)((t80 + (t80 >> 0x10u)) >> 0x18u);
                t81 = ((((struct o_102c0875_1 *)arg4)->f_6_2 * ((uint32_t)arg_0x8)) + (((uint16_t)((uint32_t)arg_0x18)) * ((uint32_t)arg_0xc))) + 0x8000u;
                ((uint8_t *)esi)[2] = (uint8_t)((t81 + (t81 >> 0x10u)) >> 0x18u);
                eax = (t81 + (t81 >> 0x10u)) >> 0x10u;
                ecx = (t81 + (t81 >> 0x10u)) >> 0x18u;
                edx = (t79 + (t79 >> 0x10u)) >> 0x18u;
            }
            else
            {
            E_102c0d77:;
                t67 = ((struct o_102c0875_1 *)arg4)->f_3_1;
                ((uint8_t *)esi)[-2] = (uint8_t)((uint8_t)t67);
                t68 = ((struct o_102c0875_1 *)arg4)->f_2_1;
                ((uint8_t *)esi)[-1] = (uint8_t)((uint8_t)t68);
                t69 = ((struct o_102c0875_1 *)arg4)->f_5_1;
                *((uint8_t *)esi) = (uint8_t)((uint8_t)t69);
                t70 = ((struct o_102c0875_1 *)arg4)->f_4_1;
                ((uint8_t *)esi)[1] = (uint8_t)((uint8_t)t70);
                t71 = ((struct o_102c0875_1 *)arg4)->f_7_1;
                ((uint8_t *)esi)[2] = (uint8_t)((uint8_t)t71);
                eax = (((((((uint32_t)eax | t67) | t68) | t69) | t70) | t71) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_6_1;
            }
        E_102c0e5b:;
            ((struct o_1003e660_0 *)esi)->f_3 = (uint8_t)((uint8_t)eax);
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | t62;
        E_102c0d5b:;
            *out_eax = (uint32_t)esi - 2u;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = in_edi;
                l_10.f_0 = in_esi;
                t64 = fn_103169e0(0u, (uint32_t)esi - 2u, (uint32_t)edi - 7u, 6u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t65 = (*out_ecx);
            t66 = (*out_edx);
            eax = t64;
            ecx = t65;
            edx = t66;
        E_102c0d6a:;
        }
    E_102c0e5e:;
        t82 = arg_0x30;
        arg_0x30 = (uint32_t)t82 - 1u;
        if (t82 != 1u)
        {
            esi = (uint32_t)esi + 6u;
            edi = (uint32_t)edi + 8u;
            goto L_102c0d44;
        }
    E_102c0e6d:;
    }
    goto L_102c16ce;
L_102c0eba:;
E_102c0eba:;
    if (((uint16_t)ecx) != 0u)
    {
        goto L_102c0ec4;
    }
E_102c0ebf:;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
    goto L_102c0f03;
L_102c0ec4:;
E_102c0ec4:;
    t87 = (uint16_t)(((((0xffu - (uint32_t)ecx) & 0xffff0000u) | ((uint16_t)(((uint32_t)((uint16_t)(0xffu - (uint32_t)ecx))) * ((struct o_102c0875_20 *)arg_0x14)->f_8))) + ((((uint32_t)arg_0x20 & 0xffff0000u) | ((uint8_t *)arg_0x20)[((struct o_1000de20_2 *)eax)->f_0]) * ((((struct o_1000de20_2 *)eax)->f_0 & 0xffff0000u) | ((struct o_1000de20_2 *)eax)->f_1))) + 0x80u);
    ecx = (uint8_t)((uint32_t)(((int32_t)(t87 + (t87 >> 8u))) >> 8u));
    edx = (uintptr_t)arg7;
    goto L_102c0f00;
L_102c0f12:;
E_102c0f12:;
    t89 = arg_0x8;
    if (ecx == 0)
    {
        eax = t89;
    }
    else
    {
        eax = t89;
        edi = t89;
    E_102c0f1f:;
        arg_0x8 = loc_8;
        ecx = loc_8;
    L_102c0f25:;
    E_102c0f25:;
        if (((struct o_1005e290_0 *)eax)->f_1 != 0xffu)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        E_102c0f31:;
            if (((uint8_t)ecx) != 0u)
            {
            E_102c0f3a:;
                t90 = (uint16_t)((((((uint32_t)arg_0x14 & 0xffff0000u) | (*((uint8_t *)eax))) * (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)ecx))) + (((0xffu - (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)ecx))) & 0xffff0000u) | ((uint16_t)(((uint32_t)((uint16_t)(0xffu - (((uint32_t)ecx & 0xffff0000u) | ((uint8_t)ecx))))) * ((struct o_102c0875_20 *)arg_0x14)->f_8)))) + 0x80u);
                ecx = (uint32_t)(((int32_t)(t90 + (t90 >> 8u))) >> 8u);
            }
            else
            {
            E_102c0f35:;
                ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
            }
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1005e290_0 *)eax)->f_1;
        E_102c0f2d:;
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
        }
    E_102c0f68:;
        ((struct o_10001240_v247 *)edi)->f_0 = (uint8_t)((uint8_t)ecx);
        t91 = arg_0x8;
        arg_0x8 = (uint32_t)t91 - 1u;
        if (t91 != 1u)
        {
            eax = (uint32_t)eax + 2u;
            edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
            goto L_102c0f25;
        }
        eax = (uint32_t)eax + 2u;
    E_102c0f72:;
    }
    goto L_102c16ce;
L_102c0fd6:;
E_102c0fd6:;
    if (((uint16_t)eax) != 0u)
    {
        pf = PARITY((uint8_t)eax);
        zf = ((uint16_t)eax) == 0u;
        sf = ((int16_t)eax) < 0;
        goto L_102c0fe5;
    }
E_102c0fdb:;
    t93 = ((struct o_102c0875_1 *)arg4)->f_9;
    *((uint8_t *)edi) = (uint8_t)((uint8_t)t93);
    eax = (((uint32_t)eax | t93) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
    goto L_102c1049;
L_102c0fe5:;
E_102c0fe5:;
    t94 = ((((struct o_102c0875_20 *)arg_0x14)->f_8 * (0xffffu - ((uint16_t)eax))) + (((uint32_t)arg11[(int32_t)((*((uint8_t *)esi)) >> (((uint8_t)arg_0x30) & 0x1fu))][((uint8_t *)esi)[-1]]) * ((uint16_t)eax))) + 0x8000u;
    t95 = (t94 + (t94 >> 0x10u)) >> 0x10u;
    eax = ((t95 >> 8u) & 0xffff0000u) | arg10[(int32_t)(((uint8_t)t95) >> (((uint8_t)arg_0x30) & 0x1fu))][(int32_t)(t95 >> 8u)];
    edi = arg_0x8;
    goto L_102c1043;
L_102c1062:;
E_102c1062:;
    t97 = arg_0x8;
    arg_0x8 = t97;
    if (ecx != 0)
    {
        esi = t97;
        edi = t97;
    E_102c1072:;
        arg_0xc = loc_8;
        eax = loc_8;
        edx = 0u;
        esi = (uint32_t)esi + 3u;
    L_102c107b:;
    E_102c107b:;
        if (((uint16_t)((((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)esi))) + ((((uint32_t)eax & 0xffff0000u) | ((uint8_t *)esi)[-1]) * 0x100u))) != 0xffffu)
        {
            eax = (((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)esi))) + ((((uint32_t)eax & 0xffff0000u) | ((uint8_t *)esi)[-1]) * 0x100u);
            ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)esi));
        E_102c10a0:;
            if (((uint16_t)eax) != 0u)
            {
            E_102c10af:;
                t102 = ((((struct o_102c0875_20 *)arg_0x14)->f_8 * (0xffffu - ((uint16_t)eax))) + (((uint32_t)((uint16_t)(((((uint32_t)ecx & 0xffff0000u) | ((uint8_t *)esi)[-3]) * 0x100u) + (((uint32_t)edx & 0xffff0000u) | ((uint8_t *)esi)[-2])))) * ((uint16_t)eax))) + 0x8000u;
                t103 = ((struct o_102c0875_20 *)arg_0x14)->f_8;
                t104 = ((uint8_t *)arg_0x8);
                *t104 = (uint8_t)((t102 + (t102 >> 0x10u)) >> 0x18u);
                ecx = (t102 + (t102 >> 0x10u)) >> 0x18u;
                edx = t103 * (0xffffu - ((uint16_t)eax));
                eax = (t102 + (t102 >> 0x10u)) >> 0x10u;
                edi = (uintptr_t)t104;
            }
            else
            {
            E_102c10a5:;
                t101 = ((struct o_102c0875_1 *)arg4)->f_9;
                *((uint8_t *)edi) = (uint8_t)((uint8_t)t101);
                eax = (((uint32_t)eax | t101) & 0xffffff00u) | ((struct o_102c0875_1 *)arg4)->f_8;
            }
        E_102c10f2:;
            ((struct o_1005e290_0 *)edi)->f_1 = (uint8_t)((uint8_t)eax);
        }
        else
        {
            ecx = ((uint32_t)ecx & 0xffff0000u) | (*((uint8_t *)esi));
        E_102c108f:;
            *out_eax = (uint32_t)esi - 3u;
            *out_ecx = ecx;
            *out_edx = edx;
            {
                l_14.f_0 = in_edi;
                l_10.f_0 = in_esi;
                t98 = fn_103169e0(0u, edi, (uint32_t)esi - 3u, 2u, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            }
            t99 = (*out_ecx);
            t100 = (*out_edx);
            eax = t98;
            ecx = t99;
            edx = t100;
        E_102c109b:;
        }
    E_102c10f5:;
        t105 = arg_0xc;
        arg_0xc = (uint32_t)t105 - 1u;
        arg_0x8 = (uint32_t)edi + 2u;
        if (t105 != 1u)
        {
            esi = (uint32_t)esi + 4u;
            edi = (uint32_t)edi + 2u;
            goto L_102c107b;
        }
    E_102c1106:;
    }
    goto L_102c16ce;
L_102c1163:;
E_102c1163:;
    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t *)esi)[(uint8_t)ecx];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t *)esi)[((uint8_t *)eax)[-1]];
    ecx = ((*((uint8_t *)eax)) & 0xffffff00u) | ((uint8_t *)esi)[*((uint8_t *)eax)];
    goto L_102c117c;
L_102c1264:;
E_102c1264:;
    t120 = ((uint16_t *)arg9[(int32_t)(((uint8_t)edx) >> (((uint8_t)arg_0x30) & 0x1fu))])[((uint8_t *)eax)[-2]];
    ((uint8_t *)eax)[-1] = (uint8_t)((uint8_t)t120);
    t121 = (uint8_t)arg_0x30;
    ((uint8_t *)eax)[-2] = (uint8_t)((uint8_t)(t120 >> 8u));
    t122 = ((uint16_t *)arg9[(int32_t)(((uint8_t *)eax)[1] >> (t121 & 0x1fu))])[*((uint8_t *)eax)];
    ((uint8_t *)eax)[1] = (uint8_t)((uint8_t)t122);
    t123 = (uint8_t)arg_0x30;
    *((uint8_t *)eax) = (uint8_t)((uint8_t)(t122 >> 8u));
    t124 = ((uint8_t *)eax)[2];
    t125 = ((uint16_t *)arg9[(int32_t)(((uint8_t *)eax)[3] >> (t123 & 0x1fu))])[((uint8_t *)eax)[2]];
    ((uint8_t *)eax)[2] = (uint8_t)((uint8_t)(t125 >> 8u));
    ecx = (t124 & 0xffff0000u) | t125;
    edx = t125 >> 8u;
    goto L_102c12bb;
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_background(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) (XI_SP(a18) png_do_background(((a0) == 0x102c0891u ? 1u : (a0) == 0x102c0898u ? 2u : (a0) == 0x102c08a0u ? 3u : (a0) == 0x102c08abu ? 4u : (a0) == 0x102c08adu ? 5u : (a0) == 0x102c08b0u ? 6u : (a0) == 0x102c08bbu ? 7u : (a0) == 0x102c08c3u ? 8u : (a0) == 0x102c08cbu ? 9u : (a0) == 0x102c08d3u ? 10u : (a0) == 0x102c08e0u ? 11u : (a0) == 0x102c08ebu ? 12u : (a0) == 0x102c08f4u ? 13u : (a0) == 0x102c08ffu ? 14u : (a0) == 0x102c0908u ? 15u : (a0) == 0x102c0915u ? 16u : (a0) == 0x102c091du ? 17u : (a0) == 0x102c093cu ? 18u : (a0) == 0x102c0940u ? 19u : (a0) == 0x102c0954u ? 20u : (a0) == 0x102c0a16u ? 21u : (a0) == 0x102c0a27u ? 22u : (a0) == 0x102c0a2cu ? 23u : (a0) == 0x102c0a35u ? 24u : (a0) == 0x102c0a42u ? 25u : (a0) == 0x102c0a4au ? 26u : (a0) == 0x102c0a5du ? 27u : (a0) == 0x102c0a61u ? 28u : (a0) == 0x102c0a75u ? 29u : (a0) == 0x102c0afbu ? 30u : (a0) == 0x102c0b0cu ? 31u : (a0) == 0x102c0b11u ? 32u : (a0) == 0x102c0b1cu ? 33u : (a0) == 0x102c0b25u ? 34u : (a0) == 0x102c0b2eu ? 35u : (a0) == 0x102c0b37u ? 36u : (a0) == 0x102c0b47u ? 37u : (a0) == 0x102c0b5du ? 38u : (a0) == 0x102c0bc1u ? 39u : (a0) == 0x102c0bc6u ? 40u : (a0) == 0x102c0beeu ? 41u : (a0) == 0x102c0d15u ? 42u : (a0) == 0x102c0d18u ? 43u : (a0) == 0x102c0d27u ? 44u : (a0) == 0x102c0d2cu ? 45u : (a0) == 0x102c0d35u ? 46u : (a0) == 0x102c0d44u ? 47u : (a0) == 0x102c0d5bu ? 48u : (a0) == 0x102c0d6au ? 49u : (a0) == 0x102c0d72u ? 50u : (a0) == 0x102c0d77u ? 51u : (a0) == 0x102c0d9cu ? 52u : (a0) == 0x102c0e5bu ? 53u : (a0) == 0x102c0e5eu ? 54u : (a0) == 0x102c0e6du ? 55u : (a0) == 0x102c0e72u ? 56u : (a0) == 0x102c0e7cu ? 57u : (a0) == 0x102c0e85u ? 58u : (a0) == 0x102c0e8eu ? 59u : (a0) == 0x102c0e93u ? 60u : (a0) == 0x102c0ea0u ? 61u : (a0) == 0x102c0ea6u ? 62u : (a0) == 0x102c0eb2u ? 63u : (a0) == 0x102c0ebau ? 64u : (a0) == 0x102c0ebfu ? 65u : (a0) == 0x102c0ec4u ? 66u : (a0) == 0x102c0f00u ? 67u : (a0) == 0x102c0f03u ? 68u : (a0) == 0x102c0f0du ? 69u : (a0) == 0x102c0f12u ? 70u : (a0) == 0x102c0f1fu ? 71u : (a0) == 0x102c0f25u ? 72u : (a0) == 0x102c0f2du ? 73u : (a0) == 0x102c0f31u ? 74u : (a0) == 0x102c0f35u ? 75u : (a0) == 0x102c0f3au ? 76u : (a0) == 0x102c0f68u ? 77u : (a0) == 0x102c0f72u ? 78u : (a0) == 0x102c0f77u ? 79u : (a0) == 0x102c0f80u ? 80u : (a0) == 0x102c0f89u ? 81u : (a0) == 0x102c0f92u ? 82u : (a0) == 0x102c0fa2u ? 83u : (a0) == 0x102c0fa9u ? 84u : (a0) == 0x102c0fbeu ? 85u : (a0) == 0x102c0fd6u ? 86u : (a0) == 0x102c0fdbu ? 87u : (a0) == 0x102c0fe5u ? 88u : (a0) == 0x102c1043u ? 89u : (a0) == 0x102c1049u ? 90u : (a0) == 0x102c105du ? 91u : (a0) == 0x102c1062u ? 92u : (a0) == 0x102c1072u ? 93u : (a0) == 0x102c107bu ? 94u : (a0) == 0x102c108fu ? 95u : (a0) == 0x102c109bu ? 96u : (a0) == 0x102c10a0u ? 97u : (a0) == 0x102c10a5u ? 98u : (a0) == 0x102c10afu ? 99u : (a0) == 0x102c10f2u ? 100u : (a0) == 0x102c10f5u ? 101u : (a0) == 0x102c1106u ? 102u : (a0) == 0x102c110bu ? 103u : (a0) == 0x102c1115u ? 104u : (a0) == 0x102c111cu ? 105u : (a0) == 0x102c1124u ? 106u : (a0) == 0x102c1130u ? 107u : (a0) == 0x102c113du ? 108u : (a0) == 0x102c1148u ? 109u : (a0) == 0x102c1152u ? 110u : (a0) == 0x102c1163u ? 111u : (a0) == 0x102c117cu ? 112u : (a0) == 0x102c1186u ? 113u : (a0) == 0x102c118bu ? 114u : (a0) == 0x102c1193u ? 115u : (a0) == 0x102c119cu ? 116u : (a0) == 0x102c11a7u ? 117u : (a0) == 0x102c11b2u ? 118u : (a0) == 0x102c11bcu ? 119u : (a0) == 0x102c11cdu ? 120u : (a0) == 0x102c11d3u ? 121u : (a0) == 0x102c11d8u ? 122u : (a0) == 0x102c11e3u ? 123u : (a0) == 0x102c11ebu ? 124u : (a0) == 0x102c11f7u ? 125u : (a0) == 0x102c1213u ? 126u : (a0) == 0x102c122au ? 127u : (a0) == 0x102c1242u ? 128u : (a0) == 0x102c1264u ? 129u : (a0) == 0x102c12bbu ? 130u : (a0) == 0x102c12cau ? 131u : (a0) == 0x102c12cfu ? 132u : (a0) == 0x102c12d7u ? 133u : (a0) == 0x102c12e0u ? 134u : (a0) == 0x102c12f5u ? 135u : (a0) == 0x102c1309u ? 136u : (a0) == 0x102c131eu ? 137u : (a0) == 0x102c1341u ? 138u : (a0) == 0x102c1347u ? 139u : (a0) == 0x102c134cu ? 140u : (a0) == 0x102c1357u ? 141u : (a0) == 0x102c135eu ? 142u : (a0) == 0x102c1366u ? 143u : (a0) == 0x102c136fu ? 144u : (a0) == 0x102c1378u ? 145u : (a0) == 0x102c137fu ? 146u : (a0) == 0x102c138bu ? 147u : (a0) == 0x102c1391u ? 148u : (a0) == 0x102c13acu ? 149u : (a0) == 0x102c13b6u ? 150u : (a0) == 0x102c13d1u ? 151u : (a0) == 0x102c13dbu ? 152u : (a0) == 0x102c13e0u ? 153u : (a0) == 0x102c13ecu ? 154u : (a0) == 0x102c13efu ? 155u : (a0) == 0x102c1403u ? 156u : (a0) == 0x102c140eu ? 157u : (a0) == 0x102c1413u ? 158u : (a0) == 0x102c1418u ? 159u : (a0) == 0x102c1422u ? 160u : (a0) == 0x102c142au ? 161u : (a0) == 0x102c1430u ? 162u : (a0) == 0x102c143cu ? 163u : (a0) == 0x102c1441u ? 164u : (a0) == 0x102c1447u ? 165u : (a0) == 0x102c144fu ? 166u : (a0) == 0x102c1454u ? 167u : (a0) == 0x102c145cu ? 168u : (a0) == 0x102c145fu ? 169u : (a0) == 0x102c1469u ? 170u : (a0) == 0x102c146eu ? 171u : (a0) == 0x102c1472u ? 172u : (a0) == 0x102c1477u ? 173u : (a0) == 0x102c148au ? 174u : (a0) == 0x102c1492u ? 175u : (a0) == 0x102c1498u ? 176u : (a0) == 0x102c14b2u ? 177u : (a0) == 0x102c14cbu ? 178u : (a0) == 0x102c14f0u ? 179u : (a0) == 0x102c14fau ? 180u : (a0) == 0x102c1504u ? 181u : (a0) == 0x102c1508u ? 182u : (a0) == 0x102c150du ? 183u : (a0) == 0x102c1512u ? 184u : (a0) == 0x102c151au ? 185u : (a0) == 0x102c151du ? 186u : (a0) == 0x102c1535u ? 187u : (a0) == 0x102c1552u ? 188u : (a0) == 0x102c1558u ? 189u : (a0) == 0x102c1562u ? 190u : (a0) == 0x102c1566u ? 191u : (a0) == 0x102c1569u ? 192u : (a0) == 0x102c156eu ? 193u : (a0) == 0x102c157au ? 194u : (a0) == 0x102c1589u ? 195u : (a0) == 0x102c158fu ? 196u : (a0) == 0x102c15a9u ? 197u : (a0) == 0x102c15c2u ? 198u : (a0) == 0x102c15f1u ? 199u : (a0) == 0x102c15fbu ? 200u : (a0) == 0x102c1605u ? 201u : (a0) == 0x102c1609u ? 202u : (a0) == 0x102c160eu ? 203u : (a0) == 0x102c1613u ? 204u : (a0) == 0x102c1621u ? 205u : (a0) == 0x102c1627u ? 206u : (a0) == 0x102c163fu ? 207u : (a0) == 0x102c165bu ? 208u : (a0) == 0x102c1661u ? 209u : (a0) == 0x102c1667u ? 210u : (a0) == 0x102c166bu ? 211u : (a0) == 0x102c1670u ? 212u : (a0) == 0x102c1672u ? 213u : (a0) == 0x102c1680u ? 214u : (a0) == 0x102c1683u ? 215u : (a0) == 0x102c169bu ? 216u : (a0) == 0x102c16b8u ? 217u : (a0) == 0x102c16beu ? 218u : (a0) == 0x102c16c8u ? 219u : (a0) == 0x102c16cbu ? 220u : (a0) == 0x102c16ceu ? 221u : (a0) == 0x102c16d8u ? 222u : (a0) == 0x102c16fbu ? 223u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uint16_t **)(uintptr_t)(a4), (uint16_t **)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31)))
