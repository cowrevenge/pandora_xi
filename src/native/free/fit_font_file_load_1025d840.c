/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025d840 */
#define XI_TYPED
#include "fit_font_file_load_1025d840.h"
#include "Allocator_Generic_10311bfb.h"
#include "FontGlyphCache_GetDevice_1025d770.h"
#include "FontGlyphCache_create_1025d240.h"
#include "operator_delete_10311bf0.h"

uint32_t fit_font_file_load(void *self, uint32_t in_df, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10003640_1 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10003640_1 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    struct o_1025c920_v6 *t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    struct o_1025d840_v257 *t105;
    uint32_t t106;
    struct o_1025d840_v262 *t107;
    uintptr_t t108;
    uint32_t t109;
    uint32_t t11;
    uintptr_t t110;
    struct o_1025d840_v257 *t111;
    uintptr_t t112;
    struct o_1025d840_v262 *t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    struct o_1025d840_v257 *t117;
    uint32_t t118;
    struct o_1025d840_v262 *t119;
    uint32_t t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    struct o_1025d840_v257 *t123;
    uintptr_t t124;
    struct o_1025d840_v262 *t125;
    uintptr_t t126;
    uint32_t t127;
    uintptr_t t128;
    struct o_1025d840_v257 *t129;
    uintptr_t t13;
    uint32_t t130;
    struct o_1025d840_v262 *t131;
    uintptr_t t132;
    uint32_t t133;
    uintptr_t t134;
    struct o_1025d840_v257 *t135;
    uintptr_t t136;
    struct o_1025d840_v262 *t137;
    uintptr_t t138;
    uint32_t t139;
    uint32_t t14;
    uintptr_t t140;
    struct o_1025d840_v257 *t141;
    uint32_t t142;
    struct o_1025d840_v262 *t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    struct o_1025d840_v257 *t147;
    uintptr_t t148;
    struct o_1025d840_v262 *t149;
    struct o_1025daf0_v5 **t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    struct o_1025d840_v257 *t153;
    uint32_t t154;
    struct o_1025d840_v262 *t155;
    uintptr_t t156;
    uint32_t t157;
    uintptr_t t158;
    struct o_1025d840_v257 *t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_10003890_t3 *t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    struct o_1025c920_v3 *t27;
    uintptr_t t28;
    struct o_1025c920_v6 *t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    struct o_1025c920_v3 *t33;
    uint32_t t34;
    struct o_1025c920_v6 *t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    struct o_1025c920_v3 *t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_1025c920_v6 *t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    struct o_1025c920_v3 *t45;
    uint32_t t46;
    struct o_1025c920_v6 *t47;
    uintptr_t t48;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1025c920_v3 *t51;
    uintptr_t t52;
    struct o_1025c920_v6 *t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    struct o_1025c920_v3 *t57;
    uint32_t t58;
    struct o_1025c920_v6 *t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    struct o_1025c920_v3 *t63;
    uintptr_t t64;
    struct o_1025c920_v6 *t65;
    uintptr_t t66;
    uint32_t t67;
    uintptr_t t68;
    struct o_1025c920_v3 *t69;
    uintptr_t t7;
    uint32_t t70;
    struct o_1025c920_v6 *t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    struct o_1025c920_v3 *t75;
    uintptr_t t76;
    struct o_1025c920_v6 *t77;
    uintptr_t t78;
    uint32_t t79;
    uint32_t t8;
    uintptr_t t80;
    struct o_1025c920_v3 *t81;
    uint32_t t82;
    struct o_1025c920_v6 *t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    struct o_1025c920_v3 *t87;
    uintptr_t t88;
    struct o_1025c920_v6 *t89;
    uint32_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    struct o_1025c920_v3 *t93;
    uint32_t t94;
    struct o_1025c920_v6 *t95;
    uintptr_t t96;
    uint32_t t97;
    uintptr_t t98;
    struct o_1025c920_v3 *t99;
    l_10.f_0 = in_ebx;
    l_14.f_0 = (uint32_t)in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    l_20.f_0 = 0u;
    l_24.f_0 = 0x80u;
    l_28.f_0 = 3u;
    l_2c.f_0 = 0u;
    l_30.f_0 = 1u;
    l_34.f_0 = 0x80000000u;
    l_38.f_0 = (uintptr_t)(&g_1038e4b0);
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = XI_CALL_AT(-28, (uintptr_t)g_103291ec, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)(&g_1038e4b0), (uintptr_t)0x80000000u, (uintptr_t)1u, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)0x80u, (uintptr_t)0u);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    l_24.f_0 = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = XI_CALL_AT(-28, (uintptr_t)g_103291e8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)t1, (uintptr_t)0u);
    t5 = (*out_ecx);
    t6 = (uint32_t)(*out_edx);
    l_20.f_0 = t4;
    {
        l_1c.f_0 = in_edi;
        l_18.f_0 = in_esi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = t6;
        t7 = (XI_AT(-36) Allocator_Generic(XI_ROOM(t4), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (uint32_t)(*out_ecx);
    t9 = (uint32_t)(*out_edx);
    l_20.f_0 = 0u;
    l_24.f_0 = (uintptr_t)(&l_c);
    l_28.f_0 = t4;
    l_2c.f_0 = t7;
    l_30.f_0 = t1;
    *out_eax = (uintptr_t)(&l_c);
    *out_ecx = t8;
    *out_edx = t9;
    t10 = XI_CALL_AT(-28, (uintptr_t)g_10329214, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 5u, (uintptr_t)t1, (uintptr_t)t7, (uintptr_t)t4, (uintptr_t)(&l_c), (uintptr_t)0u);
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    l_20.f_0 = t1;
    *out_edx = t12;
    t13 = XI_CALL_AT(-28, (uintptr_t)g_10329104, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)t1);
    t14 = (uint32_t)(*out_edx);
    ((struct o_1025d840_v41 *)&l_c.f_4)->f_0 = 0x12u;
    l_20.f_0 = (uintptr_t)(((struct o_1025d840_v41 *)&l_c.f_4));
    l_24.f_0 = t4;
    l_28.f_0 = t7;
    *((uint8_t *)&l_c.p_8) = (uint8_t)1u;
    *((uint8_t *)&l_c.p_a) = (uint8_t)1u;
    *((uint8_t *)&l_c.p_9) = (uint8_t)0u;
    *out_ecx = (uintptr_t)(((struct o_1025d840_v41 *)&l_c.f_4));
    *out_edx = t14;
    t15 = (XI_AT(-44) FontGlyphCache_create((void *)((struct o_1025d840_v41 *)(*out_ecx)), t7, t4, (struct o_10002480_v54 *)(((struct o_1025d840_v41 *)&l_c.f_4)), in_df, reg_ebp, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, &pnx_callee_eax));
    t16 = (uintptr_t)((struct o_1025d840_v41 *)(*out_ecx));
    t17 = (uint32_t)(*out_edx);
    l_2c.f_0 = t7;
    *((struct o_1025daf0_v5 ***)&g_10668c78.a_0[0].p_7f8) = t15;
    (XI_AT(-48) operator_delete(t7, &pnx_callee_eax, out_ecx));
    edx = (uintptr_t)(&g_10669488);
    esi = 0x21u;
L_1025d8cb:;
    edi = (uintptr_t)((struct o_1025d840_v56 *)edx);
    eax = 0u;
    ecx = 0x200u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (esi != 1u)
    {
        edx = (uintptr_t)((((struct o_1025d840_v56 *)edx) + (1)));
        esi = esi - 1u;
        goto L_1025d8cb;
    }
    edx = (uintptr_t)((((struct o_1025d840_v56 *)edx) + (1)));
    l_20.f_0 = 0x400u;
    l_24.f_0 = (uintptr_t)(&g_10669488);
    l_28.f_0 = 0xffffffffu;
    l_2c.f_0 = (uintptr_t)(&g_1038e498);
    l_30.f_0 = 0u;
    l_34.f_0 = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t18 = XI_CALL_AT(-28, (uintptr_t)g_10329144, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 6u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&g_1038e498), (uintptr_t)0xffffffffu, (uintptr_t)(&g_10669488), (uintptr_t)0x400u);
    t19 = (uint32_t)(*out_ecx);
    t20 = (*out_edx);
    *((uint32_t *)&g_10668c78.a_0[0].p_80c) = 0xffu;
    *((uint32_t *)&g_10668c78.a_0[0].p_800) = 0u;
    *((uint32_t *)&g_10668c78.a_0[0].p_804) = 0u;
    *((uint32_t *)&g_10668c78.a_0[0].p_808) = 0u;
    *out_ecx = t19;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t21 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_10003890_t3 *)pnx_callee_eax));
    }
    t22 = (uint32_t)(*out_ecx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x12u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t21;
    *out_edx = t21->f_0;
    t23 = t21->f_0;
    t24 = XI_CALL_AT(-28, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t22, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)1u);
    t25 = (uint32_t)(*out_ecx);
    t26 = (*out_edx);
    *out_edx = t26;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t27 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t28 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x12u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t27;
    *out_edx = t28;
    t29 = t27->f_0;
    t30 = XI_CALL_AT(-28, (uintptr_t)t29->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)1u);
    t31 = (uint32_t)(*out_ecx);
    t32 = (*out_edx);
    *out_ecx = t31;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t33 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t34 = (uint32_t)(*out_ecx);
    l_20.f_0 = 4u;
    l_24.f_0 = 1u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t33;
    *out_edx = (uintptr_t)t33->f_0;
    t35 = t33->f_0;
    t36 = XI_CALL_AT(-28, (uintptr_t)t35->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t34, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)4u);
    t37 = (uint32_t)(*out_ecx);
    t38 = (*out_edx);
    *out_edx = t38;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t39 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t40 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 1u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t39;
    *out_edx = t40;
    t41 = t39->f_0;
    t42 = XI_CALL_AT(-28, (uintptr_t)t41->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 4u, (uintptr_t)t39, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    t43 = (uint32_t)(*out_ecx);
    t44 = (*out_edx);
    *out_ecx = t43;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t45 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t46 = (uint32_t)(*out_ecx);
    l_20.f_0 = 4u;
    l_24.f_0 = 4u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t45;
    *out_edx = (uintptr_t)t45->f_0;
    t47 = t45->f_0;
    t48 = XI_CALL_AT(-28, (uintptr_t)t47->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t46, (uintptr_t)0u, 4u, (uintptr_t)t45, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)4u);
    t49 = (uint32_t)(*out_ecx);
    t50 = (*out_edx);
    *out_edx = t50;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t51 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t52 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 4u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t51;
    *out_edx = t52;
    t53 = t51->f_0;
    t54 = XI_CALL_AT(-28, (uintptr_t)t53->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t53, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    t55 = (uint32_t)(*out_ecx);
    t56 = (*out_edx);
    *out_ecx = t55;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t57 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t58 = (uint32_t)(*out_ecx);
    l_20.f_0 = 2u;
    l_24.f_0 = 2u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t57;
    *out_edx = (uintptr_t)t57->f_0;
    t59 = t57->f_0;
    t60 = XI_CALL_AT(-28, (uintptr_t)t59->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t58, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
    t61 = (uint32_t)(*out_ecx);
    t62 = (*out_edx);
    *out_edx = t62;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t63 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t64 = (*out_edx);
    l_20.f_0 = 2u;
    l_24.f_0 = 2u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t63;
    *out_edx = t64;
    t65 = t63->f_0;
    t66 = XI_CALL_AT(-28, (uintptr_t)t65->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t65, (uintptr_t)0u, 4u, (uintptr_t)t63, (uintptr_t)1u, (uintptr_t)2u, (uintptr_t)2u);
    t67 = (uint32_t)(*out_ecx);
    t68 = (*out_edx);
    *out_ecx = t67;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t69 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t70 = (uint32_t)(*out_ecx);
    l_20.f_0 = 1u;
    l_24.f_0 = 3u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t69;
    *out_edx = (uintptr_t)t69->f_0;
    t71 = t69->f_0;
    t72 = XI_CALL_AT(-28, (uintptr_t)t71->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t70, (uintptr_t)0u, 4u, (uintptr_t)t69, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
    t73 = (uint32_t)(*out_ecx);
    t74 = (*out_edx);
    *out_edx = t74;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t75 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t76 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 3u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t75;
    *out_edx = t76;
    t77 = t75->f_0;
    t78 = XI_CALL_AT(-28, (uintptr_t)t77->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 4u, (uintptr_t)t75, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)1u);
    t79 = (uint32_t)(*out_ecx);
    t80 = (*out_edx);
    *out_ecx = t79;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t81 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t82 = (uint32_t)(*out_ecx);
    l_20.f_0 = 2u;
    l_24.f_0 = 5u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t81;
    *out_edx = (uintptr_t)t81->f_0;
    t83 = t81->f_0;
    t84 = XI_CALL_AT(-28, (uintptr_t)t83->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t82, (uintptr_t)0u, 4u, (uintptr_t)t81, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
    t85 = (uint32_t)(*out_ecx);
    t86 = (*out_edx);
    *out_edx = t86;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t87 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t88 = (*out_edx);
    l_20.f_0 = 2u;
    l_24.f_0 = 5u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t87;
    *out_edx = t88;
    t89 = t87->f_0;
    t90 = XI_CALL_AT(-28, (uintptr_t)t89->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t89, (uintptr_t)0u, 4u, (uintptr_t)t87, (uintptr_t)1u, (uintptr_t)5u, (uintptr_t)2u);
    t91 = (uint32_t)(*out_ecx);
    t92 = (*out_edx);
    *out_ecx = t91;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t93 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t94 = (uint32_t)(*out_ecx);
    l_20.f_0 = 1u;
    l_24.f_0 = 6u;
    l_28.f_0 = 0u;
    l_2c.f_0 = (uintptr_t)t93;
    *out_edx = (uintptr_t)t93->f_0;
    t95 = t93->f_0;
    t96 = XI_CALL_AT(-28, (uintptr_t)t95->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t94, (uintptr_t)0u, 4u, (uintptr_t)t93, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
    t97 = (uint32_t)(*out_ecx);
    t98 = (*out_edx);
    *out_edx = t98;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t99 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025c920_v3 *)pnx_callee_eax));
    }
    t100 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 6u;
    l_28.f_0 = 1u;
    l_2c.f_0 = (uintptr_t)t99;
    *out_edx = t100;
    t101 = t99->f_0;
    t102 = XI_CALL_AT(-28, (uintptr_t)t101->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t101, (uintptr_t)0u, 4u, (uintptr_t)t99, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)1u);
    t103 = (uint32_t)(*out_ecx);
    t104 = (*out_edx);
    *out_ecx = t103;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t105 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t106 = (uint32_t)(*out_ecx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x16u;
    l_28.f_0 = (uintptr_t)t105;
    *out_edx = (uintptr_t)t105->f_0;
    t107 = t105->f_0;
    t108 = XI_CALL_AT(-28, (uintptr_t)t107->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t106, (uintptr_t)0u, 3u, (uintptr_t)t105, (uintptr_t)0x16u, (uintptr_t)1u);
    t109 = (uint32_t)(*out_ecx);
    t110 = (*out_edx);
    *out_edx = t110;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t111 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t112 = (*out_edx);
    l_20.f_0 = 0u;
    l_24.f_0 = 7u;
    l_28.f_0 = (uintptr_t)t111;
    *out_edx = t112;
    t113 = t111->f_0;
    t114 = XI_CALL_AT(-28, (uintptr_t)t113->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t113, (uintptr_t)0u, 3u, (uintptr_t)t111, (uintptr_t)7u, (uintptr_t)0u);
    t115 = (uint32_t)(*out_ecx);
    t116 = (*out_edx);
    *out_ecx = t115;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t117 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t118 = (uint32_t)(*out_ecx);
    l_20.f_0 = 0u;
    l_24.f_0 = 0xeu;
    l_28.f_0 = (uintptr_t)t117;
    *out_edx = (uintptr_t)t117->f_0;
    t119 = t117->f_0;
    t120 = XI_CALL_AT(-28, (uintptr_t)t119->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t118, (uintptr_t)0u, 3u, (uintptr_t)t117, (uintptr_t)0xeu, (uintptr_t)0u);
    t121 = (uint32_t)(*out_ecx);
    t122 = (*out_edx);
    *out_edx = t122;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t123 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t124 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0x1bu;
    l_28.f_0 = (uintptr_t)t123;
    *out_edx = t124;
    t125 = t123->f_0;
    t126 = XI_CALL_AT(-28, (uintptr_t)t125->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t125, (uintptr_t)0u, 3u, (uintptr_t)t123, (uintptr_t)0x1bu, (uintptr_t)1u);
    t127 = (uint32_t)(*out_ecx);
    t128 = (*out_edx);
    *out_ecx = t127;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t129 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t130 = (uint32_t)(*out_ecx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0xfu;
    l_28.f_0 = (uintptr_t)t129;
    *out_edx = (uintptr_t)t129->f_0;
    t131 = t129->f_0;
    t132 = XI_CALL_AT(-28, (uintptr_t)t131->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t130, (uintptr_t)0u, 3u, (uintptr_t)t129, (uintptr_t)0xfu, (uintptr_t)1u);
    t133 = (uint32_t)(*out_ecx);
    t134 = (*out_edx);
    *out_edx = t134;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t135 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t136 = (*out_edx);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x19u;
    l_28.f_0 = (uintptr_t)t135;
    *out_edx = t136;
    t137 = t135->f_0;
    t138 = XI_CALL_AT(-28, (uintptr_t)t137->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t137, (uintptr_t)0u, 3u, (uintptr_t)t135, (uintptr_t)0x19u, (uintptr_t)5u);
    t139 = (uint32_t)(*out_ecx);
    t140 = (*out_edx);
    *out_ecx = t139;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t141 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t142 = (uint32_t)(*out_ecx);
    l_20.f_0 = 0u;
    l_24.f_0 = 0x18u;
    l_28.f_0 = (uintptr_t)t141;
    *out_edx = (uintptr_t)t141->f_0;
    t143 = t141->f_0;
    t144 = XI_CALL_AT(-28, (uintptr_t)t143->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t142, (uintptr_t)0u, 3u, (uintptr_t)t141, (uintptr_t)0x18u, (uintptr_t)0u);
    t145 = (uint32_t)(*out_ecx);
    t146 = (*out_edx);
    *out_edx = t146;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t147 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t148 = (*out_edx);
    l_20.f_0 = 1u;
    l_24.f_0 = 0xabu;
    l_28.f_0 = (uintptr_t)t147;
    *out_edx = t148;
    t149 = t147->f_0;
    t150 = XI_CALL_AT(-28, (uintptr_t)t149->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t149, (uintptr_t)0u, 3u, (uintptr_t)t147, (uintptr_t)0xabu, (uintptr_t)1u);
    t151 = (uint32_t)(*out_ecx);
    t152 = (*out_edx);
    *out_ecx = t151;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t153 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t154 = (uint32_t)(*out_ecx);
    l_20.f_0 = 5u;
    l_24.f_0 = 0x13u;
    l_28.f_0 = (uintptr_t)t153;
    *out_edx = (uintptr_t)t153->f_0;
    t155 = t153->f_0;
    t156 = XI_CALL_AT(-28, (uintptr_t)t155->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t154, (uintptr_t)0u, 3u, (uintptr_t)t153, (uintptr_t)0x13u, (uintptr_t)5u);
    t157 = (uint32_t)(*out_ecx);
    t158 = (*out_edx);
    *out_edx = t158;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t159 = (FontGlyphCache_GetDevice(&pnx_callee_eax), ((struct o_1025d840_v257 *)pnx_callee_eax));
    }
    t160 = (*out_edx);
    l_20.f_0 = 6u;
    l_24.f_0 = 0x14u;
    l_28.f_0 = (uintptr_t)t159;
    *out_edx = t160;
    t161 = XI_CALL_AT(-28, (uintptr_t)t159->f_0->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t159->f_0, (uintptr_t)0u, 3u, (uintptr_t)t159, (uintptr_t)0x14u, (uintptr_t)6u);
    t162 = (*out_edx);
    *out_edx = t162;
    return ((uint32_t)t161 & 0xffffff00u) | 1u;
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
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define fit_font_file_load(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) fit_font_file_load((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
