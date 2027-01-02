/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028c560 */
#define XI_TYPED
#include "sqmdIOWriteShaders_1028c560.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "sqmdIOWriteMaterial_1028cb50.h"
#include "sqmdIOWriteShaders_compute_helper_102778d0.h"
#include "sqmdIOWriteShaders_compute_helper_a_10277900.h"
#include "sqmdModelFindTextureTag_10279e80.h"
#include "sqmdModel_GetShaderName_10279b40.h"

/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
void sqmdIOWriteShaders(uint32_t pnx_entry, uintptr_t self, struct o_10278010_v1035 *arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-56)))
#define l_30 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-48)))
#define l_28 (*(struct o_n23005 *)(uintptr_t)(xi_my + (-40)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_n23005 l_38;
    struct o_n23005 l_30;
    struct o_n23005 l_28;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    struct x_YmMcb l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t al_m10;
    uintptr_t al_m14;
    uintptr_t al_m18;
    uintptr_t al_m1c;
    uintptr_t al_m20;
    uint32_t al_m4;
    uintptr_t al_m8;
    double d107;
    double d111;
    double d121;
    double d131;
    double d132;
    double d152;
    double d161;
    double d170;
    double d174;
    double d188;
    double d192;
    double d76;
    double d77;
    double d78;
    double d82;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
    uint32_t t105;
    uintptr_t t106;
    uint32_t t108;
    uintptr_t t109;
    uint32_t t11;
    uintptr_t t110;
    uintptr_t t112;
    uint32_t t113;
    uintptr_t t114;
    uint32_t t115;
    uint32_t t116;
    uintptr_t t117;
    uint32_t t118;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uint32_t t125;
    uint32_t t126;
    uintptr_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uintptr_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    void *t138;
    uintptr_t t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uint32_t t150;
    uintptr_t t151;
    uintptr_t t153;
    uint32_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uintptr_t t160;
    uintptr_t t162;
    uint32_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    uintptr_t t169;
    uint32_t t17;
    uint32_t t171;
    uint32_t t172;
    uintptr_t t173;
    uintptr_t t175;
    uint32_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    void *t18;
    uintptr_t t180;
    uint32_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uint32_t t185;
    uint32_t t186;
    uintptr_t t187;
    uint32_t t189;
    uintptr_t t19;
    uint32_t t190;
    uintptr_t t191;
    uintptr_t t193;
    uint32_t t194;
    uintptr_t t195;
    uint32_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uint32_t t199;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uint32_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uint32_t t208;
    uint32_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uint32_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uint32_t t217;
    uint32_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uintptr_t t227;
    uint32_t t228;
    uint32_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uint32_t t231;
    uint32_t t232;
    uintptr_t t233;
    uint32_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uint32_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t *t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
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
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uint32_t t51;
    uintptr_t t52;
    uint32_t t53;
    uintptr_t t54;
    uint32_t t55;
    uintptr_t t56;
    uint32_t t57;
    void *t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uint32_t t73;
    uint32_t t74;
    uintptr_t t75;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uint32_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uint32_t t91;
    void *t92;
    uintptr_t t93;
    uintptr_t t94;
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uint32_t t99;
    void *sp1 = (void *)(&l_8);
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            edi = machine_edi;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebx = l_18.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_18.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1028c57a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = *(&l_28.f_4);
            al_m8 = l_10.f_0;
            goto E_1028c59e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c5d6;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c5dd;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c5fc;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c612;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c619;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c643;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c64a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c674;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c67b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c6b9;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c6c0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c6d6;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c6dd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c71e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            goto E_1028c7d0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            goto E_1028c7d7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = *(&l_28.f_4);
            goto E_1028c7dc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c7ef;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c802;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c815;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c834;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c84a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c851;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c895;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m4 = l_c;
            goto E_1028c8f5;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m4 = l_c;
            goto E_1028c927;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c92c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c992;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c9b1;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c9c7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c9ce;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028c9e4;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028c9f2;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca11;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca27;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca2e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca34;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca3b;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca53;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            goto E_1028ca58;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028ca61;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            goto E_1028caaa;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            goto E_1028cab1;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = *(&l_28.f_4);
            goto E_1028cab6;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028cad9;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028cae9;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            goto E_1028caf9;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = *(&l_28.f_4);
            goto E_1028caff;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m1c = *(&l_28.f_4);
            al_m4 = l_c;
            goto E_1028cb08;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            edi = machine_edi;
            al_m20 = l_28.f_0;
            al_m1c = *(&l_28.f_4);
            al_m18 = l_20.f_0;
            al_m14 = l_1c.f_0;
            al_m10 = l_18.f_0;
            al_m8 = l_10.f_0;
            loc_4 = l_4.f_0;
            goto E_1028cb2a;
        default:
            break;
    }
E_1028c560:;
    l_4.f_0 = in_ebp;
    l_18.f_0 = in_ebx;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    if (arg1->f_34 == 0)
    {
        loc_4 = in_ebp;
        al_m10 = in_ebx;
        al_m14 = in_esi;
        al_m18 = in_edi;
        goto L_1028cb2a;
    }
    eax = arg1->f_34;
E_1028c57a:;
    *(&l_28.f_4) = (uintptr_t)(&g_103ba068);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = self;
    *out_eax = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103ba068), 0u, edi, in_edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba068)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_10.f_0 = 0u;
    if (((int32_t)arg1->f_34) <= 0)
    {
        loc_4 = in_ebp;
        al_m10 = in_ebx;
        al_m14 = in_esi;
        al_m18 = in_edi;
        goto L_1028cb2a;
    }
    ecx = t1;
    edx = t2;
    al_m8 = 0u;
