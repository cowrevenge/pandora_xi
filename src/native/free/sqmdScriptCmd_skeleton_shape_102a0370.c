/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a0370 */
#define XI_TYPED
#include "sqmdScriptCmd_skeleton_shape_102a0370.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_LookupKind2_10279d70.h"
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseInt_102afcb0.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqsdCartoon_BakeOntoShape_Stub_10299860.h"
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "sqshIOLoadByFormat_102b0630.h"
#include "sqshSpherigonConvert_10290fe0.h"
#include "sqskSkeletonGetNode_1027c9a0.h"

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
uint32_t sqmdScriptCmd_skeleton_shape(uint32_t pnx_entry, void *self, uintptr_t arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(uintptr_t *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(uintptr_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(uintptr_t *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(void **)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_1026ea20_2 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6732 l_260;
    struct o_100013c0_t3 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6732 l_250;
    struct o_10005a40_v6732 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6146 l_238;
    struct o_10005a40_v6146 l_234;
    struct o_100013c0_t3 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_100013c0_t3 l_228;
    struct o_10008020_v134 l_224;
    struct o_100384b0_1 *l_220;
    uintptr_t l_21c;
    struct o_100384b0_1 *l_218;
    uintptr_t l_214;
    uintptr_t l_210;
    struct o_10005a40_v6146 l_20c;
    void *l_208;
    struct x_XiDateTime l_204;
    struct o_1026ea20_2 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_238;
    uintptr_t loc_244;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    struct o_100384b0_1 *t103;
    uint32_t t104;
    void *t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    struct o_100384b0_1 *t110;
    uint32_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    void *t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uint32_t t127;
    void *t128;
    uintptr_t t129;
    uintptr_t t13;
    struct o_1026ea20_2 *t130;
    void *t131;
    uintptr_t t132;
    uint32_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    struct o_10279c10_v66 *t142;
    uintptr_t t143;
    uintptr_t t144;
    struct o_10289010_v1756 *t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    void *t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uintptr_t t152;
    void *t153;
    uintptr_t t154;
    void *t155;
    uintptr_t t156;
    void *t157;
    uintptr_t t158;
    void *t159;
    uintptr_t t16;
    uintptr_t t160;
    void *t161;
    uintptr_t t162;
    struct o_100384b0_1 *t163;
    void *t164;
    uint32_t t165;
    uintptr_t t166;
    uint32_t t167;
    uint32_t t168;
    void *t169;
    uintptr_t t17;
    uint32_t t170;
    void *t171;
    uint32_t t172;
    uintptr_t t173;
    uintptr_t *t174;
    uintptr_t t175;
    uintptr_t *t176;
    uintptr_t t177;
    uintptr_t *t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t *t180;
    uintptr_t t181;
    uintptr_t *t182;
    uintptr_t t183;
    uintptr_t *t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t2;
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
    uintptr_t t31;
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
    uintptr_t t42;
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
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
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
    uintptr_t t7;
    void *t70;
    uintptr_t t71;
    struct o_100384b0_1 *t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    struct o_100384b0_1 *t76;
    uint32_t t77;
    void *t78;
    uintptr_t t79;
    uintptr_t t8;
    struct o_100384b0_1 *t80;
    uint32_t t81;
    void *t82;
    uintptr_t t83;
    struct o_100384b0_1 *t84;
    uint32_t t85;
    uintptr_t t86;
    uintptr_t t87;
    struct o_100384b0_1 *t88;
    uint32_t t89;
    struct o_100384b0_1 *t9;
    void *t90;
    uintptr_t t91;
    struct o_100384b0_1 *t92;
    uint32_t t93;
    void *t94;
    uintptr_t t95;
    struct o_100384b0_1 *t96;
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_230.f_0;
            *out_ebp = l_230.f_0;
            goto E_102a03a7;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_230.f_0;
            in_ebx = l_22c.f_0;
            *out_ebp = l_230.f_0;
            *out_ebx = l_22c.f_0;
            goto E_102a03d8;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a03f3;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0429;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a043a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a046b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a047f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a049f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a04b0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a04e1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a04f5;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_238 = l_238.f_0;
            goto E_102a0513;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0534;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0545;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0576;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0587;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a05b8;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a05cd;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a05e3;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a05ed;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0603;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a060d;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0623;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a062d;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0643;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a064d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0663;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a066d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0683;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a068d;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a06a3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a06c3;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a06d9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a06f9;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0713;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_244 = l_244.f_0;
            loc_238 = l_238.f_0;
            goto E_102a0731;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a073e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a0753;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a078b;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a07a2;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a07e1;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a07ea;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a07f6;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a07fd;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a082e;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0837;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0840;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0849;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0852;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0859;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a085e;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0897;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08a5;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08ad;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08bb;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08c3;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08d1;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08d9;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08e7;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08ef;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a08fd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0905;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102a0913;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_102a092a;
        default:
            break;
    }
    l_22c.f_0 = in_ebx;
    l_230.f_0 = in_ebp;
    l_234.f_0 = (uintptr_t)(&l_218);
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 3)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 1)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_228.f_0 + 2)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_228.f_0 + 3)) = (uint8_t)0u;
    l_224.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 2)) = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_218);
    t1 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_218), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a03d8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a03a7:;
    l_234.f_0 = 0x388u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bcff0);
    l_244.f_0 = (uintptr_t)(&g_103bcb40);
    *out_edx = t6;
    {
        l_240.f_0 = (uintptr_t)(&g_103bcff0);
        t7 = sq_debug_printf(-584, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t8 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t8;
    return (uint32_t)t7 & 0xffffff00u;
L_102a03d8:;
E_102a03d8:;
    l_234.f_0 = 3u;
    t9 = l_218;
    l_238.f_0 = (uintptr_t)t9;
    l_23c.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t9;
    *out_edx = edx;
    {
        l_230.f_0 = in_ebp;
        l_22c.f_0 = in_ebx;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        l_21c = l_21c;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t10 = ((XI_AT(-576) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t9, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if (((uint8_t)t10) == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_102a0429;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
E_102a03f3:;
    l_234.f_0 = 0x388u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t13 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t14 = (*out_ecx);
    t15 = (uintptr_t)l_218;
    l_240.f_0 = t15;
    l_244.f_0 = (uintptr_t)(&g_103bcff0);
    l_248.f_0 = (uintptr_t)(&g_103bcb24);
    *out_ebx = arg1;
    *out_edx = t15;
    {
        l_244.f_0 = (uintptr_t)(&g_103bcff0);
        t16 = sq_debug_printf(-588, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t17 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t17;
    return (uint32_t)t16 & 0xffffff00u;
L_102a0429:;
E_102a0429:;
    l_234.f_0 = (uintptr_t)(&l_21c);
    *out_ebx = arg1;
    *out_eax = (uintptr_t)(&l_21c);
    t18 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_21c), (*out_eax), &pnx_callee_eax, out_ecx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if (((uint8_t)t18) != 0u)
    {
        eax = t18;
        edx = t20;
        goto L_102a046b;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_102a043a:;
    l_234.f_0 = 0x389u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t21 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bcefc);
    l_244.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = arg1;
    *out_edx = t23;
    {
        l_240.f_0 = (uintptr_t)(&g_103bcefc);
        t24 = sq_debug_printf(-584, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t25 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t25;
    return (uint32_t)t24 & 0xffffff00u;
L_102a046b:;
E_102a046b:;
    l_234.f_0 = 1u;
    t26 = l_21c;
    l_238.f_0 = t26;
    l_23c.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = t26;
    *out_edx = edx;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        l_21c = l_21c;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t27 = ((XI_AT(-576) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100384b0_1 *)t26, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) != 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_102a049f;
    }
    eax = t27;
    ecx = t28;
    edx = t29;
E_102a047f:;
    l_234.f_0 = 0x389u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t30 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t31 = (*out_ecx);
    t32 = l_21c;
    l_234.f_0 = t32;
    l_238.f_0 = 1u;
    eax = t30;
    ecx = t31;
    edx = t32;
    loc_238 = 1u;
L_102a0513:;
E_102a0513:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t48 = (SqmdModel_ItemKindName(loc_238, &pnx_callee_eax), pnx_callee_eax);
    }
    t49 = (*out_ecx);
    t50 = (*out_edx);
    l_238.f_0 = t48;
    l_23c.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_ebx = arg1;
    *out_edx = t50;
    {
        l_238.f_0 = t48;
        t51 = sq_debug_printf(-576, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t52 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t52;
    return (uint32_t)t51 & 0xffffff00u;
L_102a049f:;
E_102a049f:;
    l_234.f_0 = (uintptr_t)(&l_214);
    *out_ebx = arg1;
    *out_eax = (uintptr_t)(&l_214);
    t33 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_214), (*out_eax), &pnx_callee_eax, out_ecx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (((uint8_t)t33) != 0u)
    {
        eax = t33;
        edx = t35;
        goto L_102a04e1;
    }
    eax = t33;
    ecx = t34;
    edx = t35;
E_102a04b0:;
    l_234.f_0 = 0x38au;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t36 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bd0ac);
    l_244.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = arg1;
    *out_edx = t38;
    {
        l_240.f_0 = (uintptr_t)(&g_103bd0ac);
        t39 = sq_debug_printf(-584, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t40 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t40;
    return (uint32_t)t39 & 0xffffff00u;
L_102a04e1:;
E_102a04e1:;
    l_234.f_0 = 2u;
    t41 = l_214;
    l_238.f_0 = t41;
    l_23c.f_0 = arg1;
    *out_eax = eax;
    *out_ecx = t41;
    *out_edx = edx;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        l_21c = l_21c;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t42 = ((XI_AT(-576) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100384b0_1 *)t41, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        ecx = t43;
        edx = t44;
        goto L_102a0534;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a04f5:;
    l_234.f_0 = 0x38au;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t45 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t46 = (*out_ecx);
    t47 = l_214;
    l_234.f_0 = t47;
    l_238.f_0 = 2u;
    eax = t45;
    ecx = t46;
    edx = t47;
    loc_238 = 2u;
    goto L_102a0513;
L_102a0534:;
E_102a0534:;
    l_234.f_0 = (uintptr_t)(&l_210);
    *out_ebx = arg1;
    *out_eax = (uintptr_t)(&l_210);
    t53 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_210), (*out_eax), &pnx_callee_eax, out_ecx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    if (((uint8_t)t53) != 0u)
    {
        eax = t53;
        edx = t55;
        goto L_102a0576;
    }
    eax = t53;
    ecx = t54;
    edx = t55;
E_102a0545:;
    l_234.f_0 = 0x38bu;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t56 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bd0f0);
    l_244.f_0 = (uintptr_t)(&g_103bc94c);
    *out_ebx = arg1;
    *out_edx = t58;
    {
        l_240.f_0 = (uintptr_t)(&g_103bd0f0);
        t59 = sq_debug_printf(-584, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t60 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t60;
    return (uint32_t)t59 & 0xffffff00u;
L_102a0576:;
E_102a0576:;
    l_234.f_0 = (uintptr_t)(&l_20c);
    *out_eax = eax;
    *out_edx = edx;
    t61 = (uint32_t)(XI_AT(-568) sqmdParseInt((uintptr_t)(&l_20c), (*out_eax), (uintptr_t)(&l_20c), pnx_callee_st, &pnx_callee_top, 0x27fu));
    t62 = (uintptr_t)((void *)(*out_ecx));
    t63 = (*out_edx);
    if (((uint8_t)t61) != 0u)
    {
        eax = t61;
        ecx = t62;
        goto L_102a05b8;
    }
    eax = t61;
    ecx = t62;
    edx = t63;
E_102a0587:;
    l_234.f_0 = 0x38cu;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t64 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t65 = (*out_ecx);
    t66 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bd0e4);
    l_244.f_0 = (uintptr_t)(&g_103bca3c);
    *out_ebx = arg1;
    *out_edx = t66;
    {
        l_240.f_0 = (uintptr_t)(&g_103bd0e4);
        t67 = sq_debug_printf(-584, (uintptr_t)(&g_103bca3c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bca3c));
    }
    t68 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t68;
    return (uint32_t)t67 & 0xffffff00u;
L_102a05b8:;
E_102a05b8:;
    l_234.f_0 = (uintptr_t)(&l_220);
    *out_ebx = arg1;
    *out_eax = eax;
    t69 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_220), (*out_eax), &pnx_callee_eax, out_ecx));
    t70 = ((void *)(*out_ecx));
    t71 = (*out_edx);
    if (((uint8_t)t69) == 0u)
    {
        eax = t69;
        ecx = (uintptr_t)t70;
        edx = t71;
        goto L_102a0753;
    }
    ecx = (uintptr_t)t70;
    edx = t71;
L_102a05cd:;
E_102a05cd:;
    l_234.f_0 = (uintptr_t)(&g_103bcfbc);
    t72 = l_220;
    l_238.f_0 = (uintptr_t)t72;
    *out_ebx = arg1;
    *out_eax = (uintptr_t)t72;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t73 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfbc), (*out_eax), (*out_ebx), edx, (uintptr_t)t72, out_ecx, out_edx));
    }
    t74 = (*out_ecx);
    t75 = (*out_edx);
    if (t73 != 0u)
    {
        eax = t73;
        edx = t75;
        goto L_102a05ed;
    }
    ecx = t74;
    edx = t75;
E_102a05e3:;
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 3)) = (uint8_t)0xffu;
L_102a073e:;
E_102a073e:;
    l_234.f_0 = (uintptr_t)(&l_220);
    *out_ebx = arg1;
    *out_eax = (uintptr_t)(&l_220);
    t119 = (XI_AT(-568) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_220), (*out_eax), &pnx_callee_eax, out_ecx));
    t120 = ((void *)(*out_ecx));
    t121 = (*out_edx);
    if (((uint8_t)t119) != 0u)
    {
        ecx = (uintptr_t)t120;
        edx = t121;
        goto L_102a05cd;
    }
    eax = t119;
    ecx = (uintptr_t)t120;
    edx = t121;
