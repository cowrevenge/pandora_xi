/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029fa70 */
#define XI_TYPED
#include "sqmdParseShapeTag_1029fa70.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_ItemKindName_1027a1e0.h"
#include "SqmdModel_in_file_sqmdModel_b_102795c0.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdModelFindShapeByName_10279d50.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseShapeTag_step_sqmdParseFloat_102afda0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqsdCartoon_BakeOntoShape_Stub_10299860.h"
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "sqshIOLoadByFormat_102b0630.h"
#include "sqshSpherigonConvert_10290fe0.h"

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
uint32_t sqmdParseShapeTag(uint32_t pnx_entry, struct o_1029fa70_1 *arg1, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-672)))
#define l_29c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-668)))
#define l_298 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-664)))
#define l_294 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-660)))
#define l_290 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-656)))
#define l_28c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-652)))
#define l_288 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-648)))
#define l_284 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(uint32_t *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(uintptr_t *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(uintptr_t *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_1024f920_v109 *)(uintptr_t)(xi_my + (-576)))
#define l_200 (*(struct o_1026ea20_2 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_2a0;
    struct o_10005a40_v6732 l_29c;
    struct o_10005a40_v6732 l_298;
    struct o_10005a40_v6732 l_294;
    struct o_100013c0_t3 l_290;
    struct o_10005a40_v6732 l_28c;
    struct o_10005a40_v6732 l_288;
    struct o_100013c0_t3 l_284;
    struct o_10005a40_v6732 l_280;
    struct o_10005a40_v6732 l_27c;
    struct o_10005a40_v6732 l_278;
    struct o_10005a40_v6732 l_274;
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6146 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_100013c0_t3 l_264;
    uint32_t l_260;
    struct o_100013c0_t3 l_25c;
    struct o_100384b0_1 *l_258;
    struct o_10008020_v134 l_254;
    uintptr_t l_250;
    struct o_100384b0_1 *l_24c;
    uintptr_t l_248;
    struct o_10004ed0_0 l_244;
    struct o_1024f920_v109 l_240;
    struct o_1026ea20_2 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_27c;
    uint32_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    void *t109;
    struct o_100384b0_1 *t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    struct o_1026ea20_2 *t119;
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
    struct o_10279c10_v66 *t130;
    uintptr_t t131;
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
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    struct o_100384b0_1 *t145;
    uintptr_t t146;
    void *t147;
    uintptr_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    void *t152;
    uint32_t t153;
    uintptr_t t154;
    uintptr_t *t155;
    uintptr_t t156;
    uintptr_t *t157;
    uintptr_t t158;
    uintptr_t *t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t *t161;
    uintptr_t t162;
    uintptr_t *t163;
    uintptr_t t164;
    uintptr_t *t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    void *t21;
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
    void *t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_100384b0_1 *t51;
    uintptr_t t52;
    void *t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_100384b0_1 *t63;
    uintptr_t t64;
    void *t65;
    uintptr_t t66;
    struct o_100384b0_1 *t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_100384b0_1 *t71;
    uintptr_t t72;
    void *t73;
    struct o_100384b0_1 *t74;
    uintptr_t t75;
    void *t76;
    uintptr_t t77;
    struct o_100384b0_1 *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_100384b0_1 *t82;
    uintptr_t t83;
    void *t84;
    struct o_100384b0_1 *t85;
    uint32_t t86;
    void *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    struct o_100384b0_1 *t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_100384b0_1 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            edi = machine_edi;
            in_edi = l_268.f_0;
            in_ebp = l_264.f_0;
            in_ebx = l_260;
            *out_ebp = l_264.f_0;
            *out_ebx = l_260;
            *out_edi = l_268.f_0;
            goto E_1029faaa;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_264.f_0;
            in_ebx = l_260;
            *out_ebp = l_264.f_0;
            *out_ebx = l_260;
            goto E_1029fadc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fc1d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fc33;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fc48;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fc7a;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fc90;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fc98;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcb8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcce;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcd8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcee;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fcf8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd0e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd18;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd2e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd38;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd4e;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd6e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fd84;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fda4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fdbe;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            loc_27c = l_27c.f_0;
            goto E_1029fddc;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fde9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            goto E_1029fdfe;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe36;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe4d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe6c;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe76;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe83;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fe8a;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029febc;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fec5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fece;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fed7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fee0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029fee7;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029feec;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff29;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff37;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff3f;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff4d;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff55;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff63;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff6b;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff79;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff81;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff8f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ff97;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1029ffa5;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            goto E_1029ffbc;
        default:
            break;
    }
    l_260 = in_ebx;
    l_264.f_0 = in_ebp;
    l_268.f_0 = in_edi;
    l_26c.f_0 = (uintptr_t)(&l_240);
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 3)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_25c.f_0 + 3)) = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 2)) = (uint8_t)0u;
    l_254.f_0_1 = (uint8_t)0u;
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 1)) = (uint8_t)0u;
    *out_eax = (uintptr_t)(&l_240);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (uint32_t)(SqMatrixConnect_SetIdentity((struct o_1027ebf0_0 *)(&l_240), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_270.f_0 = (uintptr_t)(&l_24c);
    *out_ebx = in_ebx & 0xffffff00u;
    t3 = (XI_AT(-628) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_24c), (*out_eax), &pnx_callee_eax, out_ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) != 0u)
    {
        eax = t3;
        ecx = t4;
        goto L_1029fadc;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
E_1029faaa:;
    l_26c.f_0 = 0x2deu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t6 = sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcff0);
    l_27c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t8;
    {
        l_278.f_0 = (uintptr_t)(&g_103bcff0);
        t9 = sq_debug_printf(-640, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t10;
    return (uint32_t)t9 & 0xffffff00u;
L_1029fadc:;
E_1029fadc:;
    l_26c.f_0 = 3u;
    t11 = l_24c;
    l_270.f_0 = (uintptr_t)t11;
    l_274.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)t11;
    {
        l_268.f_0 = in_edi;
        l_264.f_0 = in_ebp;
        l_260 = in_ebx;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        l_254.f_0_4 = l_254.f_0_4;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t12 = ((XI_AT(-632) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, t11, 3u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t13 = (uintptr_t)((void *)(*out_ecx));
    t14 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        eax = t12;
        edx = t14;
        goto L_1029fb2e;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    l_26c.f_0 = 0x2deu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = (uintptr_t)l_24c;
    l_278.f_0 = t17;
    l_27c.f_0 = (uintptr_t)(&g_103bcff0);
    l_280.f_0 = (uintptr_t)(&g_103bcb24);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = t17;
    *out_edx = t16;
    {
        l_27c.f_0 = (uintptr_t)(&g_103bcff0);
        t18 = sq_debug_printf(-644, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t19 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t19;
    return (uint32_t)t18 & 0xffffff00u;
L_1029fb2e:;
    l_26c.f_0 = (uintptr_t)(&l_250);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = (uint32_t)eax;
    t20 = (XI_AT(-624) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_250), (*out_eax), &pnx_callee_eax, out_ecx));
    t21 = ((void *)(*out_ecx));
    t22 = (*out_edx);
    if (((uint8_t)t20) != 0u)
    {
        eax = t20;
        ecx = (uintptr_t)t21;
        goto L_1029fb71;
    }
    eax = t20;
    ecx = (uintptr_t)t21;
    edx = t22;
    l_26c.f_0 = 0x2dfu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t23 = sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcefc);
    l_27c.f_0 = (uintptr_t)(&g_103bcb40);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t25;
    {
        l_278.f_0 = (uintptr_t)(&g_103bcefc);
        t26 = sq_debug_printf(-640, (uintptr_t)(&g_103bcb40), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb40));
    }
    t27 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t27;
    return (uint32_t)t26 & 0xffffff00u;
L_1029fb71:;
    l_26c.f_0 = 1u;
    t28 = l_250;
    l_270.f_0 = t28;
    l_274.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = t28;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        l_254.f_0_4 = l_254.f_0_4;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t29 = ((XI_AT(-632) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100384b0_1 *)t28, 1u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t30 = (uintptr_t)((void *)(*out_ecx));
    t31 = (*out_edx);
    if (((uint8_t)t29) != 0u)
    {
        eax = t29;
        edx = t31;
        goto L_1029fbc5;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
    l_26c.f_0 = 0x2dfu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    t34 = l_250;
    l_26c.f_0 = t34;
    l_270.f_0 = 1u;
    *out_eax = t34;
    *out_ecx = t32;
    *out_edx = t33;
    {
        pnx_callee_eax = (*out_eax);
        t35 = (SqmdModel_ItemKindName(1u, &pnx_callee_eax), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    l_270.f_0 = t35;
    l_274.f_0 = (uintptr_t)(&g_103bcbe8);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t37;
    {
        l_270.f_0 = t35;
        t38 = sq_debug_printf(-632, (uintptr_t)(&g_103bcbe8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcbe8));
    }
    t39 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t39;
    return (uint32_t)t38 & 0xffffff00u;
L_1029fbc5:;
    l_26c.f_0 = (uintptr_t)(&l_248);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t40 = (XI_AT(-624) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_248), (*out_eax), &pnx_callee_eax, out_ecx));
    t41 = (uintptr_t)((void *)(*out_ecx));
    t42 = (*out_edx);
    if (((uint8_t)t40) != 0u)
    {
        eax = t40;
        ecx = t41;
        goto L_1029fc08;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
    l_26c.f_0 = 0x2e0u;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t43 = sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcfe4);
    l_27c.f_0 = (uintptr_t)(&g_103bc94c);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_edx = t45;
    {
        l_278.f_0 = (uintptr_t)(&g_103bcfe4);
        t46 = sq_debug_printf(-640, (uintptr_t)(&g_103bc94c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bc94c));
    }
    t47 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t47;
    return (uint32_t)t46 & 0xffffff00u;
L_1029fc08:;
    l_26c.f_0 = (uintptr_t)(&l_258);
    *out_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t48 = (XI_AT(-624) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_258), (*out_eax), &pnx_callee_eax, out_ecx));
    t49 = ((void *)(*out_ecx));
    t50 = (*out_edx);
    if (((uint8_t)t48) == 0u)
    {
        eax = t48;
        ecx = (uintptr_t)t49;
        edx = t50;
        ebx = in_ebx & 0xffffff00u;
        goto L_1029fdfe;
    }
    ecx = (uintptr_t)t49;
    edx = t50;
    ebx = in_ebx & 0xffffff00u;
L_1029fc1d:;
E_1029fc1d:;
    l_26c.f_0 = (uintptr_t)(&g_103b3ec4);
    t51 = l_258;
    l_270.f_0 = (uintptr_t)t51;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t51;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t52 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103b3ec4), (*out_eax), (*out_ebx), edx, (uintptr_t)t51, out_ecx, out_edx));
    }
    t53 = ((void *)(*out_ecx));
    t54 = (*out_edx);
    if (t52 != 0)
    {
        eax = t52;
        ecx = (uintptr_t)t53;
        goto L_1029fc7a;
    }
    eax = t52;
    edx = t54;