L_1028c59e:;
E_1028c59e:;
    *(&l_28.f_4) = al_m8;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = al_m8;
    *out_edx = edx;
    t3 = ((XI_AT(-44) SqmdModel_GetItemKind1((struct o_10279850_0 *)arg1, al_m8, out_eax, out_ecx, out_edx)), ((uintptr_t *)(*out_eax)));
    t4 = (*out_edx);
    t5 = l_10.f_0;
    *(&l_30.f_4) = t5;
    l_30.f_0 = (uintptr_t)arg1;
    *out_ecx = t5;
    *out_edx = t4;
    t6 = (sqmdModel_GetShaderName((uintptr_t)arg1, t5, 0u, out_eax, out_ecx, out_edx), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *(&l_38.f_4) = t6;
    l_38.f_0 = (uintptr_t)(&g_103ba058);
    l_3c.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103ba058), 0u, edi, t8, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba058));
    t9 = (*out_edx);
    if (((uint32_t)(*t3) - 0xf0001u) > 6u)
    {
        eax = *t3;
        ecx = (uint32_t)(*t3) - 0xf0001u;
        edx = t9;
        goto L_1028caf9;
    }
    eax = *t3;
    ecx = (uint32_t)(*t3) - 0xf0001u;
    edx = t9;
    edi = (uintptr_t)t3;
E_1028c5d6:;
    switch ((uint32_t)ecx)
    {
        case 0:
            goto L_1028c5dd;
        case 1:
            goto L_1028c815;
        case 2:
            goto L_1028c92c;
        case 3:
            goto L_1028c992;
        case 4:
            goto L_1028c9f2;
        case 5:
            goto L_1028cad9;
        case 6:
            goto L_1028cae9;
        default:
            XI_TRAP(0x28c5d6u, "switch");
    }
    return;
L_1028c5dd:;
E_1028c5dd:;
    *(&l_28.f_4) = (uintptr_t)(&g_103ba04c);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t137 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103ba04c), 0u, (uintptr_t)((struct o_1028c560_v280 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba04c)));
    t138 = ((void *)(*out_ecx));
    *(&l_30.f_4) = (uintptr_t)(&((struct o_1028c560_v280 *)edi)->p_14);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t138;
    *out_eax = ((XI_AT(-52) sqmdIOWriteMaterial(((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_1028c560_v280 *)edi)->p_14), (uintptr_t)((struct o_1028c560_v280 *)edi), (uintptr_t)(&((struct o_1028c560_v280 *)edi)->p_14), out_eax, out_ecx, out_edx)), (*out_eax));
    t139 = (*out_ecx);
    t140 = (uint32_t)(*out_edx);
    if (((struct o_1028c560_v280 *)edi)->f_4c == 0)
    {
        ecx = t139;
        edx = t140;
    }
    else
    {
        eax = ((struct o_1028c560_v280 *)edi)->f_4c;
        ecx = t139;
        edx = t140;
    E_1028c5fc:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t141 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t142 = (*out_ecx);
        t143 = (*out_edx);
        *(&l_30.f_4) = t141;
        l_30.f_0 = (uintptr_t)(&g_103ba034);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t142;
        *out_eax = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103ba034), 0u, edi, t143, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba034)));
        t144 = (*out_ecx);
        t145 = (uint32_t)(*out_edx);
        ecx = t144;
        edx = t145;
    }
E_1028c612:;
    if (((struct o_1028c560_v337 *)edi)->f_50 != 0)
    {
        eax = ((struct o_1028c560_v337 *)edi)->f_50;
    E_1028c619:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t146 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t147 = (*out_ecx);
        t148 = (*out_edx);
        *(&l_30.f_4) = t146;
        l_30.f_0 = (uintptr_t)(&g_103ba01c);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t147;
        t149 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103ba01c), 0u, (uintptr_t)((struct o_1028c560_v360 *)edi), t148, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba01c)));
        t150 = (uint32_t)(*out_ecx);
        t151 = (*out_edx);
        d152 = (double)((struct o_1028c560_v360 *)edi)->f_6c;
        *(double *)((unsigned char *)&l_28) = (double)d152;
        *(&l_30.f_4) = (uintptr_t)(&g_103ba004);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t150;
        *out_eax = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103ba004), 0u, (uintptr_t)((struct o_1028c560_v360 *)edi), t151, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba004)));
        t153 = (*out_ecx);
        t154 = (uint32_t)(*out_edx);
        ecx = t153;
        edx = t154;
    }
E_1028c643:;
    if (((struct o_1028c560_v382 *)edi)->f_54 != 0)
    {
        eax = ((struct o_1028c560_v382 *)edi)->f_54;
    E_1028c64a:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t155 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t156 = (*out_ecx);
        t157 = (*out_edx);
        *(&l_30.f_4) = t155;
        l_30.f_0 = (uintptr_t)(&g_103b9fec);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t156;
        t158 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9fec), 0u, (uintptr_t)((struct o_1028c560_v405 *)edi), t157, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9fec)));
        t159 = (uint32_t)(*out_ecx);
        t160 = (*out_edx);
        d161 = (double)((struct o_1028c560_v405 *)edi)->f_70;
        *(double *)((unsigned char *)&l_28) = (double)d161;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9fd4);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t159;
        *out_eax = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9fd4), 0u, (uintptr_t)((struct o_1028c560_v405 *)edi), t160, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9fd4)));
        t162 = (*out_ecx);
        t163 = (uint32_t)(*out_edx);
        ecx = t162;
        edx = t163;
    }