L_102a0753:;
E_102a0753:;
    l_234.f_0 = 0u;
    l_238.f_0 = 0u;
    l_23c.f_0 = 0u;
    *out_eax = eax;
    t127 = (XI_AT(-576) SqmdModel_in_file_sqmdModel_d(((void *)ecx), 0, 0, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t128 = ((void *)(*out_ecx));
    t129 = l_210;
    l_234.f_0 = t129;
    *out_ecx = (uintptr_t)t128;
    *out_edx = t129;
    {
        pnx_callee_eax = (*out_eax);
        t130 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_1026ea20_2 *)pnx_callee_eax));
    }
    t131 = ((void *)(*out_ecx));
    t132 = (*out_edx);
    l_238.f_0 = (uintptr_t)t130;
    l_23c.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t132;
    t133 = (XI_AT(-576) SqmdModel_in_file_sqmdModel_d(t131, (struct o_1027a310_1 *)(&l_200), t130, l_234.f_0, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t134 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&l_200);
    *out_edx = t134;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_200);
        t135 = ((XI_AT(-580) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t136 = (*out_ecx);
    t137 = (*out_edx);
    if (((uint8_t)t135) == 0u)
    {
        eax = t135;
        ecx = t136;
        edx = t137;
        goto L_102a092a;
    }
    eax = t135;
    ecx = t136;
E_102a078b:;
    l_234.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200);
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t138 = ((XI_AT(-568) sqshIOLoadByFormat(&l_200, 0u, 0u, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t139 = (*out_ecx);
    t140 = (*out_edx);
    if (t138 == 0)
    {
        eax = t138;
        ecx = t139;
        edx = t140;
        goto L_102a092a;
    }
    edx = t140;
    ebp = t138;
E_102a07a2:;
    l_234.f_0 = in_esi;
    l_238.f_0 = in_edi;
    l_23c.f_0 = (uintptr_t)(&l_208);
    t141 = l_21c;
    l_240.f_0 = t141;
    l_244.f_0 = arg1;
    *out_eax = (uintptr_t)(&l_208);
    *out_ecx = t141;
    t142 = ((XI_AT(-584) sqmdModelFindShapeByName((struct o_10279d30_0 *)arg1, (struct o_100384b0_1 *)t141, (struct x_XiDateTime *)(&l_208), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    t143 = (*out_ecx);
    l_248.f_0 = (uintptr_t)(&l_204);
    t144 = l_214;
    l_24c.f_0 = t144;
    l_250.f_0 = arg1;
    *out_eax = t144;
    *out_edx = (uintptr_t)(&l_204);
    t145 = ((XI_AT(-596) SqmdModel_LookupKind2((struct o_10279d30_0 *)arg1, (struct o_100384b0_1 *)t144, &l_204, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10289010_v1756 *)pnx_callee_eax));
    t146 = (*out_edx);
    t147 = l_20c.f_0;
    l_254.f_0 = t147;
    l_258.f_0 = (uintptr_t)t145;
    *out_ecx = t147;
    *out_edx = t146;
    {
        l_250.f_0 = arg1;
        l_24c.f_0 = l_24c.f_0;
        l_248.f_0 = (uintptr_t)(&l_204);
        pnx_callee_eax = (*out_eax);
        t148 = ((XI_AT(-604) sqskSkeletonGetNode((struct o_1027c9a0_0 *)t145, t147, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t149 = ((void *)(*out_ecx));
    t150 = (*out_edx);
    if ((*((uint8_t *)((unsigned char *)&l_228.f_0 + 2))) == 0u)
    {
        eax = ((uint32_t)t148 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_228.f_0 + 2)));
        ecx = (uintptr_t)t149;
        edi = (uint32_t)t148 + 0x24u;
        goto L_102a085e;
    }
    eax = ((uint32_t)t148 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_228.f_0 + 2)));
    ecx = (uintptr_t)t149;
    edx = t150;
    esi = (uintptr_t)t142;
    edi = (uint32_t)t148 + 0x24u;
E_102a07e1:;
    if (g_109a2796 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | g_109a2796;
        goto L_102a085e;
    }
E_102a07ea:;
    if (((uint32_t)(*((uintptr_t *)esi)) - 0xf0001u) > 4u)
    {
        eax = (uint32_t)(*((uintptr_t *)esi)) - 0xf0001u;
        goto L_102a085e;
    }
    eax = (uint32_t)(*((uintptr_t *)esi)) - 0xf0001u;
E_102a07f6:;
    switch ((uint32_t)eax)
    {
        case 1:
            goto L_102a082e;
        case 4:
            goto L_102a0837;
        case 0:
            goto L_102a0840;
        case 2:
            goto L_102a0849;
        case 3:
            goto L_102a0852;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_102a05ed:;
E_102a05ed:;
    l_234.f_0 = (uintptr_t)(&g_103bcfb0);
    t76 = l_220;
    l_238.f_0 = (uintptr_t)t76;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t77 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)t76, (struct o_10108b50_v680 *)(&g_103bcfb0), (*out_eax), (*out_ebx), edx, (uintptr_t)t76, out_ecx, out_edx));
    }
    t78 = ((void *)(*out_ecx));
    t79 = (*out_edx);
    if (t77 != 0u)
    {
        eax = t77;
        ecx = (uintptr_t)t78;
        goto L_102a060d;
    }
    ecx = (uintptr_t)t78;
    edx = t79;
E_102a0603:;
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 1)) = (uint8_t)0xffu;
    goto L_102a073e;
L_102a060d:;
E_102a060d:;
    l_234.f_0 = (uintptr_t)(&g_103bcfa8);
    t80 = l_220;
    l_238.f_0 = (uintptr_t)t80;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t81 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfa8), (*out_eax), (*out_ebx), (uintptr_t)t80, (uintptr_t)t80, out_ecx, out_edx));
    }
    t82 = ((void *)(*out_ecx));
    t83 = (*out_edx);
    if (t81 != 0u)
    {
        ecx = (uintptr_t)t82;
        edx = t83;
        goto L_102a062d;
    }
    ecx = (uintptr_t)t82;
    edx = t83;