E_1029fc33:;
    l_26c.f_0 = (uintptr_t)(&l_240);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        l_254.f_0_4 = l_254.f_0_4;
        t55 = (XI_AT(-624) sqmdParseShapeTag_step_sqmdParseFloat(0u, (uintptr_t)(&l_240), (uintptr_t)(&l_240), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) != 0u)
    {
        eax = t55;
        ecx = t56;
        goto L_1029fde9;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
E_1029fc48:;
    l_26c.f_0 = 0x2e2u;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t58 = sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103b3ec4);
    l_27c.f_0 = (uintptr_t)(&g_103bcfc4);
    *out_ebx = ebx;
    *out_edx = t60;
    {
        l_278.f_0 = (uintptr_t)(&g_103b3ec4);
        t61 = sq_debug_printf(-640, (uintptr_t)(&g_103bcfc4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcfc4));
    }
    t62 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t62;
    return (uint32_t)t61 & 0xffffff00u;
L_1029fc7a:;
E_1029fc7a:;
    l_26c.f_0 = (uintptr_t)(&g_103bcfbc);
    t63 = l_258;
    l_270.f_0 = (uintptr_t)t63;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t64 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfbc), (*out_eax), (*out_ebx), (uintptr_t)t63, (uintptr_t)t63, out_ecx, out_edx));
    }
    t65 = ((void *)(*out_ecx));
    t66 = (*out_edx);
    if (t64 != 0)
    {
        ecx = (uintptr_t)t65;
        edx = t66;
        goto L_1029fc98;
    }
    eax = t64;
    ecx = (uintptr_t)t65;
