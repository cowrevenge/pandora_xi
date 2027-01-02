/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016fcd0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ParseZoneMeshData_1016fcd0.h"
#include "KO_RectData_RotClamp_10170b30.h"
#include "Mem_AllocObject_10028640.h"
#include "ParseZoneMeshData_inner_step_10170e80.h"
#include "ParseZoneMeshData_step_AllocObject_10170c80.h"
#include "ParseZoneMeshData_step_FindByName_1003acd0.h"
#include "ParseZoneMeshData_step_FindInScope_1003adc0.h"
#include "ParseZoneMeshData_step_FindInScope_a_1003ad40.h"
#include "Util_Copy16Bytes_10039810.h"

uintptr_t ParseZoneMeshData(uint32_t pnx_entry, void *self, uintptr_t arg4, struct o_100013c0_t3 *arg1, struct o_1016fcd0_4 *arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0xc, uintptr_t arg_0x18, uint32_t arg_0x1c, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_n22962 **)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1016fcd0_v1677 **)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_1016fcd0_v1880 **)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(void **)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_1016fcd0_v1938 **)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n23189 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6146 l_58;
    struct o_n22962 *l_54;
    struct o_1016fcd0_v1677 *l_50;
    struct o_1016fcd0_v1880 *l_4c;
    void *l_48;
    struct o_1016fcd0_v1938 *l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    uint32_t l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_n23189 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d112;
    double d113;
    double d114;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d40;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_4c;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_6c;
    uintptr_t loc_70;
    uintptr_t loc_74;
    int64_t q85;
    uintptr_t t1;
    uint32_t t10;
    struct o_1016fcd0_v1880 *t100;
    struct o_1002dc10_v2476 *t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    struct o_10005a40_v6471 **t110;
    uintptr_t t111;
    struct o_1016fcd0_v1938 *t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t119;
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uint32_t t124;
    struct o_10005a40_v6471 **t125;
    uintptr_t t126;
    uintptr_t t127;
    uint32_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t130;
    struct o_1002dc10_v2476 *t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    struct o_10005a40_v6471 *t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    struct o_1002dc10_v2476 *t143;
    uint32_t t144;
    uint32_t t145;
    uintptr_t t146;
    uint32_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uint32_t t156;
    struct o_10005a40_v6471 **t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    struct o_10049570_r *t161;
    uintptr_t t162;
    uint32_t t163;
    uintptr_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    struct o_1016fcd0_v1090 *t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    struct o_1016fcd0_v1677 *t174;
    struct o_1016fcd0_v1677 *t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uintptr_t t185;
    struct o_1016fcd0_v1707 *t186;
    struct o_1016fcd0_v1707 *t187;
    struct o_1016fcd0_v1677 *t188;
    struct o_1016fcd0_v1677 *t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uintptr_t t21;
    uint32_t t210;
    uintptr_t t211;
    struct o_1016fcd0_v1707 *t212;
    struct o_1016fcd0_v1707 *t213;
    struct o_1016fcd0_v1677 *t214;
    struct o_1016fcd0_v1677 *t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uintptr_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    struct o_1016fcd0_v1677 *t228;
    struct o_1016fcd0_v1677 *t229;
    uint32_t t230;
    struct o_1002dc10_v2476 *t231;
    uintptr_t t232;
    uintptr_t t233;
    uint32_t t234;
    uintptr_t t235;
    struct o_10005a40_v6471 *t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    struct o_1002dc10_v2476 *t240;
    uint32_t t241;
    uintptr_t t242;
    uint32_t t243;
    uintptr_t t244;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t41;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    struct o_10005a40_v6146 *t62;
    struct o_1016fcd0_v1255 *t63;
    uintptr_t t64;
    uint32_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1000f790_1 *t7;
    struct o_1016fcd0_v1255 *t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint32_t t78;
    uintptr_t t79;
    uint32_t t8;
    uint32_t t80;
    uintptr_t t81;
    uint32_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uint32_t t92;
    struct o_10005a40_v6471 **t93;
    uintptr_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            self = l_48;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1016fcf9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            in_ebp = l_5c.f_0;
            in_ebx = l_58.f_0;
            self = l_48;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            *out_ebp = l_5c.f_0;
            *out_ebx = l_58.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_1016fd1a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            goto E_1016fd1c;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_34 = l_34.f_0;
            loc_2c = l_2c.f_0;
            goto E_1016fd47;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016fd50;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1016fd63;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_30 = l_30.f_0;
            goto E_1016fd6a;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fdb3;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fdb6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fdbd;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            goto E_1016fddd;
        case 12:
            eax = (*out_eax);
            ebx = machine_ebx;
            goto E_1016fde7;
        case 13:
            eax = (*out_eax);
            ebx = machine_ebx;
            goto E_1016fdee;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            goto E_1016fdf5;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            goto E_1016fdfc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fe1c;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fe21;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fe35;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            goto E_1016fe65;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016feae;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016feb1;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016ffb1;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1016ffc1;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016ffc9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016ffd7;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016fff3;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1016ffff;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1017001c;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1017002f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1017003f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170049;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017005e;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170062;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017006c;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_10170074;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1017007b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_10170092;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_1017009a;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_101700a2;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_101700a8;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            goto E_101700c8;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_28 = l_28.f_0;
            goto E_101700dd;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_28 = l_28.f_0;
            goto E_101700ed;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017010f;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_1017014e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017015c;
        case 47:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170164;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170168;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017016a;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017017b;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170182;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170192;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170195;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101701a5;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101701ad;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101701b3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_101701bd;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101701ce;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101701d4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170237;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017023c;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017024e;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170254;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101702a9;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101702b5;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101702ed;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101702f5;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170306;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170319;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017031d;
        case 71:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170329;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uintptr_t)l_4c;
            goto E_1017032c;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_4c = (uintptr_t)l_4c;
            goto E_1017037d;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170389;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017039a;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101703c7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101703cf;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101703f3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101703f7;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101703ff;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170407;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017040e;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017041a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_44 = (uintptr_t)l_44;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017045b;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170465;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170467;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017046d;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170481;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704ac;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704b4;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704c1;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704d4;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704d8;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101704fe;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170503;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_1017052c;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170535;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170539;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170548;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017055b;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017055f;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_10170568;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_10170598;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705a1;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705bf;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705c5;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705ce;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705d2;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705d6;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705da;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705e4;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_101705f3;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017062a;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170632;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170635;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170648;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017064c;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_10170681;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_10170696;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_1017069e;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_101706a6;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170751;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170759;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017075f;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170772;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = (uintptr_t)l_50;
            goto E_1017078d;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170827;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_50 = (uintptr_t)l_50;
            goto E_101708c6;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170960;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_101709fa;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a08;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_10170a1f;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            loc_50 = (uintptr_t)l_50;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_2c = l_2c.f_0;
            goto E_10170a4a;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a56;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_74 = l_74.f_0;
            loc_70 = l_70.f_0;
            loc_6c = l_6c.f_0;
            loc_68 = l_68.f_0;
            goto E_10170a58;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a61;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a65;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a74;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a87;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170a8b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_10170a94;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_54 = (uintptr_t)l_54;
            goto E_10170ac4;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_10170acd;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28.f_0;
            goto E_10170aea;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_28 = l_28.f_0;
            goto E_10170afc;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_38 = l_38;
            loc_28 = l_28.f_0;
            goto E_10170b10;
        default:
            break;
    }
    l_58.f_0 = in_ebx;
    l_5c.f_0 = in_ebp;
    l_48 = self;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    t1 = (uint32_t)arg2->f_0_4 & 0xffffffu;
    l_2c.f_0 = t1;
    t2 = arg2->f_3_1;
    l_34.f_0 = t2;
    if (((int32_t)arg2->f_3_1) < 5)
    {
        eax = t1;
        edx = in_edx;
        loc_58 = in_ebx;
        loc_5c = in_ebp;
        loc_48 = (uintptr_t)self;
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_2c = t1;
        loc_34 = t2;
    }
    else
    {
        eax = t1;
        loc_2c = t1;
        loc_34 = t2;
    E_1016fcf9:;
        t3 = g_10376ac0[(int32_t)(arg2->f_5_1 ^ 0xf0u)];
        if (((int32_t)((uint32_t)eax - 8u)) <= 0)
        {
            eax = (uint32_t)eax - 8u;
            edx = 0u;
            loc_58 = in_ebx;
            loc_5c = in_ebp;
            loc_48 = (uintptr_t)self;
            loc_60 = in_esi;
            loc_64 = in_edi;
        }
        else
        {
            eax = (uint32_t)eax - 8u;
            esi = t3;
        E_1016fd1a:;
            edx = 0u;
            ebx = eax;
            ebp = (uintptr_t)(&arg2->a_8[0]);
            loc_58 = in_ebx;
            loc_5c = in_ebp;
            loc_48 = (uintptr_t)self;
            loc_60 = in_esi;
            loc_64 = in_edi;
        L_1016fd1c:;
        E_1016fd1c:;
            t4 = ((uint32_t)edx + (uint32_t)esi) + 1u;
            t5 = (((uint32_t)((uint8_t)esi)) << 8u) | ((uint8_t)esi);
            ((struct o_10001240_v247 *)ebp)->f_0 = (uint8_t)((uint8_t)(((struct o_10001240_v247 *)ebp)->f_0 ^ ((uint32_t)(((int32_t)t5) >> (((t4 & 7u) < 0x20u) ? (t4 & 7u) : 0x1fu)))));
            if (ebx != 1u)
            {
                ebx = (uint32_t)ebx - 1u;
                ebp = (uintptr_t)(&((struct o_10001240_v247 *)ebp)->p_1);
                esi = ((uint32_t)edx + t4) + 2u;
                edx = (uint32_t)edx + 2u;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_48 = (uintptr_t)l_48;
                loc_60 = l_60.f_0;
                loc_64 = l_64.f_0;
                loc_2c = l_2c.f_0;
                loc_34 = l_34.f_0;
                goto L_1016fd1c;
            }
            eax = (uint32_t)(((int32_t)t5) >> (((t4 & 7u) < 0x20u) ? (t4 & 7u) : 0x1fu));
            edx = (uint32_t)edx + 2u;
            loc_58 = l_58.f_0;
            loc_5c = l_5c.f_0;
            loc_48 = (uintptr_t)l_48;
            loc_60 = l_60.f_0;
            loc_64 = l_64.f_0;
            loc_2c = l_2c.f_0;
            loc_34 = l_34.f_0;
        }
    }