E_1028c674:;
    if (((struct o_1028c560_v427 *)edi)->f_64 != 0)
    {
        eax = ((struct o_1028c560_v427 *)edi)->f_64;
    E_1028c67b:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t164 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t165 = (*out_ecx);
        t166 = (*out_edx);
        *(&l_30.f_4) = t164;
        l_30.f_0 = (uintptr_t)(&g_103b9fbc);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t165;
        t167 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9fbc), 0u, (uintptr_t)((struct o_1028c560_v450 *)edi), t166, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9fbc)));
        t168 = (uint32_t)(*out_ecx);
        t169 = (*out_edx);
        d170 = (double)((struct o_1028c560_v450 *)edi)->f_78;
        *(double *)((unsigned char *)&l_28) = (double)d170;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9fa4);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t168;
        t171 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9fa4), 0u, (uintptr_t)((struct o_1028c560_v450 *)edi), t169, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9fa4)));
        t172 = (uint32_t)(*out_ecx);
        t173 = (*out_edx);
        d174 = (double)((struct o_1028c560_v450 *)edi)->f_7c;
        *(double *)((unsigned char *)&l_28) = (double)d174;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9f8c);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t172;
        *out_eax = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9f8c), 0u, (uintptr_t)((struct o_1028c560_v450 *)edi), t173, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f8c)));
        t175 = (*out_ecx);
        t176 = (uint32_t)(*out_edx);
        ecx = t175;
        edx = t176;
    }
E_1028c6b9:;
    if (((struct o_1028c560_v485 *)edi)->f_5c != 0)
    {
        eax = ((struct o_1028c560_v485 *)edi)->f_5c;
    E_1028c6c0:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t177 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t178 = (*out_ecx);
        t179 = (*out_edx);
        *(&l_30.f_4) = t177;
        l_30.f_0 = (uintptr_t)(&g_103b9f74);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t178;
        *out_eax = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9f74), 0u, edi, t179, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f74)));
        t180 = (*out_ecx);
        t181 = (uint32_t)(*out_edx);
        ecx = t180;
        edx = t181;
    }
E_1028c6d6:;
    if (((struct o_1002a3b0_v472 *)edi)->f_58 != 0)
    {
        eax = ((struct o_1002a3b0_v472 *)edi)->f_58;
    E_1028c6dd:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t182 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t183 = (*out_ecx);
        t184 = (*out_edx);
        *(&l_30.f_4) = t182;
        l_30.f_0 = (uintptr_t)(&g_103b9f5c);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t183;
        t185 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9f5c), 0u, (uintptr_t)((struct o_1028c560_v540 *)edi), t184, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f5c)));
        t186 = (uint32_t)(*out_ecx);
        t187 = (*out_edx);
        d188 = (double)((struct o_1028c560_v540 *)edi)->f_74;
        *(double *)((unsigned char *)&l_28) = (double)d188;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9f44);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t186;
        t189 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9f44), 0u, (uintptr_t)((struct o_1028c560_v540 *)edi), t187, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f44)));
        t190 = (uint32_t)(*out_ecx);
        t191 = (*out_edx);
        d192 = (double)((struct o_1028c560_v540 *)edi)->f_80;
        *(double *)((unsigned char *)&l_28) = (double)d192;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9f2c);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t190;
        *out_eax = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9f2c), 0u, (uintptr_t)((struct o_1028c560_v540 *)edi), t191, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f2c)));
        t193 = (*out_ecx);
        t194 = (uint32_t)(*out_edx);
        ecx = t193;
        edx = t194;
    }