E_102a0623:;
    *((uint8_t *)((unsigned char *)&l_228.f_0 + 2)) = (uint8_t)0xffu;
    goto L_102a073e;
L_102a062d:;
E_102a062d:;
    l_234.f_0 = (uintptr_t)(&g_103bcfa0);
    t84 = l_220;
    l_238.f_0 = (uintptr_t)t84;
    *out_ebx = arg1;
    *out_eax = (uintptr_t)t84;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t85 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfa0), (*out_eax), (*out_ebx), edx, (uintptr_t)t84, out_ecx, out_edx));
    }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    if (t85 != 0u)
    {
        eax = t85;
        edx = t87;
        goto L_102a064d;
    }
    ecx = t86;
    edx = t87;
E_102a0643:;
    *((uint8_t *)((unsigned char *)&l_228.f_0 + 3)) = (uint8_t)0xffu;
    goto L_102a073e;
L_102a064d:;
E_102a064d:;
    l_234.f_0 = (uintptr_t)(&g_103bcf94);
    t88 = l_220;
    l_238.f_0 = (uintptr_t)t88;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t89 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)t88, (struct o_10108b50_v680 *)(&g_103bcf94), (*out_eax), (*out_ebx), edx, (uintptr_t)t88, out_ecx, out_edx));
    }
    t90 = ((void *)(*out_ecx));
    t91 = (*out_edx);
    if (t89 != 0u)
    {
        eax = t89;
        ecx = (uintptr_t)t90;
        goto L_102a066d;
    }
    ecx = (uintptr_t)t90;
    edx = t91;