E_1016fd47:;
    t6 = (XI_AT(-104) ParseZoneMeshData_step_AllocObject(0u, (struct o_10170c80_1 *)((struct o_1016fcd0_v1023 *)loc_48), in_df, eax, (*out_edi), edx, (*out_esi), (struct x_XiDateTime *)eax, (*out_edi), (struct o_10170c80_1 *)(*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t6;
E_1016fd50:;
    l_30.f_0 = eax;
    if (arg_0x1c != 0u)
    {
        ebx = eax;
        loc_30 = eax;
    }
    else
    {
        ebx = eax;
        loc_30 = eax;
    E_1016fd63:;
        ((struct o_1016fcd0_v1043 *)ebx)->f_dd = (uint8_t)1u;
        loc_30 = l_30.f_0;
    }
E_1016fd6a:;
    t7 = ((struct o_1000f790_1 *)arg_0x18);
    ((struct o_1016fcd0_v1045 *)ebx)->f_4 = (uintptr_t)arg2;
    ((struct o_1016fcd0_v1045 *)ebx)->f_e0 = t7->f_0;
    t8 = t7->f_4;
    ((struct o_1016fcd0_v1045 *)ebx)->f_e4 = t8;
    t9 = t7->f_8;
    ((struct o_1016fcd0_v1045 *)ebx)->f_e8 = t9;
    t10 = t7->f_c;
    ((struct o_1016fcd0_v1045 *)ebx)->f_ec = t10;
    ((struct o_1016fcd0_v1045 *)ebx)->f_40 = 0u;
    t11 = arg2->f_4_4;
    ((struct o_1016fcd0_v1045 *)ebx)->f_68 = 0u;
    ((struct o_1016fcd0_v1045 *)ebx)->f_20 = 0x152u;
    ((struct o_1016fcd0_v1045 *)ebx)->f_1c = (uint32_t)((uint8_t)t11);
    if (((uint8_t)t11) == 1u)
    {
        goto L_1016fe1c;
    }
    eax = ((uint8_t)t11) - 1u;
E_1016fdb3:;
    if (eax == 1u)
    {
        goto L_1016fdbd;
    }
E_1016fdb6:;
    ecx = 4u;
L_1016fe21:;
E_1016fe21:;
    ((struct o_1016fcd0_v1067 *)ebx)->f_2c = ecx;
    ((struct o_1016fcd0_v1067 *)ebx)->f_24 = 0x24u;
    ((struct o_1016fcd0_v1067 *)ebx)->f_28 = 0x24u;
    ((struct o_1016fcd0_v1067 *)ebx)->f_38 = 0x24u;
    ((struct o_1016fcd0_v1067 *)ebx)->f_3c = ecx;
L_1016fe35:;
E_1016fe35:;
    t13 = l_2c.f_0;
    ((struct o_1016fcd0_v1074 *)ebx)->f_30 = 0x144u;
    ((struct o_1016fcd0_v1074 *)ebx)->f_34 = 0x1cu;
    l_68.f_0 = (uintptr_t)(&arg2->a_8[0]);
    t14 = arg2->f_5_1 ^ 0xf0u;
    l_6c.f_0 = t14;
    l_70.f_0 = t13;
    t15 = arg2->f_4_4;
    l_74.f_0 = t15;
    ParseZoneMeshData_inner_step((uintptr_t)(&arg2->a_8[0]), t13, t14, t15);
E_1016fe65:;
    t16 = ((struct o_1016fcd0_v1086 *)ebx)->f_4->f_10;
    t17 = ((struct o_1016fcd0_v1086 *)ebx)->f_4;
    ((struct o_1016fcd0_v1086 *)ebx)->f_8 = t16;
    t18 = t17->f_14;
    ((struct o_1016fcd0_v1086 *)ebx)->f_c = t18;
    t19 = t17->f_18;
    ((struct o_1016fcd0_v1086 *)ebx)->f_10 = t19;
    t20 = t17->f_1c;
    ((struct o_1016fcd0_v1086 *)ebx)->f_14 = t20;
    t21 = arg_0xc;
    ((struct o_1016fcd0_v1086 *)ebx)->f_18 = t21;
    t22 = arg2->f_20;
    ((struct o_1016fcd0_v1086 *)ebx)->f_44 = t22;
    esi = (uintptr_t)(&arg2->a_24[0]);
    edi = (uintptr_t)(&((struct o_1016fcd0_v1086 *)ebx)->p_48);
    ecx = 6u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)l_34.f_0) < 2)
    {
        eax = (uintptr_t)(&((struct o_1016fcd0_v1086 *)ebx)->p_48);
        ecx = 9u;
    }
    else
    {
        eax = (uintptr_t)(&((struct o_1016fcd0_v1086 *)ebx)->p_48);
    E_1016feae:;
        ecx = ((struct o_100d2f40_1 *)ebx)->f_44;
    }
E_1016feb1:;
    l_40.f_0 = ecx;
    ((struct o_1016fcd0_v1119 *)ebx)->f_70 = *(uint32_t *)&((struct o_100cfc10_v179 *)eax)->f_0;
    d23 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
    ((struct o_1016fcd0_v1119 *)ebx)->f_74 = (float)((float)d23);
    d24 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
    ((struct o_1016fcd0_v1119 *)ebx)->f_78 = (float)((float)d24);
    d25 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
    ((struct o_1016fcd0_v1119 *)ebx)->f_7c = (float)((float)d25);
    d26 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
    ((struct o_1016fcd0_v1119 *)ebx)->f_80 = (float)((float)d26);
    d27 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
    ((struct o_1016fcd0_v1119 *)ebx)->f_84 = (float)((float)d27);
    d28 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
    ((struct o_1016fcd0_v1119 *)ebx)->f_88 = (float)((float)d28);
    d29 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
    ((struct o_1016fcd0_v1119 *)ebx)->f_8c = (float)((float)d29);
    d30 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
    ((struct o_1016fcd0_v1119 *)ebx)->f_90 = (float)((float)d30);
    ((struct o_1016fcd0_v1119 *)ebx)->f_94 = *(uint32_t *)&((struct o_100cfc10_v179 *)eax)->f_0;
    d31 = (double)((struct o_100cfc10_v179 *)eax)->f_8;
    ((struct o_1016fcd0_v1119 *)ebx)->f_98 = (float)((float)d31);
    d32 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
    ((struct o_1016fcd0_v1119 *)ebx)->f_9c = (float)((float)d32);
    ((struct o_1016fcd0_v1119 *)ebx)->f_a0 = *(uint32_t *)&((struct o_100cfc10_v179 *)eax)->f_0;
    d33 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
    ((struct o_1016fcd0_v1119 *)ebx)->f_a4 = (float)((float)d33);
    d34 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
    ((struct o_1016fcd0_v1119 *)ebx)->f_a8 = (float)((float)d34);
    d35 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
    ((struct o_1016fcd0_v1119 *)ebx)->f_ac = (float)((float)d35);
    d36 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
    ((struct o_1016fcd0_v1119 *)ebx)->f_b0 = (float)((float)d36);
    d37 = (double)((struct o_100cfc10_v179 *)eax)->f_14;
    ((struct o_1016fcd0_v1119 *)ebx)->f_b4 = (float)((float)d37);
    d38 = (double)((struct o_100cfc10_v179 *)eax)->f_4;
    ((struct o_1016fcd0_v1119 *)ebx)->f_b8 = (float)((float)d38);
    d39 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
    ((struct o_1016fcd0_v1119 *)ebx)->f_bc = (float)((float)d39);
    d40 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
    ((struct o_1016fcd0_v1119 *)ebx)->f_c0 = (float)((float)d40);
    t41 = *(uint32_t *)&((struct o_100cfc10_v179 *)eax)->f_0;
    ((struct o_1016fcd0_v1119 *)ebx)->f_c4 = t41;
    d42 = (double)((struct o_100cfc10_v179 *)eax)->f_c;
    ((struct o_1016fcd0_v1119 *)ebx)->f_c8 = (float)((float)d42);
    d43 = (double)((struct o_100cfc10_v179 *)eax)->f_10;
    ((struct o_1016fcd0_v1119 *)ebx)->f_cc = (float)((float)d43);
    d44 = xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)eax)->f_14) - ((double)((struct o_100cfc10_v179 *)eax)->f_10));
    d45 = xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)eax)->f_c) - ((double)((struct o_100cfc10_v179 *)eax)->f_8));
    d46 = xi_fr(pnx_fcw, ((double)((struct o_100cfc10_v179 *)eax)->f_4) - ((double)((struct o_100cfc10_v179 *)eax)->f_0));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 * d44) + xi_fr(pnx_fcw, d45 * d45)) + xi_fr(pnx_fcw, d46 * d46));
    if (d47 == ((double)g_103295d8))
    {
        edx = t41;
        x0 = d47;
    E_1016ffc1:;
        ((struct o_10096640_v1072 *)ebx)->f_d4 = 0u;
    }
    else
    {
        edx = t41;
        x0 = d47;
    E_1016ffb1:;
        d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sqrt(x0)) * ((double)g_10329a08));
        ((struct o_10041a40_v22 *)ebx)->f_d4 = (float)((float)d48);
    }