E_1028c71e:;
    t195 = ((struct o_1028c560_v575 *)edi)->f_88;
    *(&l_28.f_4) = t195;
    l_28.f_0 = (uintptr_t)(&g_103b9f14);
    *(&l_30.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t195;
    t196 = ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b9f14), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f14)));
    t197 = (*out_edx);
    t198 = ((struct o_1028c560_v575 *)edi)->f_8c;
    l_30.f_0 = t198;
    *(&l_38.f_4) = (uintptr_t)(&g_103b9efc);
    l_38.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t198;
    t199 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9efc), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t197, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9efc)));
    t200 = (uint32_t)(*out_ecx);
    t201 = ((struct o_1028c560_v575 *)edi)->f_90;
    l_3c.f_0 = t201;
    l_40.f_0 = (uintptr_t)(&g_103b9ee4);
    l_44.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t200;
    *out_eax = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103b9ee4), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t201, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ee4)));
    t202 = (*out_ecx);
    t203 = (*out_edx);
    t204 = ((struct o_1028c560_v575 *)edi)->f_94;
    l_48.f_0 = t204;
    l_4c.f_0 = (uintptr_t)(&g_103b9ecc);
    l_50.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t204;
    t205 = ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103b9ecc), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t203, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ecc)));
    t206 = (*out_edx);
    t207 = ((struct o_1028c560_v575 *)edi)->f_98;
    l_54.f_0 = t207;
    l_58.f_0 = (uintptr_t)(&g_103b9eb4);
    l_5c.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t207;
    t208 = ((uint32_t)fn_10314d95(-96, (*out_ecx), arg2, (uintptr_t)(&g_103b9eb4), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t206, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9eb4)));
    t209 = (uint32_t)(*out_ecx);
    t210 = ((struct o_1028c560_v575 *)edi)->f_9c;
    l_60.f_0 = t210;
    l_64.f_0 = (uintptr_t)(&g_103b9e9c);
    l_68.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t209;
    *out_eax = ((uint32_t)fn_10314d95(-108, (*out_ecx), arg2, (uintptr_t)(&g_103b9e9c), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t210, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e9c)));
    t211 = (*out_ecx);
    t212 = (*out_edx);
    t213 = ((struct o_1028c560_v575 *)edi)->f_a0;
    *(&l_28.f_4) = t213;
    l_28.f_0 = (uintptr_t)(&g_103b9e84);
    *(&l_30.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t213;
    t214 = ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b9e84), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t212, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e84)));
    t215 = (*out_edx);
    t216 = ((struct o_1028c560_v575 *)edi)->f_a4;
    l_30.f_0 = t216;
    *(&l_38.f_4) = (uintptr_t)(&g_103b9e6c);
    l_38.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t216;
    t217 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9e6c), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t215, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e6c)));
    t218 = (uint32_t)(*out_ecx);
    t219 = ((struct o_1028c560_v575 *)edi)->f_a8;
    l_3c.f_0 = t219;
    l_40.f_0 = (uintptr_t)(&g_103b9e54);
    l_44.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t218;
    t220 = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103b9e54), 0u, (uintptr_t)((struct o_1028c560_v575 *)edi), t219, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e54)));
    t221 = (uint32_t)(*out_ecx);
    t222 = (uint32_t)(*out_edx);
    if (!(((struct o_1028c560_v575 *)edi)->f_84 & 1u))
    {
        eax = (t220 & 0xffffff00u) | ((struct o_1028c560_v575 *)edi)->f_84;
        ecx = t221;
        edx = t222;
    E_1028c7d7:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9e24);
        al_m1c = (uintptr_t)(&g_103b9e24);
    }
    else
    {
        eax = (t220 & 0xffffff00u) | ((struct o_1028c560_v575 *)edi)->f_84;
        ecx = t221;
        edx = t222;
    E_1028c7d0:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9e3c);
        al_m1c = (uintptr_t)(&g_103b9e3c);
    }
E_1028c7dc:;
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t223 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, al_m1c, 0u, (uintptr_t)((struct o_10140ee0_v52 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, al_m1c));
    t224 = (uint32_t)(*out_ecx);
    t225 = (uint32_t)(*out_edx);
    if ((((struct o_10140ee0_v52 *)edi)->f_84 & 2u) == 0u)
    {
        eax = (t223 & 0xffffff00u) | ((struct o_10140ee0_v52 *)edi)->f_84;
        ecx = t224;
        edx = t225;
    E_1028c802:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9df4);
        l_28.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        t229 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9df4), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9df4)));
        t230 = (*out_ecx);
        t231 = (uint32_t)(*out_edx);
        eax = t229;
        ecx = t230;
        edx = t231;
        al_m4 = l_c;
    }
    else
    {
        eax = (t223 & 0xffffff00u) | ((struct o_10140ee0_v52 *)edi)->f_84;
        ecx = t224;
        edx = t225;
    E_1028c7ef:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9e0c);
        l_28.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        t226 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9e0c), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e0c)));
        t227 = (*out_ecx);
        t228 = (uint32_t)(*out_edx);
        eax = t226;
        ecx = t227;
        edx = t228;
        al_m4 = l_c;
    }
L_1028cb08:;
E_1028cb08:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b3238);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b3238), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b3238)));
    t235 = (*out_edx);
    t236 = (uint32_t)l_10.f_0 + 1u;
    t237 = l_10.f_0;
    l_10.f_0 = t236;
    if (((int32_t)((uint32_t)t237 + 1u)) < ((int32_t)arg1->f_34))
    {
        ecx = arg1->f_34;
        edx = t235;
        al_m8 = t236;
        goto L_1028c59e;
    }
    loc_4 = l_4.f_0;
    al_m10 = l_18.f_0;
    al_m14 = l_1c.f_0;
    al_m18 = l_20.f_0;
L_1028cb2a:;
E_1028cb2a:;
    *out_ebx = al_m10;
    *out_esi = al_m14;
    *out_edi = al_m18;
    *out_ebp = loc_4;
    return;
L_1028c815:;
E_1028c815:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9de8);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9de8), 0u, (uintptr_t)((struct o_1028c560_v784 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9de8));
    t92 = ((void *)(*out_ecx));
    t93 = (*out_edx);
    *(&l_30.f_4) = (uintptr_t)(&((struct o_1028c560_v784 *)edi)->p_14);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t92;
    *out_eax = ((XI_AT(-52) sqmdIOWriteMaterial(((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_1028c560_v784 *)edi)->p_14), (uintptr_t)((struct o_1028c560_v784 *)edi), t93, out_eax, out_ecx, out_edx)), (*out_eax));
    t94 = (*out_ecx);
    t95 = (uint32_t)(*out_edx);
    if (((struct o_1028c560_v784 *)edi)->f_50 == 0)
    {
        ecx = t94;
        edx = t95;
    }
    else
    {
        eax = ((struct o_1028c560_v784 *)edi)->f_50;
        ecx = t94;
        edx = t95;
    E_1028c834:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t96 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t97 = (*out_ecx);
        t98 = (*out_edx);
        *(&l_30.f_4) = t96;
        l_30.f_0 = (uintptr_t)(&g_103ba034);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t97;
        *out_eax = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103ba034), 0u, edi, t98, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103ba034)));
        t99 = (uint32_t)(*out_ecx);
        t100 = (uint32_t)(*out_edx);
        ecx = t99;
        edx = t100;
    }