E_1029fc90:;
    ebx = ((uint32_t)ebx & 0xffffff00u) | ((uint8_t)((uint32_t)ebx | 0xffu));
L_1029fde9:;
E_1029fde9:;
    l_26c.f_0 = (uintptr_t)(&l_258);
    *out_ebx = ebx;
    *out_eax = eax;
    t108 = (XI_AT(-624) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_258), (*out_eax), &pnx_callee_eax, out_ecx));
    t109 = ((void *)(*out_ecx));
    t110 = (*out_edx);
    if (((uint8_t)t108) != 0u)
    {
        ecx = (uintptr_t)t109;
        edx = t110;
        goto L_1029fc1d;
    }
    eax = t108;
    ecx = (uintptr_t)t109;
    edx = t110;
L_1029fdfe:;
E_1029fdfe:;
    l_26c.f_0 = 0u;
    l_270.f_0 = 0u;
    l_274.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t116 = (XI_AT(-632) SqmdModel_in_file_sqmdModel_d(((void *)ecx), 0, 0, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t117 = (*out_edx);
    t118 = l_248;
    l_26c.f_0 = t118;
    *out_ecx = t118;
    {
        pnx_callee_eax = (*out_eax);
        t119 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_1026ea20_2 *)pnx_callee_eax));
    }
    t120 = (*out_ecx);
    l_270.f_0 = (uintptr_t)t119;
    l_274.f_0 = (uintptr_t)(&l_200);
    *out_edx = (uintptr_t)(&l_200);
    (XI_AT(-632) SqmdModel_in_file_sqmdModel_d((void *)t120, (struct o_1027a310_1 *)(&l_200), t119, l_26c.f_0, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t121 = (*out_ecx);
    t122 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t122;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t121;
        t123 = ((XI_AT(-636) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t124 = (*out_ecx);
    t125 = (*out_edx);
    if (((uint8_t)t123) == 0u)
    {
        eax = t123;
        ecx = t124;
        edx = t125;
        goto L_1029ffbc;
    }
    eax = t123;
    edx = t125;
E_1029fe36:;
    l_26c.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_200);
        t126 = ((XI_AT(-624) sqshIOLoadByFormat(&l_200, 0u, 0u, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t127 = (*out_ecx);
    t128 = (*out_edx);
    if (t126 == 0)
    {
        eax = t126;
        ecx = t127;
        edx = t128;
        goto L_1029ffbc;
    }
    ecx = t127;
    edi = t126;
E_1029fe4d:;
    l_26c.f_0 = (uintptr_t)(&l_244);
    t129 = l_250;
    l_270.f_0 = t129;
    l_274.f_0 = (uintptr_t)arg1;
    *out_eax = t129;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_244);
    t130 = ((XI_AT(-632) sqmdModelFindShapeByName((struct o_10279d30_0 *)arg1, (struct o_100384b0_1 *)t129, (struct x_XiDateTime *)(&l_244), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10279c10_v66 *)pnx_callee_eax));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    if ((*((uint8_t *)((unsigned char *)&l_25c.f_0 + 3))) == 0u)
    {
        eax = (uintptr_t)t130;
        edx = t132;
        goto L_1029feec;
    }
    eax = (uintptr_t)t130;
    ecx = ((uint32_t)t131 & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_25c.f_0 + 3)));
    edx = t132;
E_1029fe6c:;
    if (g_109a2796 != 0u)
    {
        goto L_1029feec;
    }
E_1029fe76:;
    if (((uint32_t)(*((uintptr_t *)eax)) - 0xf0001u) > 4u)
    {
        goto L_1029feec;
    }
    ecx = (uint32_t)(*((uintptr_t *)eax)) - 0xf0001u;
E_1029fe83:;
    switch ((uint32_t)ecx)
    {
        case 1:
            goto L_1029febc;
        case 4:
            goto L_1029fec5;
        case 0:
            goto L_1029fece;
        case 2:
            goto L_1029fed7;
        case 3:
            goto L_1029fee0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1029fc98:;
E_1029fc98:;
    l_26c.f_0 = (uintptr_t)(&g_103bcfb0);
    t67 = l_258;
    l_270.f_0 = (uintptr_t)t67;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t67;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t68 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfb0), (*out_eax), (*out_ebx), edx, (uintptr_t)t67, out_ecx, out_edx));
    }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0)
    {
        eax = t68;
        edx = t70;
        goto L_1029fcb8;
    }
    eax = t68;
    ecx = t69;