E_1016ffc9:;
    l_68.f_0 = 4u;
    l_6c.f_0 = (uint32_t)((uint32_t)ecx * 0x24u);
    t49 = (uint32_t)(XI_AT(-112) Mem_AllocObject(ecx, (uint32_t)ecx * 0x24u, 4u, edx, out_ecx, out_edx));
    t50 = (uint32_t)(*out_edx);
    eax = t49;
    edx = t50;
E_1016ffd7:;
    ((struct o_1016fcd0_v1187 *)ebx)->f_60 = eax;
    t51 = g_10631f24;
    arg_0xc = eax;
    t52 = ((struct o_10013ad0_v170 *)t51)->f_39498;
    if (t52 != 0u)
    {
    E_1016fff3:;
        if (arg4 != 0)
        {
        E_1016ffff:;
            t53 = l_40.f_0;
            arg_0x18 = 0u;
            l_38 = 0u;
            arg_0x1c = 0u;
            if (((int32_t)t53) <= 0)
            {
                goto L_101700c8;
            }
            loc_38 = 0u;
        L_1017001c:;
        E_1017001c:;
            if ((*(uintptr_t *)((unsigned char *)arg2 + XI_BY(0x3c, 0x78) + ((int32_t)arg_0x1c) * XI_BY(4, 8))) == 0)
            {
                edx = arg_0x1c;
            }
            else
            {
                eax = *(uintptr_t *)((unsigned char *)arg2 + XI_BY(0x3c, 0x78) + ((int32_t)arg_0x1c) * XI_BY(4, 8));
                edx = arg_0x1c;
            E_1017002f:;
                if (((int32_t)(*(uint32_t *)(eax + ((struct o_10005a40_v7412 *)ebx)->f_4))) <= 0)
                {
                    goto L_1017007b;
                }
                ebp = ((uint32_t)eax + (uint32_t)((struct o_10005a40_v7412 *)ebx)->f_4) + 0x20u;
                esi = (uint32_t)eax + (uint32_t)((struct o_10005a40_v7412 *)ebx)->f_4;
                eax = *(uint32_t *)(eax + ((struct o_10005a40_v7412 *)ebx)->f_4);
                edi = 0u;
            L_1017003f:;
            E_1017003f:;
                l_68.f_0 = ebp;
                *out_eax = eax;
                t54 = Util_Copy16Bytes((uintptr_t)(((unsigned char *)&l_24 + 4)), ebp, edx, out_ecx, out_edx);
                eax = t54;
            E_10170049:;
                l_68.f_0 = arg4;
                l_6c.f_0 = (uintptr_t)(((unsigned char *)&l_24 + 4));
                *out_eax = eax;
                *out_edx = (uintptr_t)(((unsigned char *)&l_24 + 4));
                t55 = (XI_AT(-112) ParseZoneMeshData_step_FindInScope((void *)g_1047b970, (uintptr_t)(((unsigned char *)&l_24 + 4)), arg4, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
            E_1017005e:;
                if (eax == 0)
                {
                E_1017006c:;
                    arg_0x18 = 1u;
                    loc_38 = l_38;
                }
                else
                {
                E_10170062:;
                    l_38 = 1u;
                    loc_38 = 1u;
                }
            E_10170074:;
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)(*((uint32_t *)esi))))
                {
                    eax = *((uint32_t *)esi);
                    edi = (uint32_t)edi + 1u;
                    goto L_1017003f;
                }
            }
        L_1017007b:;
        E_1017007b:;
            t57 = arg_0x1c + 1u;
            t58 = arg_0x1c;
            t59 = l_40.f_0;
            arg_0x1c = t57;
            if (((int32_t)(t58 + 1u)) < ((int32_t)t59))
            {
                goto L_1017001c;
            }
        E_10170092:;
            if (arg_0x18 == 0)
            {
            E_1017009a:;
                if (loc_38 != 0u)
                {
                E_101700a2:;
                    t60 = ((struct o_10071f80_v7 *)ebx)->f_1c;
                    if (t60 == 1u)
                    {
                    E_101700a8:;
                        ((struct o_1016fcd0_v1243 *)ebx)->f_1c = 3u;
                        ((struct o_1016fcd0_v1243 *)ebx)->f_20 = 0x152u;
                        ((struct o_1016fcd0_v1243 *)ebx)->f_24 = 0x24u;
                        ((struct o_1016fcd0_v1243 *)ebx)->f_28 = 0x24u;
                        ((struct o_1016fcd0_v1243 *)ebx)->f_2c = 5u;
                    }
                }
            }
        }
    }
L_101700c8:;
E_101700c8:;
    t61 = l_40.f_0;
    arg_0x1c = 0u;
    if (((int32_t)t61) <= 0)
    {
        goto L_10170b10;
    }
    ecx = 0u;