E_1028c84a:;
    if (((struct o_1028c560_v382 *)edi)->f_54 == 0)
    {
        eax = ((struct o_1028c560_v382 *)edi)->f_54;
    }
    else
    {
        eax = ((struct o_1028c560_v382 *)edi)->f_54;
    E_1028c851:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t101 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t102 = (*out_ecx);
        t103 = (*out_edx);
        *(&l_30.f_4) = t101;
        l_30.f_0 = (uintptr_t)(&g_103b9f5c);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t102;
        t104 = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9f5c), 0u, (uintptr_t)((struct o_1028c560_v866 *)edi), t103, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f5c)));
        t105 = (uint32_t)(*out_ecx);
        t106 = (*out_edx);
        d107 = (double)((struct o_1028c560_v866 *)edi)->f_160;
        *(double *)((unsigned char *)&l_28) = (double)d107;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9f44);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t105;
        t108 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9f44), 0u, (uintptr_t)((struct o_1028c560_v866 *)edi), t106, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f44)));
        t109 = (*out_ecx);
        t110 = (*out_edx);
        d111 = (double)((struct o_1028c560_v866 *)edi)->f_15c;
        *(double *)((unsigned char *)&l_28) = (double)d111;
        *(&l_30.f_4) = (uintptr_t)(&g_103b9f2c);
        l_30.f_0 = arg2;
        *out_ebx = (uintptr_t)arg1;
        t112 = fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9f2c), 0u, (uintptr_t)((struct o_1028c560_v866 *)edi), t110, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f2c));
        t113 = (uint32_t)(*out_edx);
        eax = t112;
        edx = t113;
    }
E_1028c895:;
    t114 = ((struct o_1028c560_v899 *)edi)->f_168;
    *(&l_28.f_4) = t114;
    l_28.f_0 = (uintptr_t)(&g_103b9ecc);
    *(&l_30.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = t114;
    t115 = ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b9ecc), 0u, (uintptr_t)((struct o_1028c560_v899 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9ecc)));
    t116 = (uint32_t)(*out_ecx);
    t117 = ((struct o_1028c560_v899 *)edi)->f_4c;
    l_30.f_0 = t117;
    *(&l_38.f_4) = (uintptr_t)(&g_103b9f14);
    l_38.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t116;
    t118 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9f14), 0u, (uintptr_t)((struct o_1028c560_v899 *)edi), t117, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f14)));
    t119 = (uint32_t)(*out_ecx);
    t120 = (*out_edx);
    d121 = (double)((struct o_1028c560_v899 *)edi)->f_58;
    *(double *)((unsigned char *)&l_28) = (double)d121;
    *(&l_30.f_4) = (uintptr_t)(&g_103b9dd0);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t119;
    *out_eax = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9dd0), 0u, (uintptr_t)((struct o_1028c560_v899 *)edi), t120, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9dd0)));
    t122 = (uint32_t)(*out_ecx);
    t123 = (*out_edx);
    t124 = ((struct o_1028c560_v899 *)edi)->f_164;
    *(&l_38.f_4) = t124;
    l_38.f_0 = (uintptr_t)(&g_103b9e84);
    l_3c.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t124;
    *out_ecx = t122;
    t125 = ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9e84), 0u, (uintptr_t)((struct o_1028c560_v899 *)edi), t123, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e84)));
    t126 = (uint32_t)(*out_ecx);
    t127 = (*out_edx);
    l_40.f_0 = (uintptr_t)(&g_103b9dbc);
    l_44.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t126;
    t128 = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103b9dbc), 0u, (uintptr_t)((struct o_1028c560_v899 *)edi), t127, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9dbc)));
    t129 = (uint32_t)(*out_ecx);
    t130 = (uint32_t)(*out_edx);
    l_c = 0x10u;
    eax = t128;
    ecx = t129;
    edx = t130;
    edi = (uintptr_t)(&((struct o_1028c560_v899 *)edi)->p_60);
    al_m4 = 0x10u;
L_1028c8f5:;
E_1028c8f5:;
    d131 = (double)((struct o_1028c560_v971 *)edi)->f_4;
    *(double *)((unsigned char *)&l_28) = (double)d131;
    *(double *)((unsigned char *)&l_30) = (double)((double)((struct o_1028c560_v971 *)edi)->f_0);
    d132 = (double)((struct o_100c63d0_v5265 *)((unsigned char *)((struct o_1028c560_v971 *)edi) - 4))->f_0;
    *(double *)((unsigned char *)&l_38) = (double)d132;
    l_3c.f_0 = (uintptr_t)(&g_103b9dac);
    l_40.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_103b9dac), 0u, (uintptr_t)((struct o_1028c560_v971 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9dac));
    t133 = (*out_ecx);
    t134 = (uint32_t)(*out_edx);
    t135 = l_c - 1u;
    t136 = l_c;
    l_c = t135;
    if (t136 != 1u)
    {
        eax = t135;
        ecx = t133;
        edx = t134;
        edi = (uintptr_t)(&((struct o_1028c560_v971 *)edi)->p_10);
        al_m4 = t135;
        goto L_1028c8f5;
    }
    eax = t135;
    ecx = t133;
    edx = t134;
    al_m4 = t135;
E_1028c927:;
    goto L_1028cb08;
