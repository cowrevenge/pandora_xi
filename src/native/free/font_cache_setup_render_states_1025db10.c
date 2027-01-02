/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025db10 */
#define XI_TYPED
#include "font_cache_setup_render_states_1025db10.h"
#include "FontGlyphCache_GetDevice_1025d770.h"

void font_cache_setup_render_states(uint32_t pnx_entry, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t esi;
    struct o_1025c920_v3 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uint32_t t101;
    uintptr_t t102;
    struct o_1025d840_v257 *t103;
    uint32_t t104;
    struct o_1025d840_v262 *t105;
    uintptr_t t106;
    uint32_t t107;
    uintptr_t t108;
    struct o_1025d840_v257 *t109;
    uint32_t t11;
    uintptr_t t110;
    struct o_1025d840_v262 *t111;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    struct o_1025d840_v257 *t115;
    uint32_t t116;
    struct o_1025d840_v262 *t117;
    uintptr_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    struct o_1025d840_v257 *t121;
    uintptr_t t122;
    struct o_1025d840_v262 *t123;
    uintptr_t t124;
    uint32_t t125;
    uintptr_t t126;
    struct o_1025d840_v257 *t127;
    uint32_t t128;
    struct o_1025d840_v262 *t129;
    struct o_1025c920_v3 *t13;
    uintptr_t t130;
    uint32_t t131;
    uintptr_t t132;
    struct o_1025d840_v257 *t133;
    uintptr_t t134;
    struct o_1025d840_v262 *t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    struct o_1025d840_v257 *t139;
    uintptr_t t14;
    uint32_t t140;
    struct o_1025d840_v262 *t141;
    uintptr_t t142;
    uintptr_t t143;
    struct o_1025daf0_v5 *t144;
    uintptr_t t145;
    struct o_1025c920_v6 *t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    struct o_1025c920_v3 *t19;
    uint32_t t2;
    uint32_t t20;
    struct o_1025c920_v6 *t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    struct o_1025c920_v3 *t25;
    uintptr_t t26;
    struct o_1025c920_v6 *t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_1025c920_v6 *t3;
    uintptr_t t30;
    struct o_1025c920_v3 *t31;
    uint32_t t32;
    struct o_1025c920_v6 *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    struct o_1025c920_v3 *t37;
    uintptr_t t38;
    struct o_1025c920_v6 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t42;
    struct o_1025c920_v3 *t43;
    uint32_t t44;
    struct o_1025c920_v6 *t45;
    uintptr_t t46;
    uint32_t t47;
    uintptr_t t48;
    struct o_1025c920_v3 *t49;
    uint32_t t5;
    uintptr_t t50;
    struct o_1025c920_v6 *t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    struct o_1025c920_v3 *t55;
    uint32_t t56;
    struct o_1025c920_v6 *t57;
    uintptr_t t58;
    uint32_t t59;
    uint32_t t6;
    uintptr_t t60;
    struct o_1025c920_v3 *t61;
    uintptr_t t62;
    struct o_1025c920_v6 *t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    struct o_1025c920_v3 *t67;
    uint32_t t68;
    struct o_1025c920_v6 *t69;
    struct o_1025c920_v3 *t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    struct o_1025c920_v3 *t73;
    uintptr_t t74;
    struct o_1025c920_v6 *t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    struct o_1025c920_v3 *t79;
    uint32_t t8;
    uint32_t t80;
    struct o_1025c920_v6 *t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    struct o_1025d840_v257 *t85;
    uintptr_t t86;
    struct o_1025d840_v262 *t87;
    uintptr_t t88;
    uint32_t t89;
    struct o_1025c920_v6 *t9;
    uintptr_t t90;
    struct o_1025d840_v257 *t91;
    uint32_t t92;
    struct o_1025d840_v262 *t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    struct o_1025d840_v257 *t97;
    uintptr_t t98;
    struct o_1025d840_v262 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025dcfc;
        case 2:
            eax = (uint32_t)(*out_eax);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1025dd1d;
        default:
            break;
    }
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    t3 = t1->f_0;
    t4 = XI_CALL_AT(-12, (uintptr_t)t3->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t3, (uintptr_t)0u, 4u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)1u);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    *out_ecx = t5;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t7 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t8 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t7->f_0;
    t9 = t7->f_0;
    t10 = XI_CALL_AT(-12, (uintptr_t)t9->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t8, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)1u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t13 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = t13->f_0;
    t16 = XI_CALL_AT(-12, (uintptr_t)t15->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t15, (uintptr_t)0u, 4u, (uintptr_t)t13, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    *out_ecx = t17;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t19 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t20 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t19->f_0;
    t21 = t19->f_0;
    t22 = XI_CALL_AT(-12, (uintptr_t)t21->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t20, (uintptr_t)0u, 4u, (uintptr_t)t19, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t23 = (uint32_t)(*out_ecx);
    t24 = (*out_edx);
    *out_edx = t24;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t25 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = t25->f_0;
    t28 = XI_CALL_AT(-12, (uintptr_t)t27->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t27, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)5u);
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    *out_ecx = t29;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t31 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t32 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t31->f_0;
    t33 = t31->f_0;
    t34 = XI_CALL_AT(-12, (uintptr_t)t33->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t32, (uintptr_t)0u, 4u, (uintptr_t)t31, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t35 = (uint32_t)(*out_ecx);
    t36 = (*out_edx);
    *out_edx = t36;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t37 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t38 = (*out_edx);
    *out_edx = t38;
    t39 = t37->f_0;
    t40 = XI_CALL_AT(-12, (uintptr_t)t39->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t39, (uintptr_t)0u, 4u, (uintptr_t)t37, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t41 = (uint32_t)(*out_ecx);
    t42 = (*out_edx);
    *out_ecx = t41;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t43 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t44 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t43->f_0;
    t45 = t43->f_0;
    t46 = XI_CALL_AT(-12, (uintptr_t)t45->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t44, (uintptr_t)0u, 4u, (uintptr_t)t43, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)2u);
    t47 = (uint32_t)(*out_ecx);
    t48 = (*out_edx);
    *out_edx = t48;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t49 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t50 = (*out_edx);
    *out_edx = t50;
    t51 = t49->f_0;
    t52 = XI_CALL_AT(-12, (uintptr_t)t51->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    t53 = (uint32_t)(*out_ecx);
    t54 = (*out_edx);
    *out_ecx = t53;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t55 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t56 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t55->f_0;
    t57 = t55->f_0;
    t58 = XI_CALL_AT(-12, (uintptr_t)t57->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)1u);
    t59 = (uint32_t)(*out_ecx);
    t60 = (*out_edx);
    *out_edx = t60;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t61 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t62 = (*out_edx);
    *out_edx = t62;
    t63 = t61->f_0;
    t64 = XI_CALL_AT(-12, (uintptr_t)t63->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 4u, (uintptr_t)t61, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    t65 = (uint32_t)(*out_ecx);
    t66 = (*out_edx);
    *out_ecx = t65;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t67 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t68 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t67->f_0;
    t69 = t67->f_0;
    t70 = XI_CALL_AT(-12, (uintptr_t)t69->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t68, (uintptr_t)0u, 4u, (uintptr_t)t67, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)2u);
    t71 = (uint32_t)(*out_ecx);
    t72 = (*out_edx);
    *out_edx = t72;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t73 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t74 = (*out_edx);
    *out_edx = t74;
    t75 = t73->f_0;
    t76 = XI_CALL_AT(-12, (uintptr_t)t75->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t75, (uintptr_t)0u, 4u, (uintptr_t)t73, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
    t77 = (uint32_t)(*out_ecx);
    t78 = (*out_edx);
    *out_ecx = t77;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t79 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t80 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t79->f_0;
    t81 = t79->f_0;
    t82 = XI_CALL_AT(-12, (uintptr_t)t81->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t80, (uintptr_t)0u, 4u, (uintptr_t)t79, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)1u);
    t83 = (uint32_t)(*out_ecx);
    t84 = (*out_edx);
    *out_edx = t84;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t85 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t86 = (*out_edx);
    *out_edx = t86;
    t87 = t85->f_0;
    t88 = XI_CALL_AT(-12, (uintptr_t)t87->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t87, (uintptr_t)0u, 3u, (uintptr_t)t85, (uintptr_t)0x16u, (uintptr_t)1u);
    t89 = (uint32_t)(*out_ecx);
    t90 = (*out_edx);
    *out_ecx = t89;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t91 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t92 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t91->f_0;
    t93 = t91->f_0;
    t94 = XI_CALL_AT(-12, (uintptr_t)t93->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t92, (uintptr_t)0u, 3u, (uintptr_t)t91, (uintptr_t)7u, (uintptr_t)0u);
    t95 = (uint32_t)(*out_ecx);
    t96 = (*out_edx);
    *out_edx = t96;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t97 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = t97->f_0;
    t100 = XI_CALL_AT(-12, (uintptr_t)t99->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t99, (uintptr_t)0u, 3u, (uintptr_t)t97, (uintptr_t)0xeu, (uintptr_t)0u);
    t101 = (uint32_t)(*out_ecx);
    t102 = (*out_edx);
    *out_ecx = t101;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t103 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t104 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t103->f_0;
    t105 = t103->f_0;
    t106 = XI_CALL_AT(-12, (uintptr_t)t105->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t104, (uintptr_t)0u, 3u, (uintptr_t)t103, (uintptr_t)0x1bu, (uintptr_t)1u);
    t107 = (uint32_t)(*out_ecx);
    t108 = (*out_edx);
    *out_edx = t108;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t109 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t110 = (*out_edx);
    *out_edx = t110;
    t111 = t109->f_0;
    t112 = XI_CALL_AT(-12, (uintptr_t)t111->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t111, (uintptr_t)0u, 3u, (uintptr_t)t109, (uintptr_t)0xfu, (uintptr_t)1u);
    t113 = (uint32_t)(*out_ecx);
    t114 = (*out_edx);
    *out_ecx = t113;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t115 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t116 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t115->f_0;
    t117 = t115->f_0;
    t118 = XI_CALL_AT(-12, (uintptr_t)t117->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t116, (uintptr_t)0u, 3u, (uintptr_t)t115, (uintptr_t)0x19u, (uintptr_t)5u);
    t119 = (uint32_t)(*out_ecx);
    t120 = (*out_edx);
    *out_edx = t120;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t121 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t122 = (*out_edx);
    *out_edx = t122;
    t123 = t121->f_0;
    t124 = XI_CALL_AT(-12, (uintptr_t)t123->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t123, (uintptr_t)0u, 3u, (uintptr_t)t121, (uintptr_t)0x18u, (uintptr_t)0u);
    t125 = (uint32_t)(*out_ecx);
    t126 = (*out_edx);
    *out_ecx = t125;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t127 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t128 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t127->f_0;
    t129 = t127->f_0;
    t130 = XI_CALL_AT(-12, (uintptr_t)t129->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t128, (uintptr_t)0u, 3u, (uintptr_t)t127, (uintptr_t)0xabu, (uintptr_t)1u);
    t131 = (uint32_t)(*out_ecx);
    t132 = (*out_edx);
    *out_edx = t132;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t133 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t134 = (*out_edx);
    *out_edx = t134;
    t135 = t133->f_0;
    t136 = XI_CALL_AT(-12, (uintptr_t)t135->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t135, (uintptr_t)0u, 3u, (uintptr_t)t133, (uintptr_t)0x13u, (uintptr_t)5u);
    t137 = (uint32_t)(*out_ecx);
    t138 = (*out_edx);
    *out_ecx = t137;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t139 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t140 = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)t139->f_0;
    t141 = t139->f_0;
    XI_CALL_AT(-12, (uintptr_t)t141->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t140, (uintptr_t)0u, 3u, (uintptr_t)t139, (uintptr_t)0x14u, (uintptr_t)2u);
    t142 = (*out_edx);
    XI_CALL_AT(-12, (uintptr_t)(*(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)))->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)), (uintptr_t)0u, 0u);
    ebx = 0x1fu;
    esi = (uintptr_t)(&g_10669488);
    edi = 0x12cu;
L_1025dcfc:;
E_1025dcfc:;
    *out_eax = (uint32_t)esi - 0x10u;
    t143 = XI_CALL_AT(-12, (uintptr_t)(*(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)))->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)), (uintptr_t)0u, 5u, (uintptr_t)0x10u, (uintptr_t)(edi - 0x19u), (uintptr_t)esi, (uintptr_t)((uint32_t)esi - 0x10u), (uintptr_t)0u);
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = (uint32_t)esi + 0x810u;
        edi = edi - 0x19u;
        goto L_1025dcfc;
    }
    eax = t143;
E_1025dd1d:;
    *out_edx = (uintptr_t)(*(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)));
    t144 = *(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8));
    XI_CALL_AT(-12, (uintptr_t)t144->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)), (uintptr_t)0u, 0u);
    t145 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t145;
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)(*(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)))->f_2c, 0x17u, (uintptr_t)(*(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8))), (uintptr_t)(*((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8)), (uintptr_t)t145, 0u);
        return;
    }
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define font_cache_setup_render_states(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) font_cache_setup_render_states(((a0) == 0x1025dcfcu ? 1u : (a0) == 0x1025dd1du ? 2u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