L_101700dd:;
E_101700dd:;
    if ((*(uintptr_t *)((unsigned char *)arg2 + XI_BY(0x3c, 0x78) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))) != 0)
    {
        eax = *(uintptr_t *)((unsigned char *)arg2 + XI_BY(0x3c, 0x78) + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
    E_101700ed:;
        l_68.f_0 = 4u;
        t62 = (struct o_10005a40_v6146 *)XI_NARROW((uint32_t)eax + ((struct o_1016fcd0_v1254 *)ebx)->f_4);
        t63 = ((struct o_1016fcd0_v1255 *)arg_0xc);
        arg_0x18 = (uintptr_t)t62;
        t64 = t62->f_0;
        t63->f_0 = t64;
        l_6c.f_0 = (uint32_t)((uint32_t)t64 * 0xc0u);
        t65 = (uint32_t)(XI_AT(-112) Mem_AllocObject((uint32_t)t64 * 0xc0u, (uint32_t)t64 * 0xc0u, l_68.f_0, edx, out_ecx, out_edx));
        eax = t65;
        esi = (uintptr_t)t62;
        edi = (uintptr_t)t63;
    E_1017010f:;
        ((struct o_10005a40_v7412 *)edi)->f_4 = eax;
        t66 = esi;
        t67 = (uintptr_t)((struct o_10005a40_v7412 *)edi);
        esi = (uint32_t)t66 + 4u;
        edi = (uint32_t)t67 + 8u;
        ecx = 6u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        t68 = (uintptr_t)(&((struct o_10062900_v357 *)arg_0x18)->p_20);
        l_34.f_0 = t68;
        t69 = ((struct o_10062900_v357 *)arg_0x18)->f_1c;
        t70 = ((struct o_1016fcd0_v1255 *)arg_0xc);
        t71 = ((struct o_1016fcd0_v1255 *)arg_0xc)->f_0;
        t70->f_20 = t69;
        l_28.f_0 = 0u;
        if (((int32_t)t71) <= 0)
        {
            edx = t69;
            goto L_10170aea;
        }
        edx = t69;
        ebp = eax;
        eax = (uintptr_t)t70;
        loc_28 = 0u;
    L_1017014e:;
    E_1017014e:;
        t72 = l_34.f_0;
        l_68.f_0 = t72;
        Util_Copy16Bytes((uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18))), t72, edx, out_ecx, out_edx);
        t73 = (uint32_t)(*out_edx);
        edx = t73;
        esi = t72;
    E_1017015c:;
        if (arg1 == 0)
        {
        E_10170168:;
            eax = 0u;
        }
        else
        {
        E_10170164:;
            eax = arg1->f_0;
        }
    E_1017016a:;
        l_68.f_0 = eax;
        l_6c.f_0 = (uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18)));
        *out_eax = (uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18)));
        *out_edx = edx;
        t74 = (XI_AT(-112) ParseZoneMeshData_step_FindInScope_a((void *)g_1047b970, (uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18))), eax, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t75 = (*out_edx);
        eax = t74;
        edx = t75;
    E_1017017b:;
        ((struct o_10005a40_v7412 *)ebp)->f_4 = eax;
        if (eax == 0)
        {
        E_10170182:;
            l_68.f_0 = (uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18)));
            *out_ebx = ebx;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t76 = (XI_AT(-108) ParseZoneMeshData_step_FindByName(0u, (struct o_10002760_0 *)g_1047b970, (uintptr_t)(((unsigned char *)&l_24 + XI_BY(0x14, 0x18))), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (struct o_10002760_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t76;
        E_10170192:;
            ((struct o_10005a40_v7412 *)ebp)->f_4 = eax;
        }
    E_10170195:;
        if (((struct o_10013ad0_v170 *)g_10631f24)->f_39498 != 0u)
        {
            eax = ((struct o_10013ad0_v170 *)g_10631f24)->f_39498;
            edx = g_10631f24;
        E_101701a5:;
            if (arg4 != 0)
            {
            E_101701ad:;
                t77 = ((struct o_1016fcd0_v1254 *)ebx)->f_1c;
                if (t77 == 3u)
                {
                E_101701b3:;
                    l_68.f_0 = esi;
                    Util_Copy16Bytes((uintptr_t)(((unsigned char *)&l_24 + 4)), esi, edx, out_ecx, out_edx);
                    t78 = (uint32_t)(*out_edx);
                    edx = t78;
                E_101701bd:;
                    l_68.f_0 = arg4;
                    l_6c.f_0 = (uintptr_t)(((unsigned char *)&l_24 + 4));
                    *out_eax = (uintptr_t)(((unsigned char *)&l_24 + 4));
                    t79 = (XI_AT(-112) ParseZoneMeshData_step_FindInScope((void *)g_1047b970, (uintptr_t)(((unsigned char *)&l_24 + 4)), arg4, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    eax = t79;
                E_101701ce:;
                    ((struct o_1016fcd0_v1362 *)ebp)->f_bc = eax;
                }
            }
        }
    E_101701d4:;
        t80 = ((struct o_1016fcd0_v1364 *)esi)->f_10;
        ((struct o_1016fcd0_v1365 *)ebp)->f_c = (uintptr_t)(&((struct o_1016fcd0_v1364 *)esi)->a_14[0]);
        ((struct o_1016fcd0_v1365 *)ebp)->f_8 = (uint32_t)(t80 & 0xfffffffu);
        ((struct o_1016fcd0_v1365 *)ebp)->f_20 = (uint16_t)(((struct o_1016fcd0_v1364 *)esi)->f_10 >> 0x1fu);
        ((struct o_1016fcd0_v1365 *)ebp)->f_22 = (uint16_t)((((struct o_1016fcd0_v1364 *)esi)->f_10 >> 0x1eu) & 1u);
        ((struct o_1016fcd0_v1365 *)ebp)->f_24 = (uint16_t)((((struct o_1016fcd0_v1364 *)esi)->f_10 >> 0x1du) & 1u);
        ((struct o_1016fcd0_v1365 *)ebp)->f_26 = (uint16_t)((((struct o_1016fcd0_v1364 *)esi)->f_10 >> 0x1cu) & 1u);
        t81 = *(uint32_t *)&((struct o_1016fcd0_v1364 *)esi)->a_14[(int32_t)(((struct o_1016fcd0_v1365 *)ebp)->f_8 * ((struct o_1016fcd0_v1254 *)ebx)->f_28)];
        t82 = ((struct o_1016fcd0_v1365 *)ebp)->f_8;
        t83 = ((struct o_1016fcd0_v1254 *)ebx)->f_28;
        ((struct o_1016fcd0_v1365 *)ebp)->f_10 = t81;
        t84 = (uintptr_t)(&((struct o_1016fcd0_v1364 *)esi)->a_18[(int32_t)(t82 * t83)]);
        ((struct o_1016fcd0_v1365 *)ebp)->f_14 = t84;
        if (((struct o_1016fcd0_v1254 *)ebx)->f_1c == 1u)
        {
            ecx = (uintptr_t)(&((struct o_1016fcd0_v1364 *)esi)->a_14[(int32_t)(t82 * t83)]);
            goto L_1017024e;
        }
        eax = ((struct o_1016fcd0_v1254 *)ebx)->f_1c;
        ecx = (uintptr_t)(&((struct o_1016fcd0_v1364 *)esi)->a_14[(int32_t)(t82 * t83)]);
        edx = t81;
    E_10170237:;
        if (eax == 3u)
        {
            goto L_1017024e;
        }
    E_1017023c:;
        q85 = (int64_t)cow_muls(0x55555556u, (uint32_t)edx);
        esi = edx;
        edx = cow_qhi(q85) + (cow_qhi(q85) >> 0x1fu);
    L_10170254:;
    E_10170254:;
        ((struct o_1016fcd0_v1401 *)ebp)->f_18 = edx;
        ((struct o_1016fcd0_v1401 *)ebp)->f_28 = 0u;
        ((struct o_1016fcd0_v1401 *)ebp)->f_2c = 0u;
        t86 = ((uint32_t)ecx + ((((uint32_t)esi + 1u) & 0xfffffffeu) * 2u)) + 4u;
        l_34.f_0 = t86;
        ((struct o_1016fcd0_v1401 *)ebp)->f_b8 = 0u;
        ((struct o_1016fcd0_v1401 *)ebp)->f_b0 = 0u;
        ((struct o_1016fcd0_v1401 *)ebp)->f_b4 = 0u;
        edi = (uintptr_t)(&((struct o_1016fcd0_v1401 *)ebp)->p_30);
        eax = 0u;
        ecx = 0x20u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        if (((struct o_1016fcd0_v1401 *)ebp)->f_8 != 0)
        {
            eax = ((struct o_1016fcd0_v1401 *)ebp)->f_8;
            esi = (uintptr_t)(&((struct o_1016fcd0_v1401 *)ebp)->f_28);
        E_101702a9:;
            if (((struct o_1016fcd0_v1254 *)ebx)->f_1c != 2u)
            {
                ecx = ((struct o_1016fcd0_v1254 *)ebx)->f_1c;
            E_10170503:;
                l_68.f_0 = esi;
                t132 = ((struct o_10002040_t3 *)g_1045666c)->f_928;
                l_6c.f_0 = t132;
                t133 = ((struct o_1016fcd0_v1254 *)ebx)->f_20;
                l_70.f_0 = t133;
                t134 = ((struct o_10002040_t3 *)g_1045666c)->f_924;
                l_74.f_0 = t134;
                if (ecx != 3u)
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = t133;
                    edx = ((struct o_10062900_v318 *)ebp)->f_10;
                    edi = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    loc_68 = esi;
                    loc_6c = t132;
                    loc_70 = t133;
                    loc_74 = t134;
                E_10170a58:;
                    t232 = (uint32_t)edx * ((struct o_1016fcd0_v1254 *)ebx)->f_24;
                    l_78.f_0 = t232;
                    l_7c.f_0 = eax;
                    *out_eax = eax;
                    t233 = XI_CALL_AT(-100, (uintptr_t)((struct o_10057fb0_v25993 *)edi)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)t232, (uintptr_t)loc_74, (uintptr_t)loc_70, (uintptr_t)loc_6c, (uintptr_t)loc_68);
                    eax = t233;
                E_10170a61:;
                    if (((int32_t)eax) >= 0)
                    {
                    E_10170a65:;
                        t234 = ((struct o_1016fcd0_v1254 *)ebx)->f_40 + (((struct o_10064230_v99 *)ebp)->f_10 * ((struct o_1016fcd0_v1254 *)ebx)->f_24);
                        ((struct o_1016fcd0_v1254 *)ebx)->f_40 = t234;
                    L_10170a74:;
                    E_10170a74:;
                        l_68.f_0 = 0u;
                        l_6c.f_0 = (uintptr_t)(&l_54);
                        l_70.f_0 = 0u;
                        l_74.f_0 = 0u;
                        l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        t235 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        t236 = *(*((struct o_10005a40_v6471 ***)esi));
                        t237 = XI_CALL_AT(-100, (uintptr_t)t236->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t236, (uintptr_t)0u, 5u, (uintptr_t)t235, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_54), (uintptr_t)0u);
                        t238 = (*out_ecx);
                        eax = t237;
                        ecx = t238;
                    E_10170a87:;
                        if (((int32_t)eax) < 0)
                        {
                            goto L_10170a74;
                        }
                    E_10170a8b:;
                        if (((int32_t)((struct o_10064230_v99 *)ebp)->f_10) <= 0)
                        {
                            loc_54 = (uintptr_t)l_54;
                            goto L_10170ac4;
                        }
                        edx = 0u;
                        loc_54 = (uintptr_t)l_54;
                    L_10170a94:;
                    E_10170a94:;
                        esi = ((struct o_1016fcd0_v1467 *)ebp)->f_c + (((struct o_1016fcd0_v1467 *)ebp)->f_14[(int32_t)((uint32_t)edx)] * 0x24u);
                        edi = loc_54;
                        ecx = 9u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        t239 = (uintptr_t)(&l_54->a_4[0].p_20);
                        l_54 = (struct o_n22962 *)t239;
                        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)((struct o_1016fcd0_v1467 *)ebp)->f_10))
                        {
                            edx = (uint32_t)edx + 1u;
                            loc_54 = t239;
                            goto L_10170a94;
                        }
                        ecx = t239;
                        loc_54 = t239;
                    L_10170ac4:;
                    E_10170ac4:;
                        t240 = ((struct o_1016fcd0_v1486 *)ebp)->f_28;
                        l_68.f_0 = (uintptr_t)t240;
                        XI_CALL_AT(-100, (uintptr_t)t240->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t240);
                    }
                }
                else
                {
                    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    ecx = t133;
                    edx = ((struct o_10062900_v318 *)ebp)->f_10;
                    edi = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
                    loc_68 = esi;
                    loc_6c = t132;
                    loc_70 = t133;
                    loc_74 = t134;
                E_1017052c:;
                    t135 = (uint32_t)edx * ((struct o_1016fcd0_v1254 *)ebx)->f_24;
                    l_78.f_0 = t135;
                    l_7c.f_0 = eax;
                    *out_eax = eax;
                    t136 = XI_CALL_AT(-100, (uintptr_t)((struct o_10057fb0_v25993 *)edi)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 6u, (uintptr_t)eax, (uintptr_t)t135, (uintptr_t)loc_74, (uintptr_t)loc_70, (uintptr_t)loc_6c, (uintptr_t)loc_68);
                    eax = t136;
                E_10170535:;
                    if (((int32_t)eax) >= 0)
                    {
                    E_10170539:;
                        t137 = ((struct o_1016fcd0_v1254 *)ebx)->f_40 + (((struct o_10064230_v99 *)ebp)->f_10 * ((struct o_1016fcd0_v1254 *)ebx)->f_24);
                        ((struct o_1016fcd0_v1254 *)ebx)->f_40 = t137;
                    L_10170548:;
                    E_10170548:;
                        l_68.f_0 = 0u;
                        l_6c.f_0 = (uintptr_t)(&l_54);
                        l_70.f_0 = 0u;
                        l_74.f_0 = 0u;
                        l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        t138 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                        t139 = *(*((struct o_10005a40_v6471 ***)esi));
                        t140 = XI_CALL_AT(-100, (uintptr_t)t139->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t139, (uintptr_t)0u, 5u, (uintptr_t)t138, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_54), (uintptr_t)0u);
                        t141 = (*out_ecx);
                        eax = t140;
                        ecx = t141;
                    E_1017055b:;
                        if (((int32_t)eax) < 0)
                        {
                            goto L_10170548;
                        }
                    E_1017055f:;
                        if (((int32_t)((struct o_10064230_v99 *)ebp)->f_10) <= 0)
                        {
                            loc_54 = (uintptr_t)l_54;
                            goto L_10170598;
                        }
                        edx = 0u;
                        loc_54 = (uintptr_t)l_54;
                    L_10170568:;
                    E_10170568:;
                        esi = ((struct o_1016fcd0_v1467 *)ebp)->f_c + (((struct o_1016fcd0_v1467 *)ebp)->f_14[(int32_t)((uint32_t)edx)] * 0x24u);
                        edi = loc_54;
                        ecx = 9u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        t142 = (uintptr_t)(&l_54->a_4[0].p_20);
                        l_54 = (struct o_n22962 *)t142;
                        if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)((struct o_1016fcd0_v1467 *)ebp)->f_10))
                        {
                            edx = (uint32_t)edx + 1u;
                            loc_54 = t142;
                            goto L_10170568;
                        }
                        ecx = t142;
                        loc_54 = t142;
                    L_10170598:;
                    E_10170598:;
                        t143 = ((struct o_1016fcd0_v1486 *)ebp)->f_28;
                        l_68.f_0 = (uintptr_t)t143;
                        XI_CALL_AT(-100, (uintptr_t)t143->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)t143);
                    }
                E_101705a1:;
                    t144 = ((struct o_1016fcd0_v1553 *)ebp)->f_14->f_2;
                    t145 = ((struct o_1016fcd0_v1553 *)ebp)->f_14->f_0;
                    t146 = (uintptr_t)((struct o_1016fcd0_v1553 *)ebp)->f_14;
                    t147 = ((struct o_1016fcd0_v1553 *)ebp)->f_10;
                    arg_0x18 = 0u;
                    if (((int32_t)t147) > 2)
                    {
                        eax = t144;
                        ecx = t145;
                        edx = t146;
                        esi = t147;
                    E_101705bf:;
                        esi = (uint32_t)esi - 2u;
                        edi = (uint32_t)edx + 4u;
                    L_101705c5:;
                    E_101705c5:;
                        if (ecx == eax)
                        {
                            edx = *((uint16_t *)edi);
                        }
                        else
                        {
                            edx = *((uint16_t *)edi);
                        E_101705ce:;
                            if (eax != edx)
                            {
                            E_101705d2:;
                                if (edx != ecx)
                                {
                                E_101705d6:;
                                    t148 = arg_0x18;
                                    arg_0x18 = (uint32_t)t148 + 1u;
                                }
                            }
                        }
                    E_101705da:;
                        if (esi != 1u)
                        {
                            ecx = eax;
                            eax = edx;
                            esi = (uint32_t)esi - 1u;
                            edi = (uint32_t)edi + 2u;
                            goto L_101705c5;
                        }
                    }
                E_101705e4:;
                    t149 = arg_0x18;
                    t150 = arg_0x18;
                    ((struct o_10165070_v3943 *)ebp)->f_1c = t149;
                    if (t150 != 0)
                    {
                    E_101705f3:;
                        l_68.f_0 = (uint32_t)((uint32_t)ebp + 0xb4u);
                        t151 = ((struct o_10002040_t3 *)g_1045666c)->f_928;
                        l_2c.f_0 = t151;
                        l_6c.f_0 = t151;
                        l_70.f_0 = 0u;
                        t152 = ((struct o_10002040_t3 *)g_1045666c)->f_924;
                        l_74.f_0 = t152;
                        t153 = (uint32_t)arg_0x18 * 0x90u;
                        l_78.f_0 = t153;
                        t154 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_7c.f_0 = t154;
                        *out_eax = t154;
                        t155 = XI_CALL_AT(-100, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t152, (uintptr_t)0u, 6u, (uintptr_t)t154, (uintptr_t)t153, (uintptr_t)t152, (uintptr_t)0u, (uintptr_t)t151, (uintptr_t)((uint32_t)ebp + 0xb4u));
                        eax = t155;
                        esi = t153;
                        edi = (uint32_t)ebp + 0xb4u;
                    E_1017062a:;
                        if (((int32_t)eax) >= 0)
                        {
                        E_10170632:;
                            t156 = ((struct o_1016fcd0_v1254 *)ebx)->f_40;
                            ((struct o_1016fcd0_v1254 *)ebx)->f_40 = (uint32_t)((uint32_t)esi + t156);
                        L_10170635:;
                        E_10170635:;
                            l_68.f_0 = 0u;
                            l_6c.f_0 = (uintptr_t)(&l_50);
                            l_70.f_0 = 0u;
                            l_74.f_0 = 0u;
                            l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)edi));
                            *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)edi));
                            t157 = *((struct o_10005a40_v6471 ***)edi);
                            t158 = XI_CALL_AT(-100, (uintptr_t)(*t157)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t157), (uintptr_t)0u, 5u, (uintptr_t)t157, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_50), (uintptr_t)0u);
                            eax = t158;
                        E_10170648:;
                            if (((int32_t)eax) < 0)
                            {
                                goto L_10170635;
                            }
                        E_1017064c:;
                            t159 = ((struct o_1016fcd0_v1614 *)ebp)->f_14->f_2;
                            t160 = ((struct o_1016fcd0_v1614 *)ebp)->f_14->f_0;
                            t161 = ((struct o_1016fcd0_v1614 *)ebp)->f_c;
                            arg_0x18 = t159;
                            l_54 = (struct o_n22962 *)t161;
                            l_38 = 0u;
                            l_2c.f_0 = 2u;
                            if (((int32_t)((struct o_1016fcd0_v1614 *)ebp)->f_10) <= 2)
                            {
                                edx = ((struct o_1016fcd0_v1614 *)ebp)->f_10;
                                loc_54 = (uintptr_t)t161;
                                loc_50 = (uintptr_t)l_50;
                                goto L_10170a4a;
                            }
                            eax = t160;
                            ecx = t159;
                            esi = 2u;
                            loc_54 = (uintptr_t)t161;
                            loc_38 = 0u;
                            loc_2c = 2u;
                            loc_50 = (uintptr_t)l_50;
                        L_10170681:;
                        E_10170681:;
                            t162 = ((struct o_1016fcd0_v1626 *)ebp)->f_14[(int32_t)((uint32_t)esi)];
                            l_3c.f_0 = t162;
                            if (eax == ecx)
                            {
                                edx = t162;
                            }
                            else
                            {
                                edx = t162;
                                loc_3c = t162;
                            E_10170696:;
                                if (ecx != edx)
                                {
                                E_1017069e:;
                                    if (edx != eax)
                                    {
                                    E_101706a6:;
                                        t163 = ((struct o_1016fcd0_v1638 *)loc_54)->a_0[(int32_t)((uint32_t)eax)].f_0;
                                        t164 = arg_0x18;
                                        ((struct o_100013c0_t3 *)loc_50)->f_0 = t163;
                                        t165 = l_54->a_4[(int32_t)((uint32_t)eax)].f_0;
                                        l_50->f_4 = t165;
                                        t166 = l_54->a_4[(int32_t)((uint32_t)eax)].f_4;
                                        l_50->f_8 = t166;
                                        t167 = l_54->a_4[(int32_t)((uint32_t)eax)].f_8;
                                        l_50->f_c = t167;
                                        t168 = l_54->a_4[(int32_t)((uint32_t)eax)].f_c;
                                        l_50->f_10 = t168;
                                        t169 = l_54->a_4[(int32_t)((uint32_t)eax)].f_10;
                                        l_50->f_14 = t169;
                                        t170 = l_54->a_4[(int32_t)((uint32_t)eax)].f_14;
                                        l_50->f_18 = t170;
                                        t171 = l_54->a_4[(int32_t)((uint32_t)eax)].f_18;
                                        l_50->f_1c = t171;
                                        t172 = l_54->a_4[(int32_t)((uint32_t)eax)].f_1c;
                                        t173 = l_38;
                                        l_50->f_20 = t172;
                                        if (t173 != 0u)
                                        {
                                            ebx = (uint32_t)eax * 0x24u;
                                            eax = (uintptr_t)l_54;
                                            esi = (uint32_t)t164 * 0x24u;
                                            edi = (uint32_t)loc_3c * 0x24u;
                                        E_10170759:;
                                            ecx = (uint32_t)eax + (uint32_t)esi;
                                            edx = (uint32_t)eax + (uint32_t)edi;
                                        }
                                        else
                                        {
                                            ebx = (uint32_t)eax * 0x24u;
                                            eax = (uintptr_t)l_54;
                                            esi = (uint32_t)t164 * 0x24u;
                                            edi = (uint32_t)loc_3c * 0x24u;
                                        E_10170751:;
                                            ecx = (uint32_t)eax + (uint32_t)edi;
                                            edx = (uint32_t)eax + (uint32_t)esi;
                                        }
                                    E_1017075f:;
                                        l_68.f_0 = ecx;
                                        l_6c.f_0 = (uintptr_t)((struct o_10023290_v4 *)edx);
                                        l_70.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)ebx);
                                        t174 = l_50;
                                        l_74.f_0 = (uintptr_t)t174;
                                        KO_RectData_RotClamp((struct o_10170b30_0 *)t174, (struct o_10170b30_1 *)XI_NARROW((uint32_t)eax + (uint32_t)ebx), (uintptr_t)((struct o_10023290_v4 *)edx), ecx, pnx_st, pnx_top, pnx_fcw);
                                    E_10170772:;
                                        t175 = (l_50 + (1));
                                        l_50 = t175;
                                        if (l_38 != 0u)
                                        {
                                            eax = (uintptr_t)t175;
                                            ecx = (uintptr_t)l_54;
                                            loc_50 = (uintptr_t)t175;
                                        E_101708c6:;
                                            t202 = *(uint32_t *)(ecx + edi);
                                            ((struct o_100013c0_t3 *)eax)->f_0 = t202;
                                            t203 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 4 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_4 = t203;
                                            t204 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 8 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_8 = t204;
                                            t205 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 12 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_c = t205;
                                            t206 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 16 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_10 = t206;
                                            t207 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 20 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_14 = t207;
                                            t208 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 24 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_18 = t208;
                                            t209 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 28 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_1c = t209;
                                            t210 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 32 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_20 = t210;
                                            t211 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)ebx))));
                                            l_68.f_0 = t211;
                                            t212 = (struct o_1016fcd0_v1707 *)(((unsigned char *)l_54 + ((int32_t)((uint32_t)esi))));
                                            l_6c.f_0 = (uintptr_t)t212;
                                            t213 = (struct o_1016fcd0_v1707 *)(((unsigned char *)l_54 + ((int32_t)((uint32_t)edi))));
                                            l_70.f_0 = (uintptr_t)t213;
                                            t214 = l_50;
                                            l_74.f_0 = (uintptr_t)t214;
                                            KO_RectData_RotClamp((struct o_10170b30_0 *)t214, (struct o_10170b30_1 *)t213, (uintptr_t)t212, t211, pnx_st, pnx_top, pnx_fcw);
                                        E_10170960:;
                                            t215 = (l_50 + (1));
                                            l_50 = t215;
                                            t216 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + ((int32_t)((uint32_t)esi))));
                                            t215->f_0 = t216;
                                            t217 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 4 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_4 = t217;
                                            t218 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 8 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_8 = t218;
                                            t219 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 12 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_c = t219;
                                            t220 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 16 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_10 = t220;
                                            t221 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 20 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_14 = t221;
                                            t222 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 24 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_18 = t222;
                                            t223 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 28 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_1c = t223;
                                            t224 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 32 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_20 = t224;
                                            t225 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)edi))));
                                            l_68.f_0 = t225;
                                            t226 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)ebx))));
                                            l_6c.f_0 = t226;
                                            t227 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)esi))));
                                            l_70.f_0 = t227;
                                            edx = t226;
                                            loc_68 = t225;
                                            loc_6c = t226;
                                            loc_70 = t227;
                                        }
                                        else
                                        {
                                            eax = (uintptr_t)t175;
                                            ecx = (uintptr_t)l_54;
                                            loc_50 = (uintptr_t)t175;
                                        E_1017078d:;
                                            t176 = *(uint32_t *)(ecx + esi);
                                            ((struct o_100013c0_t3 *)eax)->f_0 = t176;
                                            t177 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 4 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_4 = t177;
                                            t178 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 8 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_8 = t178;
                                            t179 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 12 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_c = t179;
                                            t180 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 16 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_10 = t180;
                                            t181 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 20 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_14 = t181;
                                            t182 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 24 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_18 = t182;
                                            t183 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 28 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_1c = t183;
                                            t184 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 32 + ((int32_t)((uint32_t)esi))));
                                            l_50->f_20 = t184;
                                            t185 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)ebx))));
                                            l_68.f_0 = t185;
                                            t186 = (struct o_1016fcd0_v1707 *)(((unsigned char *)l_54 + ((int32_t)((uint32_t)edi))));
                                            l_6c.f_0 = (uintptr_t)t186;
                                            t187 = (struct o_1016fcd0_v1707 *)(((unsigned char *)l_54 + ((int32_t)((uint32_t)esi))));
                                            l_70.f_0 = (uintptr_t)t187;
                                            t188 = l_50;
                                            l_74.f_0 = (uintptr_t)t188;
                                            KO_RectData_RotClamp((struct o_10170b30_0 *)t188, (struct o_10170b30_1 *)t187, (uintptr_t)t186, t185, pnx_st, pnx_top, pnx_fcw);
                                        E_10170827:;
                                            t189 = (l_50 + (1));
                                            l_50 = t189;
                                            t190 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + ((int32_t)((uint32_t)edi))));
                                            t189->f_0 = t190;
                                            t191 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 4 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_4 = t191;
                                            t192 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 8 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_8 = t192;
                                            t193 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 12 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_c = t193;
                                            t194 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 16 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_10 = t194;
                                            t195 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 20 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_14 = t195;
                                            t196 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 24 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_18 = t196;
                                            t197 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 28 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_1c = t197;
                                            t198 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)l_54 + 32 + ((int32_t)((uint32_t)edi))));
                                            l_50->f_20 = t198;
                                            t199 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)esi))));
                                            l_68.f_0 = t199;
                                            t200 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)ebx))));
                                            l_6c.f_0 = t200;
                                            t201 = (uintptr_t)(((unsigned char *)l_54 + ((int32_t)((uint32_t)edi))));
                                            l_70.f_0 = t201;
                                            edx = t200;
                                            loc_68 = t199;
                                            loc_6c = t200;
                                            loc_70 = t201;
                                        }
                                    E_101709fa:;
                                        t228 = l_50;
                                        l_74.f_0 = (uintptr_t)t228;
                                        KO_RectData_RotClamp((struct o_10170b30_0 *)t228, (struct o_10170b30_1 *)((struct o_10023290_v4 *)loc_70), (uintptr_t)((struct o_10023290_v4 *)loc_6c), (uintptr_t)((struct o_10023290_v4 *)loc_68), pnx_st, pnx_top, pnx_fcw);
                                    E_10170a08:;
                                        t229 = (l_50 + (1));
                                        l_50 = t229;
                                        ecx = arg_0x18;
                                        edx = l_3c.f_0;
                                        ebx = l_30.f_0;
                                        loc_54 = (uintptr_t)l_54;
                                        loc_38 = l_38;
                                        loc_2c = l_2c.f_0;
                                        loc_50 = (uintptr_t)t229;
                                    }
                                }
                            }
                        E_10170a1f:;
                            l_2c.f_0 = (uint32_t)((uint32_t)loc_2c + 1u);
                            l_38 = (uint32_t)(1u - loc_38);
                            t230 = ((struct o_1016fcd0_v1626 *)ebp)->f_10;
                            arg_0x18 = edx;
                            if (((int32_t)((uint32_t)loc_2c + 1u)) < ((int32_t)t230))
                            {
                                eax = ecx;
                                ecx = edx;
                                esi = (uint32_t)loc_2c + 1u;
                                loc_38 = 1u - loc_38;
                                loc_2c = (uint32_t)loc_2c + 1u;
                                goto L_10170681;
                            }
                            edx = t230;
                        L_10170a4a:;
                        E_10170a4a:;
                            t231 = ((struct o_1016fcd0_v1830 *)ebp)->f_b4;
                            l_68.f_0 = (uintptr_t)t231;
                            XI_CALL_AT(-100, (uintptr_t)t231->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t231->f_0, (uintptr_t)0u, 1u, (uintptr_t)t231);
                        E_10170a56:;
                        }
                    }
                }
            }
            else
            {
            E_101702b5:;
                t87 = ((struct o_10002040_t3 *)g_1045666c)->f_924;
                t88 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                t89 = ((struct o_10002040_t3 *)g_1045666c)->f_928;
                arg_0x18 = t87;
                l_68.f_0 = (uint32_t)((uint32_t)ebp + 0xb0u);
                l_6c.f_0 = t89;
                l_70.f_0 = 0u;
                t90 = arg_0x18;
                l_74.f_0 = t90;
                l_78.f_0 = (uint32_t)((uint32_t)eax * 0x18u);
                l_7c.f_0 = t88;
                *out_eax = (uint32_t)eax * 0x18u;
                t91 = XI_CALL_AT(-100, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t88)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)t88, (uintptr_t)0u, 6u, (uintptr_t)t88, (uintptr_t)((uint32_t)eax * 0x18u), (uintptr_t)t90, (uintptr_t)0u, (uintptr_t)t89, (uintptr_t)((uint32_t)ebp + 0xb0u));
                eax = t91;
                esi = (uint32_t)ebp + 0xb0u;
            E_101702ed:;
                if (((int32_t)eax) >= 0)
                {
                E_101702f5:;
                    t92 = (((struct o_10004a80_1 *)ebp)->f_8 * 0x18u) + ((struct o_1016fcd0_v1254 *)ebx)->f_40;
                    ((struct o_1016fcd0_v1254 *)ebx)->f_40 = t92;
                L_10170306:;
                E_10170306:;
                    l_68.f_0 = 0u;
                    l_6c.f_0 = (uintptr_t)(&l_4c);
                    l_70.f_0 = 0u;
                    l_74.f_0 = 0u;
                    l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                    *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                    t93 = *((struct o_10005a40_v6471 ***)esi);
                    t94 = XI_CALL_AT(-100, (uintptr_t)(*t93)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_4c), (uintptr_t)0u, 5u, (uintptr_t)t93, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_4c), (uintptr_t)0u);
                    eax = t94;
                E_10170319:;
                    if (((int32_t)eax) < 0)
                    {
                        goto L_10170306;
                    }
                E_1017031d:;
                    if (((int32_t)((struct o_101679a0_v110 *)ebp)->f_8) <= 0)
                    {
                        edx = ((struct o_101679a0_v110 *)ebp)->f_8;
                        loc_4c = (uintptr_t)l_4c;
                    }
                    else
                    {
                        eax = ((struct o_101679a0_v110 *)ebp)->f_c;
                    E_10170329:;
                        eax = (uint32_t)eax + 0x1cu;
                        ecx = 0u;
                        loc_4c = (uintptr_t)l_4c;
                    L_1017032c:;
                    E_1017032c:;
                        t95 = ((uint32_t *)eax)[-1];
                        ((struct o_100013c0_t3 *)loc_4c)->f_0 = t95;
                        l_4c->f_4 = *((uint32_t *)eax);
                        t96 = ((uint32_t *)eax)[1];
                        l_4c->f_8 = t96;
                        t97 = ((uint32_t *)eax)[2];
                        l_4c->f_c = t97;
                        t98 = ((uint32_t *)eax)[3];
                        l_4c->f_10 = t98;
                        t99 = ((uint32_t *)eax)[4];
                        l_4c->f_14 = t99;
                        t100 = (l_4c + (1));
                        l_4c = t100;
                        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_10004a80_1 *)ebp)->f_8))
                        {
                            eax = (uintptr_t)(((uint32_t *)eax) + (12));
                            ecx = (uint32_t)ecx + 1u;
                            loc_4c = (uintptr_t)t100;
                            goto L_1017032c;
                        }
                        edx = ((struct o_10004a80_1 *)ebp)->f_8;
                        loc_4c = (uintptr_t)t100;
                    }
                E_1017037d:;
                    t101 = ((struct o_1016fcd0_v1888 *)ebp)->f_b0;
                    l_68.f_0 = (uintptr_t)t101;
                    XI_CALL_AT(-100, (uintptr_t)t101->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t101->f_0, (uintptr_t)0u, 1u, (uintptr_t)t101);
                }
            E_10170389:;
                t102 = ((struct o_1016fcd0_v1254 *)ebx)->f_64;
                arg_0x18 = 0u;
                if (((int32_t)t102) <= 0)
                {
                    goto L_10170481;
                }
                esi = 0u;
            L_1017039a:;
            E_1017039a:;
                t103 = (uintptr_t)(((unsigned char *)((struct o_101679a0_v110 *)ebp) + 48 + ((int32_t)((uint32_t)esi)) * 4));
                l_68.f_0 = t103;
                t104 = ((struct o_10002040_t3 *)g_1045666c)->f_928;
                l_6c.f_0 = t104;
                l_70.f_0 = 0u;
                t105 = ((struct o_10002040_t3 *)g_1045666c)->f_924;
                l_74.f_0 = t105;
                t106 = ((struct o_101679a0_v110 *)ebp)->f_8 * 0xcu;
                l_78.f_0 = t106;
                t107 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_7c.f_0 = t107;
                *out_eax = t107;
                t108 = XI_CALL_AT(-100, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_5c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_101679a0_v110 *)ebp)->f_8, (uintptr_t)0u, 6u, (uintptr_t)t107, (uintptr_t)t106, (uintptr_t)t105, (uintptr_t)0u, (uintptr_t)t104, (uintptr_t)t103);
                eax = t108;
                esi = t103;
            E_101703c7:;
                if (((int32_t)eax) < 0)
                {
                    goto L_10170467;
                }
            E_101703cf:;
                l_68.f_0 = 0u;
                l_6c.f_0 = (uintptr_t)(&l_44);
                l_70.f_0 = 0u;
                t109 = (((struct o_101679a0_v110 *)ebp)->f_8 * 0xcu) + ((struct o_1016fcd0_v1254 *)ebx)->f_40;
                ((struct o_1016fcd0_v1254 *)ebx)->f_40 = t109;
                l_74.f_0 = 0u;
                l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                t110 = *((struct o_10005a40_v6471 ***)esi);
                t111 = XI_CALL_AT(-100, (uintptr_t)(*t110)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t110), (uintptr_t)0u, 5u, (uintptr_t)t110, (uintptr_t)0u, (uintptr_t)l_70.f_0, (uintptr_t)l_6c.f_0, (uintptr_t)l_68.f_0);
                eax = t111;
            E_101703f3:;
                if (((int32_t)eax) < 0)
                {
                    goto L_10170467;
                }
            E_101703f7:;
                if (arg_0x18 != 0)
                {
                E_10170407:;
                    x0 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x18)) / ((double)((struct o_1016fcd0_v1254 *)ebx)->f_6c));
                }
                else
                {
                E_101703ff:;
                    x0 = (double)g_103295d8;
                }
            E_1017040e:;
                if (((int32_t)((struct o_101679a0_v110 *)ebp)->f_8) <= 0)
                {
                    ecx = 0u;
                    edx = ((struct o_101679a0_v110 *)ebp)->f_8;
                    loc_44 = (uintptr_t)l_44;
                    goto L_1017045b;
                }
                eax = ((struct o_101679a0_v110 *)ebp)->f_c;
                ecx = 0u;
                loc_44 = (uintptr_t)l_44;
            L_1017041a:;
            E_1017041a:;
                d112 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1016fcd0_v1931 *)eax)->f_c)) + ((double)((struct o_1016fcd0_v1931 *)eax)->f_0));
                ((struct o_10005a40_v6653 *)loc_44)->f_0 = (float)((float)d112);
                d113 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1016fcd0_v1931 *)eax)->f_10)) + ((double)((struct o_1016fcd0_v1931 *)eax)->f_4));
                l_44->f_4 = (float)((float)d113);
                d114 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)((struct o_1016fcd0_v1931 *)eax)->f_14)) + ((double)((struct o_1016fcd0_v1931 *)eax)->f_8));
                l_44->f_8 = (float)((float)d114);
                t115 = (l_44 + (1));
                l_44 = t115;
                if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)((struct o_101679a0_v110 *)ebp)->f_8))
                {
                    eax = (uintptr_t)(&((struct o_1016fcd0_v1931 *)eax)->p_30);
                    ecx = (uint32_t)ecx + 1u;
                    loc_44 = (uintptr_t)t115;
                    goto L_1017041a;
                }
                ecx = (uint32_t)ecx + 1u;
                edx = ((struct o_101679a0_v110 *)ebp)->f_8;
                loc_44 = (uintptr_t)t115;
            L_1017045b:;
            E_1017045b:;
                l_68.f_0 = (uintptr_t)(*((struct o_1002dc10_v2476 **)esi));
                XI_CALL_AT(-100, (uintptr_t)(*((struct o_1002dc10_v2476 **)esi))->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(*((struct o_1002dc10_v2476 **)esi)));
            E_10170465:;
            L_1017046d:;
            E_1017046d:;
                t116 = (uint32_t)arg_0x18 + 1u;
                t117 = arg_0x18;
                t118 = ((struct o_1016fcd0_v1254 *)ebx)->f_64;
                arg_0x18 = t116;
                if (((int32_t)((uint32_t)t117 + 1u)) < ((int32_t)t118))
                {
                    esi = t116;
                    goto L_1017039a;
                }
            L_10170481:;
            E_10170481:;
                l_68.f_0 = (uintptr_t)(&((struct o_1016fcd0_v1958 *)ebp)->p_b8);
                t119 = ((struct o_10002040_t3 *)g_1045666c)->f_928;
                l_6c.f_0 = t119;
                l_70.f_0 = 0x65u;
                t120 = ((struct o_10002040_t3 *)g_1045666c)->f_924;
                l_74.f_0 = t120;
                t121 = ((struct o_1016fcd0_v1958 *)ebp)->f_10 * 2u;
                l_78.f_0 = t121;
                t122 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                l_7c.f_0 = t122;
                *out_eax = t122;
                t123 = XI_CALL_AT(-100, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_60, 0x12u, (uintptr_t)0u, (uintptr_t)t121, (uintptr_t)0u, 6u, (uintptr_t)t122, (uintptr_t)t121, (uintptr_t)t120, (uintptr_t)0x65u, (uintptr_t)t119, (uintptr_t)(&((struct o_1016fcd0_v1958 *)ebp)->p_b8));
                eax = t123;
                esi = (uintptr_t)(&((struct o_1016fcd0_v1958 *)ebp)->p_b8);
            E_101704ac:;
                if (((int32_t)eax) >= 0)
                {
                E_101704b4:;
                    t124 = (((struct o_10064230_v99 *)ebp)->f_10 * 2u) + ((struct o_1016fcd0_v1254 *)ebx)->f_40;
                    ((struct o_1016fcd0_v1254 *)ebx)->f_40 = t124;
                L_101704c1:;
                E_101704c1:;
                    l_68.f_0 = 0u;
                    l_6c.f_0 = (uintptr_t)(&l_24);
                    l_70.f_0 = 0u;
                    l_74.f_0 = 0u;
                    l_78.f_0 = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                    *out_eax = (uintptr_t)(*((struct o_10005a40_v6471 ***)esi));
                    *out_edx = (uintptr_t)(&l_24);
                    t125 = *((struct o_10005a40_v6471 ***)esi);
                    t126 = XI_CALL_AT(-100, (uintptr_t)(*t125)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(*t125), (uintptr_t)0u, 5u, (uintptr_t)t125, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)(&l_24), (uintptr_t)0u);
                    t127 = (*out_edx);
                    eax = t126;
                    edx = t127;
                E_101704d4:;
                    if (((int32_t)eax) < 0)
                    {
                        goto L_101704c1;
                    }
                E_101704d8:;
                    t128 = ((struct o_1016fcd0_v1988 *)ebp)->f_10 * 2u;
                    t129 = ((struct o_1016fcd0_v1988 *)ebp)->f_14;
                    t130 = l_24.f_0;
                    esi = t129;
                    edi = t130;
                    ecx = t128 >> 2u;
                    while ((uint32_t)ecx)
                    {
                        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                        ecx--;
                    }
                    ecx = t128 & 3u;
                    while ((uint32_t)ecx)
                    {
                        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                        ecx--;
                    }
                    t131 = ((struct o_1016fcd0_v1988 *)ebp)->f_b8;
                    l_68.f_0 = (uintptr_t)t131;
                    XI_CALL_AT(-100, (uintptr_t)t131->f_0->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t131->f_0, (uintptr_t)0u, 1u, (uintptr_t)t131);
                E_101704fe:;
                }
            }
        }
    E_10170acd:;
        t241 = l_28.f_0 + 1u;
        l_28.f_0 = t241;
        if (((int32_t)t241) < ((int32_t)((struct o_1016fcd0_v1255 *)arg_0xc)->f_0))
        {
            eax = t241;
            edx = ((struct o_1016fcd0_v1255 *)arg_0xc)->f_0;
            ebp = (uint32_t)ebp + 0xc0u;
            loc_28 = t241;
            goto L_1017014e;
        }
        edx = ((struct o_1016fcd0_v1255 *)arg_0xc)->f_0;
    L_10170aea:;
    E_10170aea:;
        t242 = (uintptr_t)(&((struct o_1016fcd0_v1255 *)arg_0xc)->p_24);
        t243 = arg_0x1c;
        arg_0xc = t242;
        ecx = t243;
    }