E_1029fcae:;
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 3)) = (uint8_t)0xffu;
    goto L_1029fde9;
L_1029fcb8:;
E_1029fcb8:;
    l_26c.f_0 = (uintptr_t)(&g_103bcfa8);
    t71 = l_258;
    l_270.f_0 = (uintptr_t)t71;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t72 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)t71, (struct o_10108b50_v680 *)(&g_103bcfa8), (*out_eax), (*out_ebx), edx, (uintptr_t)t71, out_ecx, out_edx));
    }
    t73 = ((void *)(*out_ecx));
    if (t72 != 0)
    {
        eax = t72;
        ecx = (uintptr_t)t73;
        goto L_1029fcd8;
    }
    eax = t72;
    ecx = (uintptr_t)t73;
E_1029fcce:;
    *((uint8_t *)((unsigned char *)&l_25c.f_0 + 3)) = (uint8_t)0xffu;
    goto L_1029fde9;
L_1029fcd8:;
E_1029fcd8:;
    l_26c.f_0 = (uintptr_t)(&g_103bcfa0);
    t74 = l_258;
    l_270.f_0 = (uintptr_t)t74;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t75 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcfa0), (*out_eax), (*out_ebx), (uintptr_t)t74, (uintptr_t)t74, out_ecx, out_edx));
    }
    t76 = ((void *)(*out_ecx));
    t77 = (*out_edx);
    if (t75 != 0)
    {
        ecx = (uintptr_t)t76;
        edx = t77;
        goto L_1029fcf8;
    }
    eax = t75;
    ecx = (uintptr_t)t76;
