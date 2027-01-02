/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e3d0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqsnScenePrint_1028e3d0.h"
#include "sqObjectPrint_102857a0.h"
#include "sq_debug_print_indent_1028a0d0.h"
#include "sqrdCameraPrint_10291190.h"
#include "sqrdLightPrint_1026e370.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqsnScenePrint(uint32_t pnx_entry, void *self, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1028e3d0_12 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_n23314 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6146 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_n23314 l_18;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d197;
    double d216;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    void *t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    void *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    void *t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    void *t117;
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
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    void *t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    void *t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    void *t154;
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
    void *t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    void *t18;
    uintptr_t t180;
    uintptr_t t181;
    void *t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    void *t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    void *t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    void *t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    void *t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    void *t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uint32_t t244;
    void *t245;
    uintptr_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uint32_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uint32_t t254;
    void *t255;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    void *t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t265;
    uint32_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    void *t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    struct o_1028e3d0_12 *t4;
    uintptr_t t40;
    uintptr_t t41;
    void *t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    void *t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    void *t6;
    void *t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    void *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    void *t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    void *t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    void *t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e3fd;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e4e4;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e4ed;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e4ef;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e4f9;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e4fe;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e508;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e50d;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e517;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1028e528;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            zf = in_zf;
            goto E_1028e55b;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e55d;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e5ae;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e61a;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e6a3;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e6de;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e705;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e712;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e716;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e723;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e728;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e733;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e73b;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e78e;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e7ad;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            goto E_1028e83d;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e865;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e8a3;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e8a5;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e90f;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_1028e913;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uint32_t)(*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_18 = l_18.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1028e997;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *(&l_18.f_4) = arg3;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t1 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = ((struct o_1028e3d0_12 *)arg_0x4);
    l_18.f_0 = (uintptr_t)t4;
    l_1c.f_0 = (uintptr_t)(&g_103ba93c);
    *out_ecx = t2;
    *out_edx = t3;
    {
        l_18.f_0 = (uintptr_t)t4;
        t5 = sq_debug_printf(-32, (uintptr_t)(&g_103ba93c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba93c));
    }
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (((int32_t)arg_0x8) < 1)
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        ebx = arg_0x8;
        esi = (uintptr_t)t4;
    }
    else
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        ebx = arg_0x8;
        esi = (uintptr_t)t4;
    E_1028e3fd:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t8 = (*out_ecx);
        t9 = (*out_edx);
        t10 = ((struct o_1028e3d0_v274 *)esi)->f_14;
        l_18.f_0 = t10;
        l_1c.f_0 = (uintptr_t)(&g_103ba92c);
        *out_ebx = ebx;
        *out_eax = t10;
        *out_ecx = t8;
        *out_edx = t9;
        {
            l_18.f_0 = t10;
            t11 = sq_debug_printf(-32, (uintptr_t)(&g_103ba92c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba92c));
        }
        t12 = (uintptr_t)((void *)(*out_ecx));
        t13 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_edx = t13;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba92c);
            l_18.f_0 = l_18.f_0;
            t14 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t15 = (*out_edx);
        t16 = ((struct o_1028e3d0_v274 *)esi)->f_18;
        l_24.f_0 = t16;
        l_28.f_0 = (uintptr_t)(&g_103ba91c);
        *out_ebx = ebx;
        *out_ecx = t16;
        *out_edx = t15;
        {
            l_24.f_0 = t16;
            t17 = sq_debug_printf(-44, (uintptr_t)(&g_103ba91c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba91c));
        }
        t18 = ((void *)(*out_ecx));
        t19 = (*out_edx);
        l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t18;
        {
            l_28.f_0 = (uintptr_t)(&g_103ba91c);
            l_24.f_0 = l_24.f_0;
            t20 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t21 = (*out_ecx);
        t22 = ((struct o_1028e3d0_v274 *)esi)->f_1c;
        l_30.f_0 = t22;
        l_34.f_0 = (uintptr_t)(&g_103ba90c);
        *out_ebx = ebx;
        *out_ecx = t21;
        *out_edx = t22;
        {
            l_30.f_0 = t22;
            t23 = sq_debug_printf(-56, (uintptr_t)(&g_103ba90c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba90c));
        }
        t24 = ((void *)(*out_ecx));
        t25 = (*out_edx);
        l_38.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t24;
        *out_edx = t25;
        {
            l_34.f_0 = (uintptr_t)(&g_103ba90c);
            l_30.f_0 = l_30.f_0;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t26 = (*out_ecx);
        t27 = (*out_edx);
        t28 = ((struct o_1028e3d0_v274 *)esi)->f_20;
        l_3c.f_0 = t28;
        l_40.f_0 = (uintptr_t)(&g_103ba8fc);
        *out_ebx = ebx;
        *out_eax = t28;
        *out_ecx = t26;
        *out_edx = t27;
        {
            l_3c.f_0 = t28;
            t29 = sq_debug_printf(-68, (uintptr_t)(&g_103ba8fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8fc));
        }
        t30 = (uintptr_t)((void *)(*out_ecx));
        t31 = (*out_edx);
        l_44.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_edx = t31;
        {
            l_40.f_0 = (uintptr_t)(&g_103ba8fc);
            l_3c.f_0 = l_3c.f_0;
            t32 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t33 = (*out_edx);
        t34 = ((struct o_1028e3d0_v274 *)esi)->f_24;
        l_48.f_0 = t34;
        l_4c.f_0 = (uintptr_t)(&g_103ba8ec);
        *out_ebx = ebx;
        *out_ecx = t34;
        *out_edx = t33;
        {
            l_48.f_0 = t34;
            t35 = sq_debug_printf(-80, (uintptr_t)(&g_103ba8ec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8ec));
        }
        t36 = ((void *)(*out_ecx));
        t37 = (*out_edx);
        l_50.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t36;
        {
            l_4c.f_0 = (uintptr_t)(&g_103ba8ec);
            l_48.f_0 = l_48.f_0;
            t38 = ((XI_AT(-84) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t39 = (*out_ecx);
        t40 = ((struct o_1028e3d0_v274 *)esi)->f_2c;
        *(&l_18.f_4) = t40;
        l_18.f_0 = (uintptr_t)(&g_103ba8dc);
        *out_ebx = ebx;
        *out_ecx = t39;
        *out_edx = t40;
        {
            *(&l_18.f_4) = t40;
            t41 = sq_debug_printf(-28, (uintptr_t)(&g_103ba8dc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8dc));
        }
        t42 = ((void *)(*out_ecx));
        t43 = (*out_edx);
        l_1c.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t42;
        *out_edx = t43;
        {
            l_18.f_0 = (uintptr_t)(&g_103ba8dc);
            *(&l_18.f_4) = *(&l_18.f_4);
            ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t44 = (*out_ecx);
        t45 = (*out_edx);
        t46 = ((struct o_1028e3d0_v274 *)esi)->f_30;
        l_20.f_0 = t46;
        l_24.f_0 = (uintptr_t)(&g_103ba8cc);
        *out_ebx = ebx;
        *out_eax = t46;
        *out_ecx = t44;
        *out_edx = t45;
        {
            l_20.f_0 = t46;
            t47 = sq_debug_printf(-40, (uintptr_t)(&g_103ba8cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8cc));
        }
        t48 = (uintptr_t)((void *)(*out_ecx));
        t49 = (*out_edx);
        l_28.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_edx = t49;
        {
            l_24.f_0 = (uintptr_t)(&g_103ba8cc);
            l_20.f_0 = l_20.f_0;
            t50 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t51 = (*out_edx);
        t52 = ((struct o_1028e3d0_v274 *)esi)->f_34;
        l_2c.f_0 = t52;
        l_30.f_0 = (uintptr_t)(&g_103ba8bc);
        *out_ebx = ebx;
        *out_ecx = t52;
        *out_edx = t51;
        {
            l_2c.f_0 = t52;
            t53 = sq_debug_printf(-52, (uintptr_t)(&g_103ba8bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8bc));
        }
        t54 = ((void *)(*out_ecx));
        t55 = (*out_edx);
        l_34.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t54;
        {
            l_30.f_0 = (uintptr_t)(&g_103ba8bc);
            l_2c.f_0 = l_2c.f_0;
            t56 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t57 = (*out_ecx);
        t58 = ((struct o_1028e3d0_v274 *)esi)->f_40;
        l_38.f_0 = t58;
        l_3c.f_0 = (uintptr_t)(&g_103ba8ac);
        *out_ebx = ebx;
        *out_ecx = t57;
        *out_edx = t58;
        {
            l_38.f_0 = t58;
            t59 = sq_debug_printf(-64, (uintptr_t)(&g_103ba8ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba8ac));
        }
        t60 = ((void *)(*out_ecx));
        t61 = (*out_edx);
        l_40.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t60;
        *out_edx = t61;
        {
            l_3c.f_0 = (uintptr_t)(&g_103ba8ac);
            l_38.f_0 = l_38.f_0;
            ((XI_AT(-68) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t62 = (*out_ecx);
        t63 = (*out_edx);
        t64 = ((struct o_1028e3d0_v274 *)esi)->f_44;
        l_44.f_0 = t64;
        l_48.f_0 = (uintptr_t)(&g_103ba89c);
        *out_ebx = ebx;
        *out_eax = t64;
        *out_ecx = t62;
        *out_edx = t63;
        {
            l_44.f_0 = t64;
            t65 = sq_debug_printf(-76, (uintptr_t)(&g_103ba89c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba89c));
        }
        t66 = (uintptr_t)((void *)(*out_ecx));
        t67 = (*out_edx);
        l_4c.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_edx = t67;
        {
            l_48.f_0 = (uintptr_t)(&g_103ba89c);
            l_44.f_0 = l_44.f_0;
            t68 = ((XI_AT(-80) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t69 = (*out_edx);
        t70 = ((struct o_1028e3d0_v274 *)esi)->f_48;
        l_50.f_0 = t70;
        l_54.f_0 = (uintptr_t)(&g_103ba88c);
        *out_ebx = ebx;
        *out_ecx = t70;
        *out_edx = t69;
        {
            l_50.f_0 = t70;
            t71 = sq_debug_printf(-88, (uintptr_t)(&g_103ba88c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba88c));
        }
        t72 = ((void *)(*out_ecx));
        t73 = (*out_edx);
        eax = t71;
        ecx = (uintptr_t)t72;
        edx = t73;
    }
E_1028e4e4:;
    if (((int32_t)ebx) < 2)
    {
        loc_4 = in_ebx;
        loc_8 = in_ebp;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
        zf = ebx == 2u;
    E_1028e4ed:;
        if (!zf)
        {
        E_1028e4f9:;
            if (ebx != 3u)
            {
            E_1028e508:;
                if (ebx != 4u)
                {
                E_1028e517:;
                    t74 = ((-(ebx != 5u)) & 3u) + 3u;
                    arg_0x4 = t74;
                    ebx = t74;
                }
                else
                {
                E_1028e50d:;
                    arg_0x4 = 2u;
                }
            }
            else
            {
            E_1028e4fe:;
                arg_0x4 = 1u;
            }
        }
        else
        {
        E_1028e4ef:;
            arg_0x4 = 0u;
        }
    E_1028e528:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = in_edi;
            l_c.f_0 = in_esi;
            t75 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t76 = (*out_ecx);
        t77 = ((struct o_10056ef0_0 *)esi)->f_14;
        l_18.f_0 = t77;
        l_1c.f_0 = (uintptr_t)(&g_103ba87c);
        *out_ebx = ebx;
        *out_ecx = t76;
        *out_edx = t77;
        {
            l_18.f_0 = t77;
            t78 = sq_debug_printf(-32, (uintptr_t)(&g_103ba87c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba87c));
        }
        t79 = ((void *)(*out_ecx));
        t80 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t79;
        *out_edx = t80;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba87c);
            l_18.f_0 = l_18.f_0;
            t81 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t82 = (*out_ecx);
        t83 = (*out_edx);
        l_24.f_0 = (uintptr_t)(&g_103ba878);
        *out_ebx = ebx;
        *out_ecx = t82;
        *out_edx = t83;
        {
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
            sq_debug_printf(-40, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
        }
        t84 = ((void *)(*out_ecx));
        t85 = (*out_edx);
        if (((int32_t)((struct o_10056ef0_0 *)esi)->f_14) <= 0)
        {
            ecx = (uintptr_t)t84;
            edx = t85;
            edi = 0u;
        }
        else
        {
            ecx = (uintptr_t)t84;
            edx = t85;
        E_1028e55b:;
            ebx = 0u;
            edi = 0u;
        L_1028e55d:;
        E_1028e55d:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
            *out_eax = (uint32_t)arg3 + 2u;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = edx;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                t86 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t87 = (*out_ecx);
            t88 = (*out_edx);
            l_18.f_0 = edi;
            l_1c.f_0 = (uintptr_t)(&g_103ba870);
            *out_ebx = ebx;
            *out_ecx = t87;
            *out_edx = t88;
            {
                l_18.f_0 = edi;
                sq_debug_printf(-32, (uintptr_t)(&g_103ba870), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba870));
            }
            t89 = (uintptr_t)((void *)(*out_ecx));
            t90 = (*out_edx);
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
            *out_edx = t90;
            {
                l_1c.f_0 = (uintptr_t)(&g_103ba870);
                l_18.f_0 = l_18.f_0;
                ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t91 = (*out_edx);
            t92 = *(uint32_t *)(ebx + ((struct o_1028e3d0_v660 *)esi)->f_18);
            l_24.f_0 = t92;
            l_28.f_0 = (uintptr_t)(&g_103ba864);
            *out_ebx = ebx;
            {
                l_24.f_0 = t92;
                sq_debug_printf(-44, (uintptr_t)(&g_103ba864), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba864));
            }
            l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
            t93 = arg_0x4;
            l_30.f_0 = t93;
            t94 = *(uintptr_t *)(ebx + ((struct o_1028e3d0_v660 *)esi)->f_18);
            l_34.f_0 = t94;
            *out_ecx = t94;
            *out_edx = t93;
            {
                l_30.f_0 = t93;
                l_28.f_0 = (uintptr_t)(&g_103ba864);
                l_24.f_0 = l_24.f_0;
                l_20.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
                l_1c.f_0 = (uintptr_t)(&g_103ba870);
                (XI_AT(-56) sqrdCameraPrint((void *)(*out_ecx), (struct o_10291190_1 *)t94, (uint32_t)arg3 + 4u, (*out_eax), (uint32_t)(*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
            }
            t95 = ((void *)(*out_ecx));
            t96 = (*out_edx);
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1028e3d0_v660 *)esi)->f_14))
            {
                ecx = (uintptr_t)t95;
                edx = t96;
                ebx = (uint32_t)ebx + 0xcu;
                edi = (uint32_t)edi + 1u;
                goto L_1028e55d;
            }
            ecx = (uintptr_t)t95;
            edx = t96;
            ebx = (uint32_t)ebx + 0xcu;
            edi = (uint32_t)edi + 1u;
        }
    E_1028e5ae:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 3u);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t97 = ((struct o_1028e3d0_v711 *)esi)->f_18->a_4[(int32_t)((uint32_t)edi)].f_0;
        l_18.f_0 = t97;
        l_1c.f_0 = (uintptr_t)(&g_103ba858);
        *out_ebx = ebx;
        *out_eax = (uintptr_t)((struct o_1028e3d0_v711 *)esi)->f_18;
        *out_ecx = t97;
        *out_edx = (uint32_t)edi * 3u;
        t98 = (uintptr_t)((struct o_1028e3d0_v711 *)esi)->f_18;
        {
            l_18.f_0 = t97;
            t99 = sq_debug_printf(-32, (uintptr_t)(&g_103ba858), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba858));
        }
        t100 = ((void *)(*out_ecx));
        t101 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)t100;
        *out_edx = t101;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba858);
            l_18.f_0 = l_18.f_0;
            t102 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t103 = (*out_ecx);
        t104 = (*out_edx);
        l_24.f_0 = (uintptr_t)(&g_103b3238);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t103;
        *out_edx = t104;
        {
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
            t105 = sq_debug_printf(-40, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
        }
        t106 = ((void *)(*out_ecx));
        t107 = (*out_edx);
        l_28.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t106;
        {
            l_24.f_0 = (uintptr_t)(&g_103b3238);
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
            t108 = ((XI_AT(-44) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t109 = (*out_ecx);
        t110 = ((struct o_1028e3d0_v711 *)esi)->f_20;
        l_2c.f_0 = t110;
        l_30.f_0 = (uintptr_t)(&g_103ba848);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t109;
        *out_edx = t110;
        {
            l_2c.f_0 = t110;
            t111 = sq_debug_printf(-52, (uintptr_t)(&g_103ba848), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba848));
        }
        t112 = ((void *)(*out_ecx));
        t113 = (*out_edx);
        l_34.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)t112;
        *out_edx = t113;
        {
            l_30.f_0 = (uintptr_t)(&g_103ba848);
            l_2c.f_0 = l_2c.f_0;
            t114 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t115 = (*out_ecx);
        t116 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&g_103ba878);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t115;
        *out_edx = t116;
        {
            l_34.f_0 = (uint32_t)((uint32_t)arg3 + 1u);
            sq_debug_printf(-60, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
        }
        t117 = ((void *)(*out_ecx));
        t118 = (*out_edx);
        t119 = ((struct o_1028e3d0_v711 *)esi)->f_20;
        arg_0x8 = 0u;
        if (((int32_t)t119) <= 0)
        {
            ecx = (uintptr_t)t117;
            edx = t118;
            goto L_1028e6a3;
        }
        eax = t119;
        ecx = (uintptr_t)t117;
        edx = t118;
        edi = 0u;
    L_1028e61a:;
    E_1028e61a:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t120 = (*out_ecx);
        t121 = (*out_edx);
        t122 = arg_0x8;
        l_18.f_0 = t122;
        l_1c.f_0 = (uintptr_t)(&g_103ba870);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t120;
        *out_edx = t121;
        {
            l_18.f_0 = t122;
            sq_debug_printf(-32, (uintptr_t)(&g_103ba870), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba870));
        }
        t123 = (uintptr_t)((void *)(*out_ecx));
        t124 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
        *out_eax = (uint32_t)arg3 + 3u;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba870);
            l_18.f_0 = l_18.f_0;
            t125 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t126 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v848 *)esi)->f_24) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_24.f_0 = t126;
        l_28.f_0 = (uintptr_t)(&g_103ba864);
        *out_ebx = (uint32_t)arg3 + 2u;
        {
            l_24.f_0 = t126;
            sq_debug_printf(-44, (uintptr_t)(&g_103ba864), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba864));
        }
        l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
        t127 = arg_0x4;
        l_30.f_0 = t127;
        t128 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v848 *)esi)->f_24) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_34.f_0 = t128;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v848 *)esi)->f_24;
        *out_edx = t128;
        t129 = (uintptr_t)((struct o_1028e3d0_v848 *)esi)->f_24;
        {
            l_30.f_0 = t127;
            l_28.f_0 = (uintptr_t)(&g_103ba864);
            l_24.f_0 = l_24.f_0;
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
            l_1c.f_0 = (uintptr_t)(&g_103ba870);
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-56) sqrdLightPrint(0u, ((void *)(*out_ecx)), (struct o_1026e370_2 *)t128, (uint32_t)arg3 + 4u, (uint32_t)(*out_edi), (*out_edx), (*out_esi), (uint32_t)(*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t130 = (uintptr_t)((void *)(*out_ecx));
        t131 = (*out_edx);
        l_38.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
        *out_edx = t131;
        {
            l_34.f_0 = l_34.f_0;
            l_30.f_0 = l_30.f_0;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t132 = (*out_edx);
        t133 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v848 *)esi)->f_24) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_3c.f_0 = t133;
        l_40.f_0 = (uintptr_t)(&g_103ba858);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_eax = (uintptr_t)((struct o_1028e3d0_v848 *)esi)->f_24;
        *out_ecx = t133;
        *out_edx = t132;
        t134 = (uintptr_t)((struct o_1028e3d0_v848 *)esi)->f_24;
        {
            l_3c.f_0 = t133;
            t135 = sq_debug_printf(-68, (uintptr_t)(&g_103ba858), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba858));
        }
        t136 = ((void *)(*out_ecx));
        t137 = (*out_edx);
        l_44.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)t136;
        *out_edx = t137;
        {
            l_40.f_0 = (uintptr_t)(&g_103ba858);
            l_3c.f_0 = l_3c.f_0;
            t138 = ((XI_AT(-72) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t139 = (*out_ecx);
        t140 = (*out_edx);
        l_48.f_0 = (uintptr_t)(&g_103b3238);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_edx = t140;
        {
            l_44.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
            sq_debug_printf(-76, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
        }
        t141 = (*out_edx);
        t142 = (uint32_t)arg_0x8 + 1u;
        t143 = ((struct o_1028e3d0_v848 *)esi)->f_20;
        t144 = arg_0x8;
        arg_0x8 = t142;
        if (((int32_t)((uint32_t)t144 + 1u)) < ((int32_t)t143))
        {
            eax = t142;
            ecx = t143;
            edx = t141;
            edi = (uint32_t)edi + 0xcu;
            goto L_1028e61a;
        }
        ecx = t143;
        edx = t141;
    L_1028e6a3:;
    E_1028e6a3:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_eax = (uint32_t)arg3 + 1u;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t145 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t146 = (*out_ecx);
        t147 = (*out_edx);
        l_18.f_0 = (uintptr_t)(&g_103b3238);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t146;
        *out_edx = t147;
        {
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
            t148 = sq_debug_printf(-28, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
        }
        t149 = ((void *)(*out_ecx));
        t150 = (*out_edx);
        l_1c.f_0 = arg3;
        *out_ecx = (uintptr_t)t149;
        {
            l_18.f_0 = (uintptr_t)(&g_103b3238);
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
            t151 = ((XI_AT(-32) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t152 = (*out_ecx);
        t153 = ((struct o_1028e3d0_v987 *)esi)->f_34;
        l_20.f_0 = t153;
        l_24.f_0 = (uintptr_t)(&g_103ba838);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t152;
        *out_edx = t153;
        {
            l_20.f_0 = t153;
            sq_debug_printf(-40, (uintptr_t)(&g_103ba838), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba838));
        }
        t154 = ((void *)(*out_ecx));
        t155 = (*out_edx);
        t156 = ((struct o_1028e3d0_v987 *)esi)->f_34;
        arg_0x8 = 0u;
        if (((int32_t)t156) <= 0)
        {
            eax = t156;
            ecx = (uintptr_t)t154;
            edx = t155;
            goto L_1028e83d;
        }
        ecx = (uintptr_t)t154;
        edx = t155;
        edi = 0u;
    L_1028e6de:;
    E_1028e6de:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t157 = (*out_ecx);
        t158 = (*out_edx);
        t159 = arg_0x8;
        l_18.f_0 = t159;
        l_1c.f_0 = (uintptr_t)(&g_103ba828);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_edx = t158;
        {
            l_18.f_0 = t159;
            sq_debug_printf(-32, (uintptr_t)(&g_103ba828), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba828));
        }
        t160 = (*out_edx);
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))) != 2u)
        {
            eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            ecx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
            edx = t160;
            goto L_1028e712;
        }
        eax = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        ecx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        edx = t160;
    E_1028e705:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
        *out_eax = eax;
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t161 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t162 = (*out_ecx);
        t163 = (*out_edx);
        l_18.f_0 = (uintptr_t)(&g_103ba810);
        eax = t161;
        ecx = t162;
        edx = t163;
        loc_18 = (uintptr_t)(&g_103ba810);
    L_1028e733:;
    E_1028e733:;
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            *(&l_18.f_4) = *(&l_18.f_4);
            t170 = sq_debug_printf(-28, loc_18, &pnx_callee_eax, out_ecx, out_edx, loc_18);
        }
        t171 = ((void *)(*out_ecx));
        t172 = (*out_edx);
        eax = t170;
        ecx = (uintptr_t)t171;
        edx = t172;
    L_1028e73b:;
    E_1028e73b:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t173 = (*out_ecx);
        t174 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_18.f_0 = t174;
        l_1c.f_0 = (uintptr_t)(&g_103ba7c0);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_eax = t174;
        *out_ecx = t173;
        *out_edx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        t175 = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        {
            l_18.f_0 = t174;
            t176 = sq_debug_printf(-32, (uintptr_t)(&g_103ba7c0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba7c0));
        }
        t177 = (uintptr_t)((void *)(*out_ecx));
        t178 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba7c0);
            l_18.f_0 = l_18.f_0;
            t179 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t180 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_24.f_0 = t180;
        l_28.f_0 = (uintptr_t)(&g_103ba7ac);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        *out_edx = t180;
        t181 = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        {
            l_24.f_0 = t180;
            sq_debug_printf(-44, (uintptr_t)(&g_103ba7ac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba7ac));
        }
        t182 = ((void *)(*out_ecx));
        t183 = (*out_edx);
        l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
        *out_eax = (uint32_t)arg3 + 3u;
        *out_ecx = (uintptr_t)t182;
        *out_edx = t183;
        {
            l_28.f_0 = (uintptr_t)(&g_103ba7ac);
            l_24.f_0 = l_24.f_0;
            t184 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t185 = (*out_ecx);
        t186 = (*out_edx);
        l_30.f_0 = (uintptr_t)(&g_103ba794);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_edx = t186;
        {
            l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
            sq_debug_printf(-52, (uintptr_t)(&g_103ba794), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba794));
        }
        t187 = (*out_edx);
        if (((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) <= 0)
        {
            eax = (uintptr_t)(((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            edx = t187;
            ebx = 0u;
            goto L_1028e7ad;
        }
        eax = (uintptr_t)(((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        ebx = 0u;
    L_1028e78e:;
    E_1028e78e:;
        t188 = ((struct o_1028e3d0_16 *)eax)->f_8[(int32_t)((uint32_t)ebx)];
        *(&l_18.f_4) = t188;
        l_18.f_0 = (uintptr_t)(&g_103ba78c);
        *out_ebx = ebx;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_16 *)eax)->f_8;
        *out_edx = t188;
        t189 = (uintptr_t)((struct o_1028e3d0_16 *)eax)->f_8;
        {
            *(&l_18.f_4) = t188;
            sq_debug_printf(-28, (uintptr_t)(&g_103ba78c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba78c));
        }
        t190 = (*out_ecx);
        t191 = (*out_edx);
        if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))))
        {
            eax = (uintptr_t)(((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            ebx = (uint32_t)ebx + 1u;
            goto L_1028e78e;
        }
        eax = (uintptr_t)(((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        ecx = t190;
        edx = t191;
        ebx = (uint32_t)ebx + 1u;
    L_1028e7ad:;
    E_1028e7ad:;
        *(&l_18.f_4) = (uintptr_t)(&g_10350e4c);
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            t192 = sq_debug_printf(-24, (uintptr_t)(&g_10350e4c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_10350e4c));
        }
        t193 = (uintptr_t)((void *)(*out_ecx));
        t194 = (*out_edx);
        l_18.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_edx = t194;
        {
            *(&l_18.f_4) = (uintptr_t)(&g_10350e4c);
            l_10.f_0 = l_10.f_0;
            t195 = ((XI_AT(-28) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t196 = (*out_edx);
        d197 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x10, 0x20) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))));
        *(double *)((unsigned char *)&l_18) = (double)d197;
        l_1c.f_0 = (uintptr_t)(&g_103ba77c);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        *out_edx = t196;
        t198 = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d197);
            t199 = sq_debug_printf(-32, (uintptr_t)(&g_103ba77c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba77c));
        }
        t200 = ((void *)(*out_ecx));
        t201 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)t200;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba77c);
            l_18.f_0 = l_18.f_0;
            ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t202 = (*out_ecx);
        t203 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x14, 0x28) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_24.f_0 = t203;
        l_28.f_0 = (uintptr_t)(&g_103ba764);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_eax = t203;
        *out_ecx = t202;
        *out_edx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        t204 = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        {
            l_24.f_0 = t203;
            t205 = sq_debug_printf(-44, (uintptr_t)(&g_103ba764), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba764));
        }
        t206 = (uintptr_t)((void *)(*out_ecx));
        t207 = (*out_edx);
        l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        {
            l_28.f_0 = (uintptr_t)(&g_103ba764);
            l_24.f_0 = l_24.f_0;
            t208 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t209 = *(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x24, 0x48) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5));
        l_30.f_0 = t209;
        l_34.f_0 = (uintptr_t)(&g_103ba748);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        *out_edx = t209;
        t210 = (uintptr_t)((struct o_1028e3d0_v1031 *)esi)->f_40;
        {
            l_30.f_0 = t209;
            t211 = sq_debug_printf(-56, (uintptr_t)(&g_103ba748), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba748));
        }
        t212 = ((void *)(*out_ecx));
        t213 = (*out_edx);
        l_38.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_ecx = (uintptr_t)t212;
        *out_edx = t213;
        {
            l_34.f_0 = (uintptr_t)(&g_103ba748);
            l_30.f_0 = l_30.f_0;
            ((XI_AT(-60) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t214 = (*out_ecx);
        t215 = (*out_edx);
        d216 = (double)(*(float *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1031 *)esi)->f_40) + XI_BY(0x18, 0x30) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))));
        *(double *)((unsigned char *)&l_18) = (double)d216;
        l_1c.f_0 = (uintptr_t)(&g_103ba72c);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_edx = t215;
        {
            l_18.f_0 = (uint32_t)cow_dlo(d216);
            sq_debug_printf(-32, (uintptr_t)(&g_103ba72c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba72c));
        }
        t217 = (*out_edx);
        t218 = (uint32_t)arg_0x8 + 1u;
        t219 = ((struct o_1028e3d0_v1031 *)esi)->f_34;
        t220 = arg_0x8;
        arg_0x8 = t218;
        if (((int32_t)((uint32_t)t220 + 1u)) < ((int32_t)t219))
        {
            ecx = t219;
            edx = t217;
            edi = (uint32_t)edi + 0x30u;
            goto L_1028e6de;
        }
        eax = t218;
        ecx = t219;
        edx = t217;
    L_1028e83d:;
    E_1028e83d:;
        *(&l_18.f_4) = arg3;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            t221 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), arg3, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t222 = (*out_edx);
        t223 = ((struct o_1028e3d0_v1321 *)esi)->f_44;
        l_18.f_0 = t223;
        l_1c.f_0 = (uintptr_t)(&g_103ba71c);
        *out_ebx = (uint32_t)arg3 + 2u;
        *out_ecx = t223;
        *out_edx = t222;
        {
            l_18.f_0 = t223;
            sq_debug_printf(-32, (uintptr_t)(&g_103ba71c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba71c));
        }
        t224 = ((void *)(*out_ecx));
        t225 = (*out_edx);
        t226 = ((struct o_1028e3d0_v1321 *)esi)->f_44;
        arg_0x8 = 0u;
        if (((int32_t)t226) <= 0)
        {
            eax = t226;
            edx = t225;
            loc_4 = l_4.f_0;
            loc_8 = l_8.f_0;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            goto L_1028e997;
        }
        ecx = (uintptr_t)t224;
        edx = t225;
        ebx = (uint32_t)arg3 + 2u;
        edi = 0u;
    L_1028e865:;
    E_1028e865:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 1u);
        *out_ecx = (uintptr_t)((void *)ecx);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 1u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t227 = (*out_ecx);
        t228 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        l_18.f_0 = t228;
        l_1c.f_0 = (uintptr_t)(&g_103ba70c);
        *out_ebx = ebx;
        *out_ecx = t227;
        *out_edx = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        t229 = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        {
            l_18.f_0 = t228;
            sq_debug_printf(-32, (uintptr_t)(&g_103ba70c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba70c));
        }
        t230 = ((void *)(*out_ecx));
        t231 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
        *out_eax = (uint32_t)arg3 + 2u;
        *out_ecx = (uintptr_t)t230;
        *out_edx = t231;
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba70c);
            l_18.f_0 = l_18.f_0;
            t232 = ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t233 = (*out_ecx);
        t234 = (*out_edx);
        l_24.f_0 = (uintptr_t)(&g_103ba878);
        *out_ebx = ebx;
        *out_edx = t234;
        {
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 2u);
            sq_debug_printf(-40, (uintptr_t)(&g_103ba878), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba878));
        }
        t235 = (*out_edx);
        if (((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))) <= 0)
        {
            ecx = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
            edx = t235;
            ebx = 0u;
        }
        else
        {
            ecx = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        E_1028e8a3:;
            ebx = 0u;
            ebp = 0u;
        L_1028e8a5:;
        E_1028e8a5:;
            *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 3u);
            *out_eax = (uint32_t)arg3 + 3u;
            *out_ecx = (uintptr_t)((void *)ecx);
            *out_edx = arg3;
            {
                l_10.f_0 = l_10.f_0;
                l_c.f_0 = l_c.f_0;
                t236 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t237 = (*out_ecx);
            t238 = (*out_edx);
            l_18.f_0 = ebx;
            l_1c.f_0 = (uintptr_t)(&g_103ba870);
            *out_ebx = ebx;
            *out_ecx = t237;
            *out_edx = t238;
            {
                l_18.f_0 = ebx;
                sq_debug_printf(-32, (uintptr_t)(&g_103ba870), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba870));
            }
            t239 = (uintptr_t)((void *)(*out_ecx));
            t240 = (*out_edx);
            l_20.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
            {
                l_1c.f_0 = (uintptr_t)(&g_103ba870);
                l_18.f_0 = l_18.f_0;
                ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            }
            t241 = *(uint32_t *)(ebp + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))));
            l_24.f_0 = t241;
            l_28.f_0 = (uintptr_t)(&g_103ba864);
            *out_ebx = ebx;
            {
                l_24.f_0 = t241;
                sq_debug_printf(-44, (uintptr_t)(&g_103ba864), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba864));
            }
            l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 5u);
            t242 = arg_0x4;
            l_30.f_0 = t242;
            t243 = *(uintptr_t *)(ebp + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))));
            l_34.f_0 = t243;
            *out_ecx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            *out_edx = t243;
            t244 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
            (XI_AT(-56) sqObjectPrint(((void *)(*out_ecx)), t243, t242, (uint32_t)arg3 + 5u, (*out_edx), out_ecx, out_edx));
            t245 = ((void *)(*out_ecx));
            t246 = (*out_edx);
            if (((int32_t)((uint32_t)ebx + 1u)) < ((int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5))))))
            {
                ecx = (uintptr_t)t245;
                ebx = (uint32_t)ebx + 1u;
                ebp = (uint32_t)ebp + 0x90u;
                goto L_1028e8a5;
            }
            ecx = (uintptr_t)t245;
            edx = t246;
            ebx = (uint32_t)ebx + 1u;
        E_1028e90f:;
        }
    E_1028e913:;
        *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 4u);
        {
            l_10.f_0 = l_10.f_0;
            l_c.f_0 = l_c.f_0;
            ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t247 = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)((uint32_t)ebx * 0x90u) + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))) + 4);
        l_18.f_0 = t247;
        l_1c.f_0 = (uintptr_t)(&g_103ba858);
        *out_ebx = (uint32_t)ebx * 0x90u;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        *out_edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        t248 = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        t249 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        {
            l_18.f_0 = t247;
            sq_debug_printf(-32, (uintptr_t)(&g_103ba858), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba858));
        }
        t250 = (uintptr_t)((void *)(*out_ecx));
        t251 = (*out_edx);
        l_20.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
        {
            l_1c.f_0 = (uintptr_t)(&g_103ba858);
            l_18.f_0 = l_18.f_0;
            ((XI_AT(-36) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t252 = *(uint32_t *)XI_NARROW((intptr_t)(int32_t)((uint32_t)ebx * 0x90u) + (intptr_t)(int32_t)(*(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)))) + 24);
        l_24.f_0 = t252;
        l_28.f_0 = (uintptr_t)(&g_103ba6fc);
        *out_ebx = (uint32_t)ebx * 0x90u;
        *out_ecx = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        *out_edx = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        t253 = (uintptr_t)((struct o_1028e3d0_v1354 *)esi)->f_48;
        t254 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)(((struct o_1028e3d0_v1354 *)esi)->f_48) + XI_BY(0x28, 0x50) + ((int32_t)((uint32_t)edi)) * XI_BY(1, 5)));
        {
            l_24.f_0 = t252;
            sq_debug_printf(-44, (uintptr_t)(&g_103ba6fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba6fc));
        }
        t255 = ((void *)(*out_ecx));
        t256 = (*out_edx);
        l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
        *out_eax = (uint32_t)arg3 + 4u;
        *out_ecx = (uintptr_t)t255;
        *out_edx = t256;
        {
            l_28.f_0 = (uintptr_t)(&g_103ba6fc);
            l_24.f_0 = l_24.f_0;
            t257 = ((XI_AT(-48) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 4u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t258 = (*out_ecx);
        t259 = (*out_edx);
        l_30.f_0 = (uintptr_t)(&g_103ba6f4);
        *out_ebx = (uint32_t)ebx * 0x90u;
        *out_ecx = t258;
        *out_edx = t259;
        {
            l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
            sq_debug_printf(-52, (uintptr_t)(&g_103ba6f4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103ba6f4));
        }
        t260 = ((void *)(*out_ecx));
        t261 = (*out_edx);
        l_34.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
        *out_eax = (uint32_t)arg3 + 3u;
        *out_ecx = (uintptr_t)t260;
        *out_edx = t261;
        {
            l_30.f_0 = (uintptr_t)(&g_103ba6f4);
            l_2c.f_0 = (uint32_t)((uint32_t)arg3 + 4u);
            t262 = ((XI_AT(-56) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 3u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t263 = (*out_ecx);
        t264 = (*out_edx);
        l_38.f_0 = (uintptr_t)(&g_103b3238);
        *out_ebx = (uint32_t)ebx * 0x90u;
        *out_edx = t264;
        {
            l_34.f_0 = (uint32_t)((uint32_t)arg3 + 3u);
            sq_debug_printf(-60, (uintptr_t)(&g_103b3238), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3238));
        }
        t265 = (*out_edx);
        t266 = (uint32_t)arg_0x8 + 1u;
        t267 = ((struct o_1028e3d0_v1354 *)esi)->f_44;
        t268 = arg_0x8;
        arg_0x8 = t266;
        if (((int32_t)((uint32_t)t268 + 1u)) < ((int32_t)t267))
        {
            ecx = t267;
            edx = t265;
            ebx = (uint32_t)ebx * 0x90u;
            edi = (uint32_t)edi + 0x2cu;
            goto L_1028e865;
        }
        eax = t266;
        edx = t265;
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
    }
L_1028e997:;
E_1028e997:;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    *out_edx = edx;
    return eax;
L_1028e712:;
E_1028e712:;
    if (eax != 0)
    {
        goto L_1028e723;
    }
E_1028e716:;
    *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t164 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t165 = (*out_ecx);
    t166 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_103ba7f4);
    eax = t164;
    ecx = t165;
    edx = t166;
    loc_18 = (uintptr_t)(&g_103ba7f4);
    goto L_1028e733;
L_1028e723:;
E_1028e723:;
    if (eax != 1u)
    {
        goto L_1028e73b;
    }
E_1028e728:;
    *(&l_18.f_4) = (uint32_t)((uint32_t)arg3 + 2u);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        t167 = ((XI_AT(-24) sq_debug_print_indent(0u, ((void *)(*out_ecx)), (uint32_t)arg3 + 2u, (*out_eax), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t168 = (*out_ecx);
    t169 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&g_103ba7d4);
    eax = t167;
    ecx = t168;
    edx = t169;
    loc_18 = (uintptr_t)(&g_103ba7d4);
    goto L_1028e733;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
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
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsnScenePrint(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a13) sqsnScenePrint(((a0) == 0x1028e3fdu ? 1u : (a0) == 0x1028e4e4u ? 2u : (a0) == 0x1028e4edu ? 3u : (a0) == 0x1028e4efu ? 4u : (a0) == 0x1028e4f9u ? 5u : (a0) == 0x1028e4feu ? 6u : (a0) == 0x1028e508u ? 7u : (a0) == 0x1028e50du ? 8u : (a0) == 0x1028e517u ? 9u : (a0) == 0x1028e528u ? 10u : (a0) == 0x1028e55bu ? 11u : (a0) == 0x1028e55du ? 12u : (a0) == 0x1028e5aeu ? 13u : (a0) == 0x1028e61au ? 14u : (a0) == 0x1028e6a3u ? 15u : (a0) == 0x1028e6deu ? 16u : (a0) == 0x1028e705u ? 17u : (a0) == 0x1028e712u ? 18u : (a0) == 0x1028e716u ? 19u : (a0) == 0x1028e723u ? 20u : (a0) == 0x1028e728u ? 21u : (a0) == 0x1028e733u ? 22u : (a0) == 0x1028e73bu ? 23u : (a0) == 0x1028e78eu ? 24u : (a0) == 0x1028e7adu ? 25u : (a0) == 0x1028e83du ? 26u : (a0) == 0x1028e865u ? 27u : (a0) == 0x1028e8a3u ? 28u : (a0) == 0x1028e8a5u ? 29u : (a0) == 0x1028e90fu ? 30u : (a0) == 0x1028e913u ? 31u : (a0) == 0x1028e997u ? 32u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1028e3d0_12 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