E_10170afc:;
    t244 = l_40.f_0;
    arg_0x1c = (uint32_t)ecx + 1u;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)t244))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_101700dd;
    }
L_10170b10:;
E_10170b10:;
    *out_ebx = l_58.f_0;
    *out_esi = l_60.f_0;
    *out_edi = l_64.f_0;
    *out_ebp = l_5c.f_0;
    return ebx;
L_1016fdbd:;
E_1016fdbd:;
    ((struct o_1016fcd0_v2032 *)ebx)->f_24 = 0x24u;
    ((struct o_1016fcd0_v2032 *)ebx)->f_28 = 0x30u;
    ((struct o_1016fcd0_v2032 *)ebx)->f_2c = 4u;
    if (g_10456ac0 == 0)
    {
    E_1016fdf5:;
        eax = 1u;
        ecx = 0u;
    }
    else
    {
        eax = g_10456ac0;
    E_1016fddd:;
        if (eax == 2u)
        {
        E_1016fdee:;
            eax = 0x20u;
            ecx = 1u;
        }
        else
        {
        E_1016fde7:;
            eax = 0x10u;
            ecx = 1u;
        }
    }
E_1016fdfc:;
    ((struct o_1016fcd0_v2036 *)ebx)->f_64 = eax;
    arg_0x1c = (uint32_t)eax - 1u;
    ((struct o_1016fcd0_v2036 *)ebx)->f_68 = ecx;
    t12 = arg_0x1c;
    ((struct o_1016fcd0_v2036 *)ebx)->f_38 = 0x24u;
    ((struct o_1016fcd0_v2036 *)ebx)->f_3c = 4u;
    ((struct o_1016fcd0_v2036 *)ebx)->f_6c = (float)((float)((double)((int32_t)t12)));
    goto L_1016fe35;