E_1029fcee:;
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 2)) = (uint8_t)0xffu;
    goto L_1029fde9;
L_1029fcf8:;
E_1029fcf8:;
    l_26c.f_0 = (uintptr_t)(&g_103bcf94);
    t78 = l_258;
    l_270.f_0 = (uintptr_t)t78;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t78;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t79 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf94), (*out_eax), (*out_ebx), edx, (uintptr_t)t78, out_ecx, out_edx));
    }
    t80 = (*out_ecx);
    t81 = (*out_edx);
    if (t79 != 0)
    {
        eax = t79;
        edx = t81;
        goto L_1029fd18;
    }
    eax = t79;
    ecx = t80;
E_1029fd0e:;
    l_254.f_0_1 = (uint8_t)0xffu;
    goto L_1029fde9;
L_1029fd18:;
E_1029fd18:;
    l_26c.f_0 = (uintptr_t)(&g_103bcf88);
    t82 = l_258;
    l_270.f_0 = (uintptr_t)t82;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t83 = (XI_AT(-628) sqScript_TokenEquals((uintptr_t)t82, (struct o_10108b50_v680 *)(&g_103bcf88), (*out_eax), (*out_ebx), edx, (uintptr_t)t82, out_ecx, out_edx));
    }
    t84 = ((void *)(*out_ecx));
    if (t83 != 0)
    {
        eax = t83;
        ecx = (uintptr_t)t84;
        goto L_1029fd38;
    }
    eax = t83;
    ecx = (uintptr_t)t84;
E_1029fd2e:;
    *((uint8_t *)((unsigned char *)&l_254.f_0_4 + 1)) = (uint8_t)0xffu;
    goto L_1029fde9;
L_1029fd38:;
E_1029fd38:;
    l_26c.f_0 = (uintptr_t)(&g_103bcf80);
    t85 = l_258;
    l_270.f_0 = (uintptr_t)t85;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t86 = (uint32_t)(XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf80), (*out_eax), (*out_ebx), (uintptr_t)t85, (uintptr_t)t85, out_ecx, out_edx));
    }
    t87 = ((void *)(*out_ecx));
    t88 = (*out_edx);
    if (t86 != 0u)
    {
        ecx = (uintptr_t)t87;
        edx = t88;
        goto L_1029fd6e;
    }
    eax = t86;
    ecx = (uintptr_t)t87;
    edx = t88;
E_1029fd4e:;
    l_26c.f_0 = 0x2e9u;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t89 = sq_debug_printf(-632, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t90 = (*out_ecx);
    t91 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcfa8);
    l_27c.f_0 = (uintptr_t)(&g_103bcf80);
    eax = t89;
    ecx = t90;
    edx = t91;
    loc_27c = (uintptr_t)(&g_103bcf80);
L_1029fddc:;
E_1029fddc:;
    l_280.f_0 = (uintptr_t)(&g_103bcf48);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_27c.f_0 = loc_27c;
        t106 = sq_debug_printf(-644, (uintptr_t)(&g_103bcf48), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf48));
    }
    t107 = (*out_ecx);
    eax = t106;
    ecx = t107;
    goto L_1029fde9;
L_1029fd6e:;
E_1029fd6e:;
    l_26c.f_0 = (uintptr_t)(&g_103bcf78);
    t92 = l_258;
    l_270.f_0 = (uintptr_t)t92;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t92;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t93 = (uint32_t)(XI_AT(-628) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bcf78), (*out_eax), (*out_ebx), edx, (uintptr_t)t92, out_ecx, out_edx));
    }
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 != 0u)
    {
        eax = t93;
        edx = t95;
        goto L_1029fda4;
    }
    eax = t93;
    ecx = t94;
    edx = t95;