E_102a0663:;
    l_224.f_0_1 = (uint8_t)0xffu;
    goto L_102a073e;
L_102a066d:;
E_102a066d:;
    l_234.f_0 = (uintptr_t)(&g_103bcf88);
    t92 = l_220;
    l_238.f_0 = (uintptr_t)t92;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t93 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf88), (*out_eax), (*out_ebx), (uintptr_t)t92, (uintptr_t)t92, out_ecx, out_edx));
    }
    t94 = ((void *)(*out_ecx));
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        ecx = (uintptr_t)t94;
        edx = t95;
        goto L_102a068d;
    }
    ecx = (uintptr_t)t94;
    edx = t95;
E_102a0683:;
    *((uint8_t *)((unsigned char *)&l_224.f_0_4 + 2)) = (uint8_t)0xffu;
    goto L_102a073e;
L_102a068d:;
E_102a068d:;
    l_234.f_0 = (uintptr_t)(&g_103bcf80);
    t96 = l_220;
    l_238.f_0 = (uintptr_t)t96;
    *out_ebx = arg1;
    *out_eax = (uintptr_t)t96;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t97 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf80), (*out_eax), (*out_ebx), edx, (uintptr_t)t96, out_ecx, out_edx));
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    if (t97 != 0u)
    {
        eax = t97;
        edx = t99;
        goto L_102a06c3;
    }
    eax = t97;
    ecx = t98;
    edx = t99;