L_1016fe1c:;
E_1016fe1c:;
    ecx = 5u;
    goto L_1016fe21;
L_1017024e:;
E_1017024e:;
    edx = ((struct o_100083d0_v160 *)ebp)->f_10 - 2u;
    esi = ((struct o_100083d0_v160 *)ebp)->f_10;
    goto L_10170254;
L_10170467:;
E_10170467:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 0u;
    goto L_1017046d;
    return 0u;
}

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
#undef l_4c
#undef l_50
#undef l_54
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define ParseZoneMeshData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a15) ParseZoneMeshData(((a0) == 0x1016fcf9u ? 1u : (a0) == 0x1016fd1au ? 2u : (a0) == 0x1016fd1cu ? 3u : (a0) == 0x1016fd47u ? 4u : (a0) == 0x1016fd50u ? 5u : (a0) == 0x1016fd63u ? 6u : (a0) == 0x1016fd6au ? 7u : (a0) == 0x1016fdb3u ? 8u : (a0) == 0x1016fdb6u ? 9u : (a0) == 0x1016fdbdu ? 10u : (a0) == 0x1016fdddu ? 11u : (a0) == 0x1016fde7u ? 12u : (a0) == 0x1016fdeeu ? 13u : (a0) == 0x1016fdf5u ? 14u : (a0) == 0x1016fdfcu ? 15u : (a0) == 0x1016fe1cu ? 16u : (a0) == 0x1016fe21u ? 17u : (a0) == 0x1016fe35u ? 18u : (a0) == 0x1016fe65u ? 19u : (a0) == 0x1016feaeu ? 20u : (a0) == 0x1016feb1u ? 21u : (a0) == 0x1016ffb1u ? 22u : (a0) == 0x1016ffc1u ? 23u : (a0) == 0x1016ffc9u ? 24u : (a0) == 0x1016ffd7u ? 25u : (a0) == 0x1016fff3u ? 26u : (a0) == 0x1016ffffu ? 27u : (a0) == 0x1017001cu ? 28u : (a0) == 0x1017002fu ? 29u : (a0) == 0x1017003fu ? 30u : (a0) == 0x10170049u ? 31u : (a0) == 0x1017005eu ? 32u : (a0) == 0x10170062u ? 33u : (a0) == 0x1017006cu ? 34u : (a0) == 0x10170074u ? 35u : (a0) == 0x1017007bu ? 36u : (a0) == 0x10170092u ? 37u : (a0) == 0x1017009au ? 38u : (a0) == 0x101700a2u ? 39u : (a0) == 0x101700a8u ? 40u : (a0) == 0x101700c8u ? 41u : (a0) == 0x101700ddu ? 42u : (a0) == 0x101700edu ? 43u : (a0) == 0x1017010fu ? 44u : (a0) == 0x1017014eu ? 45u : (a0) == 0x1017015cu ? 46u : (a0) == 0x10170164u ? 47u : (a0) == 0x10170168u ? 48u : (a0) == 0x1017016au ? 49u : (a0) == 0x1017017bu ? 50u : (a0) == 0x10170182u ? 51u : (a0) == 0x10170192u ? 52u : (a0) == 0x10170195u ? 53u : (a0) == 0x101701a5u ? 54u : (a0) == 0x101701adu ? 55u : (a0) == 0x101701b3u ? 56u : (a0) == 0x101701bdu ? 57u : (a0) == 0x101701ceu ? 58u : (a0) == 0x101701d4u ? 59u : (a0) == 0x10170237u ? 60u : (a0) == 0x1017023cu ? 61u : (a0) == 0x1017024eu ? 62u : (a0) == 0x10170254u ? 63u : (a0) == 0x101702a9u ? 64u : (a0) == 0x101702b5u ? 65u : (a0) == 0x101702edu ? 66u : (a0) == 0x101702f5u ? 67u : (a0) == 0x10170306u ? 68u : (a0) == 0x10170319u ? 69u : (a0) == 0x1017031du ? 70u : (a0) == 0x10170329u ? 71u : (a0) == 0x1017032cu ? 72u : (a0) == 0x1017037du ? 73u : (a0) == 0x10170389u ? 74u : (a0) == 0x1017039au ? 75u : (a0) == 0x101703c7u ? 76u : (a0) == 0x101703cfu ? 77u : (a0) == 0x101703f3u ? 78u : (a0) == 0x101703f7u ? 79u : (a0) == 0x101703ffu ? 80u : (a0) == 0x10170407u ? 81u : (a0) == 0x1017040eu ? 82u : (a0) == 0x1017041au ? 83u : (a0) == 0x1017045bu ? 84u : (a0) == 0x10170465u ? 85u : (a0) == 0x10170467u ? 86u : (a0) == 0x1017046du ? 87u : (a0) == 0x10170481u ? 88u : (a0) == 0x101704acu ? 89u : (a0) == 0x101704b4u ? 90u : (a0) == 0x101704c1u ? 91u : (a0) == 0x101704d4u ? 92u : (a0) == 0x101704d8u ? 93u : (a0) == 0x101704feu ? 94u : (a0) == 0x10170503u ? 95u : (a0) == 0x1017052cu ? 96u : (a0) == 0x10170535u ? 97u : (a0) == 0x10170539u ? 98u : (a0) == 0x10170548u ? 99u : (a0) == 0x1017055bu ? 100u : (a0) == 0x1017055fu ? 101u : (a0) == 0x10170568u ? 102u : (a0) == 0x10170598u ? 103u : (a0) == 0x101705a1u ? 104u : (a0) == 0x101705bfu ? 105u : (a0) == 0x101705c5u ? 106u : (a0) == 0x101705ceu ? 107u : (a0) == 0x101705d2u ? 108u : (a0) == 0x101705d6u ? 109u : (a0) == 0x101705dau ? 110u : (a0) == 0x101705e4u ? 111u : (a0) == 0x101705f3u ? 112u : (a0) == 0x1017062au ? 113u : (a0) == 0x10170632u ? 114u : (a0) == 0x10170635u ? 115u : (a0) == 0x10170648u ? 116u : (a0) == 0x1017064cu ? 117u : (a0) == 0x10170681u ? 118u : (a0) == 0x10170696u ? 119u : (a0) == 0x1017069eu ? 120u : (a0) == 0x101706a6u ? 121u : (a0) == 0x10170751u ? 122u : (a0) == 0x10170759u ? 123u : (a0) == 0x1017075fu ? 124u : (a0) == 0x10170772u ? 125u : (a0) == 0x1017078du ? 126u : (a0) == 0x10170827u ? 127u : (a0) == 0x101708c6u ? 128u : (a0) == 0x10170960u ? 129u : (a0) == 0x101709fau ? 130u : (a0) == 0x10170a08u ? 131u : (a0) == 0x10170a1fu ? 132u : (a0) == 0x10170a4au ? 133u : (a0) == 0x10170a56u ? 134u : (a0) == 0x10170a58u ? 135u : (a0) == 0x10170a61u ? 136u : (a0) == 0x10170a65u ? 137u : (a0) == 0x10170a74u ? 138u : (a0) == 0x10170a87u ? 139u : (a0) == 0x10170a8bu ? 140u : (a0) == 0x10170a94u ? 141u : (a0) == 0x10170ac4u ? 142u : (a0) == 0x10170acdu ? 143u : (a0) == 0x10170aeau ? 144u : (a0) == 0x10170afcu ? 145u : (a0) == 0x10170b10u ? 146u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (struct o_1016fcd0_4 *)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