E_1029fd84:;
    l_26c.f_0 = 0x2eau;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t96 = sq_debug_printf(-632, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t97 = (*out_ecx);
    t98 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcfa8);
    l_27c.f_0 = (uintptr_t)(&g_103bcf78);
    eax = t96;
    ecx = t97;
    edx = t98;
    loc_27c = (uintptr_t)(&g_103bcf78);
    goto L_1029fddc;
L_1029fda4:;
E_1029fda4:;
    l_26c.f_0 = (uintptr_t)(&g_103bcf6c);
    t99 = l_258;
    l_270.f_0 = (uintptr_t)t99;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_268.f_0 = l_268.f_0;
        l_264.f_0 = l_264.f_0;
        l_260 = l_260;
        l_25c.f_0 = l_25c.f_0;
        l_258 = l_258;
        t100 = (uint32_t)(XI_AT(-628) sqScript_TokenEquals((uintptr_t)t99, (struct o_10108b50_v680 *)(&g_103bcf6c), (*out_eax), (*out_ebx), edx, (uintptr_t)t99, out_ecx, out_edx));
    }
    t101 = (*out_ecx);
    t102 = (*out_edx);
    if (t100 != 0u)
    {
        eax = t100;
        ecx = t101;
        edx = t102;
        goto L_1029fe8a;
    }
    eax = t100;
    ecx = t101;
    edx = t102;
E_1029fdbe:;
    l_26c.f_0 = 0x2ebu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t103 = sq_debug_printf(-632, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    l_278.f_0 = (uintptr_t)(&g_103bcf94);
    l_27c.f_0 = (uintptr_t)(&g_103bcf6c);
    eax = t103;
    ecx = t104;
    edx = t105;
    loc_27c = (uintptr_t)(&g_103bcf6c);
    goto L_1029fddc;
L_1029fe8a:;
E_1029fe8a:;
    l_26c.f_0 = 0x2edu;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t111 = (*out_ecx);
    t112 = (*out_edx);
    t113 = (uintptr_t)l_258;
    l_278.f_0 = t113;
    l_27c.f_0 = (uintptr_t)(&g_103bcf28);
    *out_ebx = ebx;
    *out_eax = t113;
    *out_edx = t112;
    {
        l_278.f_0 = t113;
        t114 = sq_debug_printf(-640, (uintptr_t)(&g_103bcf28), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf28));
    }
    t115 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t115;
    return (uint32_t)t114 & 0xffffff00u;
L_1029febc:;
E_1029febc:;
    l_26c.f_0 = edi;
    l_270.f_0 = (uintptr_t)((struct o_10288e80_v336 *)eax);
    *out_eax = (uintptr_t)((struct o_10288e80_v336 *)eax);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10288e80_v336 *)(*out_eax));
        t142 = (XI_AT(-628) sqsdSampling_BakeOntoShape(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (struct o_10299270_7 *)((struct o_10288e80_v336 *)eax), edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
L_1029fee7:;
E_1029fee7:;
    edi = eax;
L_1029feec:;
E_1029feec:;
    l_26c.f_0 = in_esi;
    t144 = arg1->f_58;
    l_270.f_0 = t144;
    l_274.f_0 = 3u;
    t145 = l_24c;
    l_278.f_0 = (uintptr_t)t145;
    l_27c.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    t146 = ((XI_AT(-640) sqmdModel_ptr_list_append((void *)t145, t144, (struct o_102799e0_2 *)arg1, (uintptr_t)t145, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t147 = ((void *)(*out_ecx));
    l_280.f_0 = t144;
    l_284.f_0 = 3u;
    t148 = l_248;
    l_288.f_0 = t148;
    l_28c.f_0 = (uintptr_t)arg1;
    *out_edx = t148;
    (XI_AT(-656) SqmdModel_in_file_sqmdModel_c(t147, t144, (struct o_10279910_2 *)arg1, t148, 3u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_ecx, out_edx));
    t149 = (uint32_t)(*out_edx);
    l_290.f_0 = 0xffu;
    t150 = l_244.f_0;
    l_294.f_0 = t150;
    l_298.f_0 = (uintptr_t)(&l_240);
    l_29c.f_0 = edi;
    l_2a0.f_0 = (uintptr_t)arg1;
    *out_eax = t150;
    *out_edx = t149;
    t151 = (XI_AT(-676) SqmdModel_in_file_sqmdModel_b((void *)(&l_240), t150, 0xffu, (struct o_102795c0_3 *)arg1, edi, (uintptr_t)(&l_240), (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), out_ecx, out_edx));
    t152 = ((void *)(*out_ecx));
    t153 = (uint32_t)(*out_edx);
    if (((uint8_t)ebx) == 0u)
    {
        eax = t151;
        ecx = (uintptr_t)t152;
        edx = t153;
        esi = t144;
    }
    else
    {
        esi = t144;
    E_1029ff29:;
        t154 = (uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] | 0x40u;
        t155 = arg1->f_54;
        t155[(int32_t)((uint32_t)esi)] = t154;
        eax = (uintptr_t)(&t155[(int32_t)((uint32_t)esi)]);
        ecx = t154;
        edx = (uintptr_t)t155;
    }
E_1029ff37:;
    if ((*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 3)));
    }
    else
    {
    E_1029ff3f:;
        t156 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] & 0xffffff00u) | ((uint8_t)((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] | 0x80u));
        t157 = arg1->f_54;
        t157[(int32_t)((uint32_t)esi)] = t156;
        eax = (uintptr_t)(&t157[(int32_t)((uint32_t)esi)]);
        ecx = t156;
    }
E_1029ff4d:;
    if ((*((uint8_t *)((unsigned char *)&l_25c.f_0 + 3))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_25c.f_0 + 3)));
    }
    else
    {
    E_1029ff55:;
        t158 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 8u))) << 8u);
        t159 = arg1->f_54;
        t159[(int32_t)((uint32_t)esi)] = t158;
        eax = (uintptr_t)(&t159[(int32_t)((uint32_t)esi)]);
        ecx = t158;
    }