E_102a06a3:;
    l_234.f_0 = 0x394u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t100 = sq_debug_printf(-576, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bcfa8);
    l_244.f_0 = (uintptr_t)(&g_103bcf80);
    eax = t100;
    ecx = t101;
    edx = t102;
    loc_244 = (uintptr_t)(&g_103bcf80);
L_102a0731:;
E_102a0731:;
    l_248.f_0 = (uintptr_t)(&g_103bcf48);
    *out_ebx = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_244.f_0 = loc_244;
        sq_debug_printf(-588, (uintptr_t)(&g_103bcf48), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf48));
    }
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
    goto L_102a073e;
L_102a06c3:;
E_102a06c3:;
    l_234.f_0 = (uintptr_t)(&g_103bcf78);
    t103 = l_220;
    l_238.f_0 = (uintptr_t)t103;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t104 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)t103, (struct o_10108b50_v680 *)(&g_103bcf78), (*out_eax), (*out_ebx), edx, (uintptr_t)t103, out_ecx, out_edx));
    }
    t105 = ((void *)(*out_ecx));
    t106 = (*out_edx);
    if (t104 != 0u)
    {
        eax = t104;
        ecx = (uintptr_t)t105;
        goto L_102a06f9;
    }
    eax = t104;
    ecx = (uintptr_t)t105;
    edx = t106;