L_1028c92c:;
E_1028c92c:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9da4);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t73 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9da4), 0u, (uintptr_t)((struct o_1028c560_v1003 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9da4)));
    t74 = (uint32_t)(*out_ecx);
    t75 = (*out_edx);
    d76 = (double)((struct o_1028c560_v1003 *)edi)->f_54;
    *(double *)((unsigned char *)&l_28) = (double)d76;
    d77 = (double)((struct o_1028c560_v1003 *)edi)->f_50;
    *(double *)((unsigned char *)&l_30) = (double)d77;
    d78 = (double)((struct o_1028c560_v1003 *)edi)->f_4c;
    *(double *)((unsigned char *)&l_38) = (double)d78;
    l_3c.f_0 = (uintptr_t)(&g_103b9d88);
    l_40.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t74;
    t79 = ((uint32_t)fn_10314d95(-68, (*out_ecx), arg2, (uintptr_t)(&g_103b9d88), 0u, (uintptr_t)((struct o_1028c560_v1003 *)edi), t75, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d88)));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    d82 = (double)((struct o_1028c560_v1003 *)edi)->f_58;
    *(double *)((unsigned char *)&l_28) = (double)d82;
    *(&l_30.f_4) = (uintptr_t)(&g_103b9d70);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    t83 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9d70), 0u, (uintptr_t)((struct o_1028c560_v1003 *)edi), t81, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d70)));
    t84 = (*out_edx);
    t85 = ((struct o_1028c560_v1003 *)edi)->f_5c;
    *(&l_38.f_4) = t85;
    l_38.f_0 = (uintptr_t)(&g_103b9d58);
    l_3c.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t85;
    t86 = ((uint32_t)fn_10314d95(-64, (*out_ecx), arg2, (uintptr_t)(&g_103b9d58), 0u, (uintptr_t)((struct o_1028c560_v1003 *)edi), t84, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d58)));
    t87 = (uint32_t)(*out_ecx);
    t88 = ((struct o_1028c560_v1003 *)edi)->f_60;
    l_40.f_0 = t88;
    l_44.f_0 = (uintptr_t)(&g_103b9f14);
    l_48.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t87;
    t89 = ((uint32_t)fn_10314d95(-76, (*out_ecx), arg2, (uintptr_t)(&g_103b9f14), 0u, (uintptr_t)((struct o_1028c560_v1003 *)edi), t88, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f14)));
    t90 = (*out_ecx);
    t91 = (uint32_t)(*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
    al_m4 = l_c;
    goto L_1028cb08;
L_1028c992:;
E_1028c992:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9d4c);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9d4c), 0u, (uintptr_t)((struct o_1028c560_v280 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d4c));
    t58 = ((void *)(*out_ecx));
    t59 = (*out_edx);
    *(&l_30.f_4) = (uintptr_t)(&((struct o_1028c560_v280 *)edi)->p_14);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t58;
    *out_eax = ((XI_AT(-52) sqmdIOWriteMaterial(((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_1028c560_v280 *)edi)->p_14), (uintptr_t)((struct o_1028c560_v280 *)edi), t59, out_eax, out_ecx, out_edx)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (uint32_t)(*out_edx);
    if (((struct o_1028c560_v280 *)edi)->f_4c == 0)
    {
        ecx = t60;
        edx = t61;
    }
    else
    {
        eax = ((struct o_1028c560_v280 *)edi)->f_4c;
        ecx = t60;
        edx = t61;
    E_1028c9b1:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t62 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t63 = (*out_ecx);
        t64 = (*out_edx);
        *(&l_30.f_4) = t62;
        l_30.f_0 = (uintptr_t)(&g_103b9d34);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t63;
        *out_eax = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9d34), 0u, edi, t64, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d34)));
        t65 = (uint32_t)(*out_ecx);
        t66 = (uint32_t)(*out_edx);
        ecx = t65;
        edx = t66;
    }
E_1028c9c7:;
    if (((struct o_1028c560_v337 *)edi)->f_50 == 0)
    {
        eax = ((struct o_1028c560_v337 *)edi)->f_50;
    }
    else
    {
        eax = ((struct o_1028c560_v337 *)edi)->f_50;
    E_1028c9ce:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t67 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t68 = (*out_ecx);
        t69 = (*out_edx);
        *(&l_30.f_4) = t67;
        l_30.f_0 = (uintptr_t)(&g_103b9d1c);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        t70 = fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9d1c), 0u, edi, t69, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d1c));
        t71 = (uint32_t)(*out_edx);
        eax = t70;
        edx = t71;
    }
E_1028c9e4:;
    t72 = ((struct o_1002dc10_v2434 *)edi)->f_54;
    *(&l_28.f_4) = t72;
    l_28.f_0 = (uintptr_t)(&g_103b9f14);
    ecx = t72;
    al_m1c = t72;
    al_m20 = (uintptr_t)(&g_103b9f14);
L_1028caff:;
E_1028caff:;
    *(&l_30.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t232 = ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, al_m20, 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, al_m20));
    t233 = (*out_ecx);
    t234 = (uint32_t)(*out_edx);
    eax = t232;
    ecx = t233;
    edx = t234;
    al_m4 = l_c;
    goto L_1028cb08;