E_1029ff63:;
    if ((*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 2))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 2)));
    }
    else
    {
    E_1029ff6b:;
        t160 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 0x20u))) << 8u);
        t161 = arg1->f_54;
        t161[(int32_t)((uint32_t)esi)] = t160;
        eax = (uintptr_t)(&t161[(int32_t)((uint32_t)esi)]);
        ecx = t160;
        edx = (uintptr_t)t161;
    }
E_1029ff79:;
    if (l_254.f_0_1 == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_254.f_0_1;
    }
    else
    {
    E_1029ff81:;
        t162 = ((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] >> 8u) | 0x10u))) << 8u);
        t163 = arg1->f_54;
        t163[(int32_t)((uint32_t)esi)] = t162;
        eax = (uintptr_t)(&t163[(int32_t)((uint32_t)esi)]);
        ecx = t162;
    }
E_1029ff8f:;
    if ((*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 1))) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)((unsigned char *)&l_254.f_0_4 + 1)));
    }
    else
    {
    E_1029ff97:;
        t164 = (uint32_t)arg1->f_54[(int32_t)((uint32_t)esi)] | 0x10u;
        t165 = arg1->f_54;
        t165[(int32_t)((uint32_t)esi)] = t164;
        eax = (uintptr_t)(&t165[(int32_t)((uint32_t)esi)]);
        ecx = t164;
    }
E_1029ffa5:;
    l_270.f_0 = edi;
    l_274.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_26c.f_0 = l_26c.f_0;
        t166 = (XI_AT(-632) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)arg1, edi));
    }
    t167 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = l_26c.f_0;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t167;
    return ((uint32_t)t166 & 0xffffff00u) | ((uint8_t)((uint32_t)t166 | 0xffu));