E_102a06d9:;
    l_234.f_0 = 0x395u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t107 = sq_debug_printf(-576, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t108 = (*out_ecx);
    t109 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bcfa8);
    l_244.f_0 = (uintptr_t)(&g_103bcf78);
    eax = t107;
    ecx = t108;
    edx = t109;
    loc_244 = (uintptr_t)(&g_103bcf78);
    goto L_102a0731;
L_102a06f9:;
E_102a06f9:;
    l_234.f_0 = (uintptr_t)(&g_103bcf6c);
    t110 = l_220;
    l_238.f_0 = (uintptr_t)t110;
    *out_ebx = arg1;
    *out_eax = eax;
    {
        l_230.f_0 = l_230.f_0;
        l_22c.f_0 = l_22c.f_0;
        l_228.f_0 = l_228.f_0;
        l_224.f_0_4 = l_224.f_0_4;
        l_220 = l_220;
        t111 = (uint32_t)(XI_AT(-572) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf6c), (*out_eax), (*out_ebx), (uintptr_t)t110, (uintptr_t)t110, out_ecx, out_edx));
    }
    t112 = (*out_ecx);
    t113 = (*out_edx);
    if (t111 != 0u)
    {
        eax = t111;
        ecx = t112;
        edx = t113;
        goto L_102a07fd;
    }
    eax = t111;
    ecx = t112;
    edx = t113;
E_102a0713:;
    l_234.f_0 = 0x396u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t114 = sq_debug_printf(-576, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    l_240.f_0 = (uintptr_t)(&g_103bcf94);
    l_244.f_0 = (uintptr_t)(&g_103bcf6c);
    eax = t114;
    ecx = t115;
    edx = t116;
    loc_244 = (uintptr_t)(&g_103bcf6c);
    goto L_102a0731;
L_102a07fd:;
E_102a07fd:;
    l_234.f_0 = 0x398u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t122 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t123 = (*out_edx);
    t124 = (uintptr_t)l_220;
    l_240.f_0 = t124;
    l_244.f_0 = (uintptr_t)(&g_103bd0bc);
    *out_ebx = arg1;
    *out_edx = t123;
    {
        l_240.f_0 = t124;
        t125 = sq_debug_printf(-584, (uintptr_t)(&g_103bd0bc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bd0bc));
    }
    t126 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t126;
    return (uint32_t)t125 & 0xffffff00u;
L_102a082e:;
E_102a082e:;
    l_23c.f_0 = (uintptr_t)((struct o_10288e80_v346 *)ebp);
    l_240.f_0 = (uintptr_t)((struct o_10288e80_v336 *)esi);
    *out_eax = (uintptr_t)((struct o_1028c210_12 *)eax);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_1028c210_12 *)(*out_eax));
        t160 = (XI_AT(-580) sqsdSampling_BakeOntoShape(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (struct o_10299270_7 *)((struct o_10288e80_v336 *)esi), (uintptr_t)((struct o_10288e80_v346 *)ebp), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t161 = ((void *)(*out_ecx));
    eax = t160;
    ecx = (uintptr_t)t161;
L_102a0859:;
E_102a0859:;
    ebp = eax;
L_102a085e:;
E_102a085e:;
    t162 = ((struct o_1029fa70_1 *)arg1)->f_58;
    l_23c.f_0 = t162;
    l_240.f_0 = 3u;
    t163 = l_218;
    l_244.f_0 = (uintptr_t)t163;
    l_248.f_0 = arg1;
    *out_edx = (uintptr_t)t163;
    ((XI_AT(-588) sqmdModel_ptr_list_append(((void *)ecx), t162, (struct o_102799e0_2 *)arg1, (uintptr_t)t163, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t164 = ((void *)(*out_ecx));
    t165 = (uint32_t)(*out_edx);
    l_24c.f_0 = t162;
    l_250.f_0 = 3u;
    t166 = l_210;
    l_254.f_0 = t166;
    l_258.f_0 = arg1;
    *out_eax = t166;
    *out_edx = t165;
    t167 = (XI_AT(-604) SqmdModel_in_file_sqmdModel_c(t164, t162, (struct o_10279910_2 *)arg1, t166, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_ecx, out_edx));
    t168 = (uint32_t)(*out_edx);
    l_25c.f_0 = 0u;
    t169 = l_208;
    l_260.f_0 = (uintptr_t)t169;
    l_264.f_0 = (uintptr_t)((struct o_1024f920_v109 *)edi);
    l_268.f_0 = ebp;
    l_26c.f_0 = arg1;
    *out_edx = t168;
    t170 = (uint32_t)(XI_AT(-624) SqmdModel_in_file_sqmdModel_b(t169, (uintptr_t)t169, 0u, (struct o_102795c0_3 *)arg1, ebp, (uintptr_t)((struct o_1024f920_v109 *)edi), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t171 = ((void *)(*out_ecx));
    t172 = (uint32_t)(*out_edx);
    if ((*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 3))) == 0u)
    {
        eax = (t170 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 3)));
        ecx = (uintptr_t)t171;
        edx = t172;
        esi = t162;
    }
    else
    {
        esi = t162;
    E_102a0897:;
        t173 = (uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] | 0x40u;
        t174 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t174[(int32_t)((uint32_t)esi)] = t173;
        eax = (uintptr_t)(&t174[(int32_t)((uint32_t)esi)]);
        ecx = t173;
        edx = (uintptr_t)t174;
    }
E_102a08a5:;
    if ((*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 1))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 1)));
    }
    else
    {
    E_102a08ad:;
        t175 = ((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] | 0x80u));
        t176 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t176[(int32_t)((uint32_t)esi)] = t175;
        eax = (uintptr_t)(&t176[(int32_t)((uint32_t)esi)]);
        ecx = t175;
    }