L_1028c9f2:;
E_1028c9f2:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9d10);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t17 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9d10), 0u, (uintptr_t)((struct o_1028c560_v1187 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9d10)));
    t18 = ((void *)(*out_ecx));
    *(&l_30.f_4) = (uintptr_t)(&((struct o_1028c560_v1187 *)edi)->p_14);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = (uintptr_t)t18;
    *out_eax = ((XI_AT(-52) sqmdIOWriteMaterial(((void *)(*out_ecx)), arg2, (uintptr_t)(&((struct o_1028c560_v1187 *)edi)->p_14), (uintptr_t)((struct o_1028c560_v1187 *)edi), (uintptr_t)(&((struct o_1028c560_v1187 *)edi)->p_14), out_eax, out_ecx, out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (uint32_t)(*out_edx);
    if (((struct o_1028c560_v1187 *)edi)->f_60 == 0)
    {
        ecx = t19;
        edx = t20;
    }
    else
    {
        eax = ((struct o_1028c560_v1187 *)edi)->f_60;
        ecx = t19;
        edx = t20;
    E_1028ca11:;
        *(&l_28.f_4) = eax;
        l_28.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t21 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        *(&l_30.f_4) = t21;
        l_30.f_0 = (uintptr_t)(&g_103b9cf8);
        *(&l_38.f_4) = arg2;
        *out_ebx = (uintptr_t)arg1;
        *out_ecx = t22;
        *out_eax = fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9cf8), 0u, edi, t23, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9cf8));
        t24 = (uint32_t)(*out_ecx);
        t25 = (uint32_t)(*out_edx);
        ecx = t24;
        edx = t25;
    }
E_1028ca27:;
    if (((struct o_1003ba20_v296 *)edi)->f_64 == 0u)
    {
        eax = ((struct o_1003ba20_v296 *)edi)->f_64;
        goto L_1028ca53;
    }
    eax = ((struct o_1003ba20_v296 *)edi)->f_64;
E_1028ca2e:;
    if ((((struct o_1004e8d0_v12327 *)eax)->f_20 & 4u) == 0u)
    {
        goto L_1028ca3b;
    }
E_1028ca34:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9cd0);
    al_m1c = (uintptr_t)(&g_103b9cd0);
L_1028ca58:;
E_1028ca58:;
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = ecx;
    *out_eax = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, al_m1c, 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, al_m1c));
    t31 = (*out_ecx);
    t32 = (uint32_t)(*out_edx);
    ecx = t31;
    edx = t32;
L_1028ca61:;
E_1028ca61:;
    t33 = ((struct o_1028c560_v1262 *)edi)->f_58;
    *(&l_28.f_4) = t33;
    l_28.f_0 = (uintptr_t)(&g_103b9c70);
    *(&l_30.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t33;
    t34 = ((uint32_t)fn_10314d95(-48, (*out_ecx), arg2, (uintptr_t)(&g_103b9c70), 0u, (uintptr_t)((struct o_1028c560_v1262 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9c70)));
    t35 = (*out_edx);
    t36 = ((struct o_1028c560_v1262 *)edi)->f_4c;
    l_30.f_0 = t36;
    *(&l_38.f_4) = (uintptr_t)(&g_103b9f14);
    l_38.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t36;
    t37 = ((uint32_t)fn_10314d95(-60, (*out_ecx), arg2, (uintptr_t)(&g_103b9f14), 0u, (uintptr_t)((struct o_1028c560_v1262 *)edi), t35, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9f14)));
    t38 = (uint32_t)(*out_ecx);
    t39 = ((struct o_1028c560_v1262 *)edi)->f_50;
    l_3c.f_0 = t39;
    l_40.f_0 = (uintptr_t)(&g_103b9efc);
    l_44.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t38;
    *out_eax = ((uint32_t)fn_10314d95(-72, (*out_ecx), arg2, (uintptr_t)(&g_103b9efc), 0u, (uintptr_t)((struct o_1028c560_v1262 *)edi), t39, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9efc)));
    t40 = (uint32_t)(*out_ecx);
    t41 = (*out_edx);
    t42 = ((struct o_1028c560_v1262 *)edi)->f_54;
    l_48.f_0 = t42;
    l_4c.f_0 = (uintptr_t)(&g_103b9e6c);
    l_50.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = t42;
    *out_ecx = t40;
    t43 = ((uint32_t)fn_10314d95(-84, (*out_ecx), arg2, (uintptr_t)(&g_103b9e6c), 0u, (uintptr_t)((struct o_1028c560_v1262 *)edi), t41, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9e6c)));
    t44 = (uint32_t)(*out_ecx);
    t45 = (uint32_t)(*out_edx);
    l_54.f_0 = (uintptr_t)((struct o_1028c560_v1262 *)edi);
    *out_ecx = t44;
    *out_edx = t45;
    t46 = (sqmdIOWriteShaders_compute_helper((struct o_102778d0_0 *)((struct o_1028c560_v1262 *)edi), out_eax), (*out_eax));
    t47 = (uint32_t)(*out_ecx);
    t48 = (uint32_t)(*out_edx);
    if (((uint8_t)t46) == 0u)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
    E_1028cab1:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9c40);
        al_m1c = (uintptr_t)(&g_103b9c40);
    }
    else
    {
        eax = t46;
        ecx = t47;
        edx = t48;
    E_1028caaa:;
        *(&l_28.f_4) = (uintptr_t)(&g_103b9c58);
        al_m1c = (uintptr_t)(&g_103b9c58);
    }