L_1029fec5:;
E_1029fec5:;
    l_26c.f_0 = edi;
    l_270.f_0 = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_eax = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_edx = edx;
    t140 = (XI_AT(-628) sqsdAniso_BakeOntoShape((struct o_10299630_0 *)((struct o_10288e80_v401 *)eax), edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t141 = (*out_edx);
    eax = t140;
    edx = t141;
    goto L_1029fee7;
L_1029fece:;
E_1029fece:;
    l_26c.f_0 = edi;
    l_270.f_0 = (uintptr_t)((struct o_10279c10_v66 *)eax);
    *out_eax = (uintptr_t)((struct o_10279c10_v66 *)eax);
    *out_edx = edx;
    t138 = (XI_AT(-628) sqshSpherigonConvert(((void *)(*out_ecx)), (struct o_10290fe0_1 *)((struct o_10279c10_v66 *)eax), (struct o_10290fe0_2 *)edi, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
    goto L_1029fee7;
L_1029fed7:;
E_1029fed7:;
    l_26c.f_0 = edi;
    l_270.f_0 = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_eax = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_edx = edx;
    t136 = (XI_AT(-628) sqsdGlow_BakeOntoShape(((void *)(*out_ecx)), ((struct o_10288e80_v401 *)eax), edi, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t137 = (*out_edx);
    eax = t136;
    edx = t137;
    goto L_1029fee7;
L_1029fee0:;
E_1029fee0:;
    l_26c.f_0 = edi;
    l_270.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_270.f_0 = eax;
        l_26c.f_0 = edi;
        pnx_callee_eax = (*out_eax);
        t134 = ((XI_AT(-628) sqsdCartoon_BakeOntoShape_Stub(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
    goto L_1029fee7;
L_1029ffbc:;
E_1029ffbc:;
    l_26c.f_0 = 0x2f7u;
    l_270.f_0 = (uintptr_t)(&g_103bc974);
    l_274.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_270.f_0 = (uintptr_t)(&g_103bc974);
        t168 = sq_debug_printf(-632, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t169 = (*out_ecx);
    t170 = l_248;
    l_278.f_0 = t170;
    l_27c.f_0 = (uintptr_t)(&g_103bcf08);
    *out_ebx = ebx;
    *out_edx = t170;
    {
        l_278.f_0 = t170;
        t171 = sq_debug_printf(-640, (uintptr_t)(&g_103bcf08), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcf08));
    }
    t172 = (*out_edx);
    *out_ebx = l_260;
    *out_esi = in_esi;
    *out_edi = l_268.f_0;
    *out_ebp = l_264.f_0;
    *out_edx = t172;
    return (uint32_t)t171 & 0xffffff00u;
}

#undef sq_debug_printf
#undef l_200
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
#undef l_270
#undef l_274
#undef l_278
#undef l_27c
#undef l_280
#undef l_284
#undef l_288
#undef l_28c
#undef l_290
#undef l_294
#undef l_298
#undef l_29c
#undef l_2a0

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseShapeTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) sqmdParseShapeTag(((a0) == 0x1029faaau ? 1u : (a0) == 0x1029fadcu ? 2u : (a0) == 0x1029fc1du ? 3u : (a0) == 0x1029fc33u ? 4u : (a0) == 0x1029fc48u ? 5u : (a0) == 0x1029fc7au ? 6u : (a0) == 0x1029fc90u ? 7u : (a0) == 0x1029fc98u ? 8u : (a0) == 0x1029fcaeu ? 9u : (a0) == 0x1029fcb8u ? 10u : (a0) == 0x1029fcceu ? 11u : (a0) == 0x1029fcd8u ? 12u : (a0) == 0x1029fceeu ? 13u : (a0) == 0x1029fcf8u ? 14u : (a0) == 0x1029fd0eu ? 15u : (a0) == 0x1029fd18u ? 16u : (a0) == 0x1029fd2eu ? 17u : (a0) == 0x1029fd38u ? 18u : (a0) == 0x1029fd4eu ? 19u : (a0) == 0x1029fd6eu ? 20u : (a0) == 0x1029fd84u ? 21u : (a0) == 0x1029fda4u ? 22u : (a0) == 0x1029fdbeu ? 23u : (a0) == 0x1029fddcu ? 24u : (a0) == 0x1029fde9u ? 25u : (a0) == 0x1029fdfeu ? 26u : (a0) == 0x1029fe36u ? 27u : (a0) == 0x1029fe4du ? 28u : (a0) == 0x1029fe6cu ? 29u : (a0) == 0x1029fe76u ? 30u : (a0) == 0x1029fe83u ? 31u : (a0) == 0x1029fe8au ? 32u : (a0) == 0x1029febcu ? 33u : (a0) == 0x1029fec5u ? 34u : (a0) == 0x1029feceu ? 35u : (a0) == 0x1029fed7u ? 36u : (a0) == 0x1029fee0u ? 37u : (a0) == 0x1029fee7u ? 38u : (a0) == 0x1029feecu ? 39u : (a0) == 0x1029ff29u ? 40u : (a0) == 0x1029ff37u ? 41u : (a0) == 0x1029ff3fu ? 42u : (a0) == 0x1029ff4du ? 43u : (a0) == 0x1029ff55u ? 44u : (a0) == 0x1029ff63u ? 45u : (a0) == 0x1029ff6bu ? 46u : (a0) == 0x1029ff79u ? 47u : (a0) == 0x1029ff81u ? 48u : (a0) == 0x1029ff8fu ? 49u : (a0) == 0x1029ff97u ? 50u : (a0) == 0x1029ffa5u ? 51u : (a0) == 0x1029ffbcu ? 52u : 0u), (struct o_1029fa70_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