E_102a08bb:;
    if ((*((uint8_t *)((unsigned char *)&l_228.f_0 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_228.f_0 + 2)));
    }
    else
    {
    E_102a08c3:;
        t177 = ((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 8u))) << 8u);
        t178 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t178[(int32_t)((uint32_t)esi)] = t177;
        eax = (uintptr_t)(&t178[(int32_t)((uint32_t)esi)]);
        ecx = t177;
    }
E_102a08d1:;
    if ((*((uint8_t *)((unsigned char *)&l_228.f_0 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_228.f_0 + 3)));
    }
    else
    {
    E_102a08d9:;
        t179 = ((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 0x20u))) << 8u);
        t180 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t180[(int32_t)((uint32_t)esi)] = t179;
        eax = (uintptr_t)(&t180[(int32_t)((uint32_t)esi)]);
        ecx = t179;
        edx = (uintptr_t)t180;
    }
E_102a08e7:;
    if (l_224.f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_224.f_0_1;
    }
    else
    {
    E_102a08ef:;
        t181 = ((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 0x10u))) << 8u);
        t182 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t182[(int32_t)((uint32_t)esi)] = t181;
        eax = (uintptr_t)(&t182[(int32_t)((uint32_t)esi)]);
        ecx = t181;
    }
E_102a08fd:;
    if ((*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_224.f_0_4 + 2)));
    }
    else
    {
    E_102a0905:;
        t183 = (uint32_t)((struct o_1029fa70_1 *)arg1)->f_54[(int32_t)((uint32_t)esi)] | 0x10u;
        t184 = ((struct o_1029fa70_1 *)arg1)->f_54;
        t184[(int32_t)((uint32_t)esi)] = t183;
        eax = (uintptr_t)(&t184[(int32_t)((uint32_t)esi)]);
        ecx = t183;
    }
E_102a0913:;
    l_23c.f_0 = ebp;
    l_240.f_0 = arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_238.f_0 = l_238.f_0;
        t185 = (XI_AT(-580) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)arg1, ebp));
    }
    t186 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = l_234.f_0;
    *out_edi = l_238.f_0;
    *out_ebp = l_230.f_0;
    *out_edx = t186;
    return ((uint32_t)t185 & 0xffffff00u) | ((uint8_t)((uint32_t)t185 | 0xffu));