E_1028cab6:;
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t49 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, al_m1c, 0u, (uintptr_t)((struct o_1028c560_v1339 *)edi), edx, 0u, out_eax, out_ecx, out_edx, arg2, al_m1c));
    t50 = (uint32_t)(*out_ecx);
    t51 = (uint32_t)(*out_edx);
    *(&l_28.f_4) = (uintptr_t)((struct o_1028c560_v1339 *)edi);
    *out_ecx = t50;
    *out_edx = t51;
    t52 = (sqmdIOWriteShaders_compute_helper_a((struct o_10277900_0 *)((struct o_1028c560_v1339 *)edi), out_eax), (*out_eax));
    t53 = (uint32_t)(*out_ecx);
    t54 = (*out_edx);
    l_28.f_0 = t52;
    *(&l_30.f_4) = (uintptr_t)(&g_103b9c28);
    l_30.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t53;
    t55 = ((uint32_t)fn_10314d95(-52, (*out_ecx), arg2, (uintptr_t)(&g_103b9c28), 0u, (uintptr_t)((struct o_1028c560_v1339 *)edi), t54, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9c28)));
    t56 = (*out_ecx);
    t57 = (uint32_t)(*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
    al_m4 = l_c;
    goto L_1028cb08;
L_1028ca3b:;
E_1028ca3b:;
    *(&l_28.f_4) = eax;
    l_28.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t26 = ((XI_AT(-12) sqmdModelFindTextureTag((struct o_10279e80_0 *)arg1, eax, (*out_esi), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), pnx_callee_eax);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *(&l_30.f_4) = t26;
    l_30.f_0 = (uintptr_t)(&g_103b9cb8);
    *(&l_38.f_4) = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_ecx = t27;
    *out_eax = ((uint32_t)fn_10314d95(-56, (*out_ecx), arg2, (uintptr_t)(&g_103b9cb8), 0u, edi, t28, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9cb8)));
    t29 = (*out_ecx);
    t30 = (uint32_t)(*out_edx);
    ecx = t29;
    edx = t30;
    goto L_1028ca61;
L_1028ca53:;
E_1028ca53:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9c88);
    al_m1c = (uintptr_t)(&g_103b9c88);
    goto L_1028ca58;
L_1028cad9:;
E_1028cad9:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9c04);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t14 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9c04), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9c04)));
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    al_m4 = l_c;
    goto L_1028cb08;
L_1028cae9:;
E_1028cae9:;
    *(&l_28.f_4) = (uintptr_t)(&g_103b9bd8);
    l_28.f_0 = arg2;
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    t11 = ((uint32_t)fn_10314d95(-44, (*out_ecx), arg2, (uintptr_t)(&g_103b9bd8), 0u, edi, edx, 0u, out_eax, out_ecx, out_edx, arg2, (uintptr_t)(&g_103b9bd8)));
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    al_m4 = l_c;
    goto L_1028cb08;
L_1028caf9:;
E_1028caf9:;
    *(&l_28.f_4) = eax;
    l_28.f_0 = (uintptr_t)(&g_103b9bb4);
    al_m1c = eax;
    al_m20 = (uintptr_t)(&g_103b9bb4);
    goto L_1028caff;
}

#undef fn_10314d95
#undef l_10
#undef l_18
#undef l_1c
#undef l_20
#undef l_28
#undef l_30
#undef l_38
#undef l_3c
#undef l_4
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdIOWriteShaders(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) sqmdIOWriteShaders(((a0) == 0x1028c57au ? 1u : (a0) == 0x1028c59eu ? 2u : (a0) == 0x1028c5d6u ? 3u : (a0) == 0x1028c5ddu ? 4u : (a0) == 0x1028c5fcu ? 5u : (a0) == 0x1028c612u ? 6u : (a0) == 0x1028c619u ? 7u : (a0) == 0x1028c643u ? 8u : (a0) == 0x1028c64au ? 9u : (a0) == 0x1028c674u ? 10u : (a0) == 0x1028c67bu ? 11u : (a0) == 0x1028c6b9u ? 12u : (a0) == 0x1028c6c0u ? 13u : (a0) == 0x1028c6d6u ? 14u : (a0) == 0x1028c6ddu ? 15u : (a0) == 0x1028c71eu ? 16u : (a0) == 0x1028c7d0u ? 17u : (a0) == 0x1028c7d7u ? 18u : (a0) == 0x1028c7dcu ? 19u : (a0) == 0x1028c7efu ? 20u : (a0) == 0x1028c802u ? 21u : (a0) == 0x1028c815u ? 22u : (a0) == 0x1028c834u ? 23u : (a0) == 0x1028c84au ? 24u : (a0) == 0x1028c851u ? 25u : (a0) == 0x1028c895u ? 26u : (a0) == 0x1028c8f5u ? 27u : (a0) == 0x1028c927u ? 28u : (a0) == 0x1028c92cu ? 29u : (a0) == 0x1028c992u ? 30u : (a0) == 0x1028c9b1u ? 31u : (a0) == 0x1028c9c7u ? 32u : (a0) == 0x1028c9ceu ? 33u : (a0) == 0x1028c9e4u ? 34u : (a0) == 0x1028c9f2u ? 35u : (a0) == 0x1028ca11u ? 36u : (a0) == 0x1028ca27u ? 37u : (a0) == 0x1028ca2eu ? 38u : (a0) == 0x1028ca34u ? 39u : (a0) == 0x1028ca3bu ? 40u : (a0) == 0x1028ca53u ? 41u : (a0) == 0x1028ca58u ? 42u : (a0) == 0x1028ca61u ? 43u : (a0) == 0x1028caaau ? 44u : (a0) == 0x1028cab1u ? 45u : (a0) == 0x1028cab6u ? 46u : (a0) == 0x1028cad9u ? 47u : (a0) == 0x1028cae9u ? 48u : (a0) == 0x1028caf9u ? 49u : (a0) == 0x1028caffu ? 50u : (a0) == 0x1028cb08u ? 51u : (a0) == 0x1028cb2au ? 52u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10278010_v1035 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