L_102a0837:;
E_102a0837:;
    l_23c.f_0 = (uintptr_t)((struct o_10288e80_v405 *)ebp);
    l_240.f_0 = (uintptr_t)((struct o_10288e80_v401 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    t158 = (XI_AT(-580) sqsdAniso_BakeOntoShape((struct o_10299630_0 *)((struct o_10288e80_v401 *)esi), (uintptr_t)((struct o_10288e80_v405 *)ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t159 = ((void *)(*out_ecx));
    eax = t158;
    ecx = (uintptr_t)t159;
    goto L_102a0859;
L_102a0840:;
E_102a0840:;
    l_23c.f_0 = (uintptr_t)((struct o_10288e80_v424 *)ebp);
    l_240.f_0 = (uintptr_t)((struct o_10279c10_v66 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t156 = (XI_AT(-580) sqshSpherigonConvert(((void *)(*out_ecx)), (struct o_10290fe0_1 *)((struct o_10279c10_v66 *)esi), (struct o_10290fe0_2 *)((struct o_10288e80_v424 *)ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t157 = ((void *)(*out_ecx));
    eax = t156;
    ecx = (uintptr_t)t157;
    goto L_102a0859;
L_102a0849:;
E_102a0849:;
    l_23c.f_0 = (uintptr_t)((struct o_10288e80_v442 *)ebp);
    l_240.f_0 = (uintptr_t)((struct o_10288e80_v401 *)esi);
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    t154 = (XI_AT(-580) sqsdGlow_BakeOntoShape(((void *)(*out_ecx)), ((struct o_10288e80_v401 *)esi), (uintptr_t)((struct o_10288e80_v442 *)ebp), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t155 = ((void *)(*out_ecx));
    eax = t154;
    ecx = (uintptr_t)t155;
    goto L_102a0859;
L_102a0852:;
E_102a0852:;
    l_23c.f_0 = ebp;
    l_240.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_240.f_0 = esi;
        l_23c.f_0 = ebp;
        pnx_callee_eax = (*out_eax);
        t152 = ((XI_AT(-580) sqsdCartoon_BakeOntoShape_Stub(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t153 = ((void *)(*out_ecx));
    eax = t152;
    ecx = (uintptr_t)t153;
    goto L_102a0859;
L_102a092a:;
E_102a092a:;
    l_234.f_0 = 0x3a2u;
    l_238.f_0 = (uintptr_t)(&g_103bc974);
    l_23c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_238.f_0 = (uintptr_t)(&g_103bc974);
        t187 = sq_debug_printf(-576, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t188 = (*out_ecx);
    t189 = l_210;
    l_240.f_0 = t189;
    l_244.f_0 = (uintptr_t)(&g_103bcf08);
    *out_ebx = arg1;
    *out_edx = t189;
    {
        l_240.f_0 = t189;
        t190 = sq_debug_printf(-584, (uintptr_t)(&g_103bcf08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf08));
    }
    t191 = (*out_edx);
    *out_ebx = l_22c.f_0;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = l_230.f_0;
    *out_edx = t191;
    return (uint32_t)t190 & 0xffffff00u;
}

#undef sq_debug_printf
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214
#undef l_218
#undef l_21c
#undef l_220
#undef l_224
#undef l_228
#undef l_22c
#undef l_230
#undef l_234
#undef l_238
#undef l_23c
#undef l_240
#undef l_244
#undef l_248
#undef l_24c
#undef l_250
#undef l_254
#undef l_258
#undef l_25c
#undef l_260
#undef l_264
#undef l_268
#undef l_26c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdScriptCmd_skeleton_shape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqmdScriptCmd_skeleton_shape(((a0) == 0x102a03a7u ? 1u : (a0) == 0x102a03d8u ? 2u : (a0) == 0x102a03f3u ? 3u : (a0) == 0x102a0429u ? 4u : (a0) == 0x102a043au ? 5u : (a0) == 0x102a046bu ? 6u : (a0) == 0x102a047fu ? 7u : (a0) == 0x102a049fu ? 8u : (a0) == 0x102a04b0u ? 9u : (a0) == 0x102a04e1u ? 10u : (a0) == 0x102a04f5u ? 11u : (a0) == 0x102a0513u ? 12u : (a0) == 0x102a0534u ? 13u : (a0) == 0x102a0545u ? 14u : (a0) == 0x102a0576u ? 15u : (a0) == 0x102a0587u ? 16u : (a0) == 0x102a05b8u ? 17u : (a0) == 0x102a05cdu ? 18u : (a0) == 0x102a05e3u ? 19u : (a0) == 0x102a05edu ? 20u : (a0) == 0x102a0603u ? 21u : (a0) == 0x102a060du ? 22u : (a0) == 0x102a0623u ? 23u : (a0) == 0x102a062du ? 24u : (a0) == 0x102a0643u ? 25u : (a0) == 0x102a064du ? 26u : (a0) == 0x102a0663u ? 27u : (a0) == 0x102a066du ? 28u : (a0) == 0x102a0683u ? 29u : (a0) == 0x102a068du ? 30u : (a0) == 0x102a06a3u ? 31u : (a0) == 0x102a06c3u ? 32u : (a0) == 0x102a06d9u ? 33u : (a0) == 0x102a06f9u ? 34u : (a0) == 0x102a0713u ? 35u : (a0) == 0x102a0731u ? 36u : (a0) == 0x102a073eu ? 37u : (a0) == 0x102a0753u ? 38u : (a0) == 0x102a078bu ? 39u : (a0) == 0x102a07a2u ? 40u : (a0) == 0x102a07e1u ? 41u : (a0) == 0x102a07eau ? 42u : (a0) == 0x102a07f6u ? 43u : (a0) == 0x102a07fdu ? 44u : (a0) == 0x102a082eu ? 45u : (a0) == 0x102a0837u ? 46u : (a0) == 0x102a0840u ? 47u : (a0) == 0x102a0849u ? 48u : (a0) == 0x102a0852u ? 49u : (a0) == 0x102a0859u ? 50u : (a0) == 0x102a085eu ? 51u : (a0) == 0x102a0897u ? 52u : (a0) == 0x102a08a5u ? 53u : (a0) == 0x102a08adu ? 54u : (a0) == 0x102a08bbu ? 55u : (a0) == 0x102a08c3u ? 56u : (a0) == 0x102a08d1u ? 57u : (a0) == 0x102a08d9u ? 58u : (a0) == 0x102a08e7u ? 59u : (a0) == 0x102a08efu ? 60u : (a0) == 0x102a08fdu ? 61u : (a0) == 0x102a0905u ? 62u : (a0) == 0x102a0913u ? 63u : (a0) == 0x102a092au ? 64u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
