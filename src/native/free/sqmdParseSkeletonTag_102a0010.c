/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a0010 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqmdParseSkeletonTag_102a0010.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqhiNode_Create_10291b90.h"
#include "SqmdModel_AppendPair44_10279550.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "SqmdModel_in_file_sqmdModel_c_10279910.h"
#include "SqmdModel_in_file_sqmdModel_d_1027a310.h"
#include "sqParserIsDelimiter_102afbc0.h"
#include "sqScript_TokenEquals_1028a170.h"
#include "sqmdDMBBuildUpdaters_shared_step_10291f20.h"
#include "sqmdModel_ptr_list_append_102799e0.h"
#include "sqmdModel_ptr_list_find_10279a80.h"
#include "sqmdParseFloat_wrapper_102afd10.h"
#include "sqmdParseShapeTag_do_mdlview_printf_to_output_1028a280.h"
#include "sqmdParseShapeTag_return_constant_helper_102afdf0.h"
#include "sqmdParseSkeletonTag_step_sqmdParseFloat_102afd50.h"
#include "sqskIOLoadByFormat_102b09c0.h"
#include "sqskJointNew_10291380.h"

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
uint32_t sqmdParseSkeletonTag(uint32_t pnx_entry, void *self, struct o_102a0010_2 *arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1027b7c0_v357 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_100384b0_1 **)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_1026ea20_2 **)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uintptr_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_1026ea20_2 *)(uintptr_t)(xi_my + (-512)))
#else
    struct o_10005a40_v6732 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_10005a40_v6732 l_22c;
    struct o_10005a40_v6732 l_228;
    struct o_10005a40_v6732 l_224;
    struct o_10005a40_v6146 l_220;
    struct o_100013c0_t3 l_21c;
    struct o_100013c0_t3 l_218;
    struct o_100013c0_t3 l_214;
    struct o_100013c0_t3 l_210;
    struct o_100384b0_1 *l_20c;
    struct o_1026ea20_2 *l_208;
    uintptr_t l_204;
    struct o_1026ea20_2 l_200;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_22c;
    uintptr_t loc_230;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    void *t104;
    uint32_t t105;
    uint32_t t106;
    void *t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    void *t110;
    uintptr_t t111;
    uintptr_t t112;
    void *t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_100384b0_1 *t23;
    uintptr_t t24;
    struct o_100384b0_1 *t25;
    uint32_t t26;
    struct o_100384b0_1 *t27;
    uintptr_t t28;
    struct o_1027b7c0_v338 *t29;
    uintptr_t t3;
    struct o_100384b0_1 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_100384b0_1 *t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_1026ea20_2 *t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_100384b0_1 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    struct o_100384b0_1 *t58;
    uint32_t t59;
    uintptr_t t6;
    struct o_1026ea20_2 *t60;
    uintptr_t t61;
    uint32_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1026ea20_2 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_1026ea20_2 *t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    void *t81;
    uintptr_t t82;
    struct o_1026ea20_2 *t83;
    void *t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    struct o_1027b7c0_v357 *t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    struct o_1027b7c0_12 *t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_1026ea20_2 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_21c.f_0;
            in_esi = l_218.f_0;
            in_ebp = l_214.f_0;
            in_ebx = l_210.f_0;
            *out_ebp = l_214.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_21c.f_0;
            *out_esi = l_218.f_0;
            goto E_102a002f;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            in_edi = l_21c.f_0;
            in_esi = l_218.f_0;
            in_ebp = l_214.f_0;
            in_ebx = l_210.f_0;
            *out_ebp = l_214.f_0;
            *out_ebx = l_210.f_0;
            *out_edi = l_21c.f_0;
            *out_esi = l_218.f_0;
            goto E_102a0052;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a006d;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a00a5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a00b6;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            goto E_102a00d9;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a00ee;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0108;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a012b;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0141;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0155;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0178;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a018e;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a019e;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a01c1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a01db;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a01ef;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0204;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0219;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0251;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a0268;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a026c;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_22c = l_22c.f_0;
            goto E_102a0280;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02b7;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02c1;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02c5;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02cf;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02dc;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a02fc;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a031c;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            goto E_102a033c;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_1026ea20_2 *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_230 = l_230.f_0;
            loc_22c = l_22c.f_0;
            goto E_102a035a;
        default:
            break;
    }
    l_210.f_0 = in_ebx;
    l_214.f_0 = in_ebp;
    l_218.f_0 = in_esi;
    l_21c.f_0 = in_edi;
    l_220.f_0 = (uintptr_t)(&l_208);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_208);
    t1 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_208), (*out_eax), &pnx_callee_eax, out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_102a0052;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a002f:;
    l_220.f_0 = 0x33bu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t4 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bd0ac);
    l_230.f_0 = (uintptr_t)(&g_103bcb40);
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    loc_22c = (uintptr_t)(&g_103bd0ac);
    loc_230 = (uintptr_t)(&g_103bcb40);
L_102a035a:;
E_102a035a:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_22c.f_0 = loc_22c;
        t120 = sq_debug_printf(-564, loc_230, &pnx_callee_eax, out_ecx, out_edx, loc_230);
    }
    t121 = (*out_edx);
    *out_ebx = l_210.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_ebp = l_214.f_0;
    *out_edx = t121;
    return (uint32_t)t120 & 0xffffff00u;
L_102a0052:;
E_102a0052:;
    l_220.f_0 = 2u;
    t7 = l_208;
    l_224.f_0 = (uintptr_t)t7;
    l_228.f_0 = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = (uintptr_t)t7;
    *out_edx = edx;
    {
        l_21c.f_0 = in_edi;
        l_218.f_0 = in_esi;
        l_214.f_0 = in_ebp;
        l_210.f_0 = in_ebx;
        l_20c = l_20c;
        l_208 = l_208;
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t8 = ((XI_AT(-556) sqmdModel_ptr_list_find((struct o_10279a80_0 *)arg1, (struct o_100384b0_1 *)t7, 2u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (((uint8_t)t8) == 0u)
    {
        ecx = t9;
        edx = t10;
        goto L_102a00a5;
    }
    eax = t8;
    ecx = t9;
    edx = t10;
E_102a006d:;
    l_220.f_0 = 0x33bu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t11 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t12 = (*out_ecx);
    t13 = (uintptr_t)l_208;
    l_22c.f_0 = t13;
    l_230.f_0 = (uintptr_t)(&g_103bd0ac);
    l_234.f_0 = (uintptr_t)(&g_103bcb24);
    *out_ebx = 0u;
    *out_edx = t13;
    {
        l_230.f_0 = (uintptr_t)(&g_103bd0ac);
        t14 = sq_debug_printf(-568, (uintptr_t)(&g_103bcb24), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103bcb24));
    }
    t15 = (*out_edx);
    *out_ebx = l_210.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_ebp = l_214.f_0;
    *out_edx = t15;
    return (uint32_t)t14 & 0xffffff00u;
L_102a00a5:;
E_102a00a5:;
    l_220.f_0 = (uintptr_t)(&l_204);
    *out_ebx = 0u;
    *out_eax = (uintptr_t)(&l_204);
    t16 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_204), (*out_eax), &pnx_callee_eax, out_ecx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        eax = t16;
        edx = t18;
        goto L_102a00d9;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
E_102a00b6:;
    l_220.f_0 = 0x33cu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = 0u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t19 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bd09c);
    l_230.f_0 = (uintptr_t)(&g_103bc94c);
    eax = t19;
    ecx = t20;
    edx = t21;
    ebx = 0u;
    loc_22c = (uintptr_t)(&g_103bd09c);
    loc_230 = (uintptr_t)(&g_103bc94c);
    goto L_102a035a;
L_102a00d9:;
E_102a00d9:;
    l_220.f_0 = (uintptr_t)(&l_20c);
    *out_ebx = 0u;
    *out_eax = eax;
    t22 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_20c), (*out_eax), &pnx_callee_eax, out_ecx));
    t23 = ((struct o_100384b0_1 *)(*out_ecx));
    t24 = (*out_edx);
    if (((uint8_t)t22) == 0u)
    {
        eax = t22;
        ecx = (uintptr_t)t23;
        edx = t24;
        ebx = 0u;
        ebp = 0u;
        goto L_102a0219;
    }
    eax = t22;
    ecx = (uintptr_t)t23;
    ebx = 0u;
L_102a00ee:;
E_102a00ee:;
    l_220.f_0 = (uintptr_t)(&g_103b42e4);
    t25 = l_20c;
    l_224.f_0 = (uintptr_t)t25;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c = l_20c;
        t26 = (uint32_t)(XI_AT(-552) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103b42e4), (*out_eax), (*out_ebx), (uintptr_t)t25, (uintptr_t)t25, out_ecx, out_edx));
    }
    t27 = ((struct o_100384b0_1 *)(*out_ecx));
    t28 = (*out_edx);
    if (t26 != 0u)
    {
        eax = t26;
        ecx = (uintptr_t)t27;
        edx = t28;
        goto L_102a031c;
    }
    eax = t26;
    ecx = (uintptr_t)t27;
    edx = t28;
E_102a0108:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_100384b0_1 *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t29 = ((XI_AT(-544) SqhiNode_Create((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027b7c0_v338 *)pnx_callee_eax));
    }
    t30 = ((struct o_100384b0_1 *)(*out_ecx));
    t31 = (*out_edx);
    *out_ecx = (uintptr_t)t30;
    *out_edx = t31;
    {
        pnx_callee_eax = (*out_eax);
        t32 = ((XI_AT(-544) sqskJointNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t33 = (uintptr_t)((struct o_100384b0_1 *)(*out_ecx));
    t34 = (*out_edx);
    l_220.f_0 = (uintptr_t)(&l_20c);
    *out_ebx = t32;
    *out_eax = (uintptr_t)(&l_20c);
    t35 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_20c), (*out_eax), &pnx_callee_eax, out_ecx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        eax = t35;
        ecx = t36;
        ebx = t32;
        ebp = (uintptr_t)t29;
        goto L_102a0204;
    }
    eax = t35;
    edx = t37;
    ebx = t32;
    ebp = (uintptr_t)t29;
L_102a012b:;
E_102a012b:;
    l_220.f_0 = (uintptr_t)(&g_103bd090);
    t38 = l_20c;
    l_224.f_0 = (uintptr_t)t38;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c = l_20c;
        t39 = (XI_AT(-552) sqScript_TokenEquals((uintptr_t)t38, (struct o_10108b50_v680 *)(&g_103bd090), (*out_eax), (*out_ebx), edx, (uintptr_t)t38, out_ecx, out_edx));
    }
    t40 = ((struct o_1026ea20_2 *)(*out_ecx));
    t41 = (*out_edx);
    if (t39 != 0)
    {
        ecx = (uintptr_t)t40;
        edx = t41;
        goto L_102a0178;
    }
    eax = t39;
    ecx = (uintptr_t)t40;
E_102a0141:;
    l_220.f_0 = (uint32_t)((uint32_t)ebx + 0x5cu);
    *out_eax = eax;
    *out_edx = (uint32_t)ebx + 0x5cu;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        pnx_callee_eax = (*out_eax);
        t42 = (uint32_t)(XI_AT(-548) sqmdParseFloat_wrapper(0u, ((struct o_1026ea20_2 *)ecx), (uint32_t)ebx + 0x5cu, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (((uint8_t)t42) != 0u)
    {
        eax = t42;
        edx = t44;
        goto L_102a01ef;
    }
    eax = t42;
    ecx = t43;
    edx = t44;
E_102a0155:;
    l_220.f_0 = 0x342u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t45 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bd090);
    l_230.f_0 = (uintptr_t)(&g_103bcea4);
    eax = t45;
    ecx = t46;
    edx = t47;
    loc_22c = (uintptr_t)(&g_103bd090);
    loc_230 = (uintptr_t)(&g_103bcea4);
    goto L_102a035a;
L_102a0178:;
E_102a0178:;
    l_220.f_0 = (uintptr_t)(&g_1038fcb8);
    t48 = l_20c;
    l_224.f_0 = (uintptr_t)t48;
    *out_ebx = ebx;
    *out_eax = (uintptr_t)t48;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c = l_20c;
        t49 = (XI_AT(-552) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_1038fcb8), (*out_eax), (*out_ebx), edx, (uintptr_t)t48, out_ecx, out_edx));
    }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    if (t49 != 0)
    {
        eax = t49;
        ecx = t50;
        goto L_102a01c1;
    }
    eax = t49;
    edx = t51;
E_102a018e:;
    l_220.f_0 = (uint32_t)((uint32_t)ebx + 0x78u);
    *out_eax = eax;
    *out_edx = edx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        pnx_callee_eax = (*out_eax);
        t52 = (uint32_t)(XI_AT(-548) sqmdParseFloat_wrapper(0u, (struct o_1026ea20_2 *)(ebx + 120), (uint32_t)ebx + 0x78u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    if (((uint8_t)t52) != 0u)
    {
        eax = t52;
        edx = t54;
        goto L_102a01ef;
    }
    eax = t52;
    ecx = t53;
    edx = t54;
E_102a019e:;
    l_220.f_0 = 0x343u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t55 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t56 = (*out_ecx);
    t57 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_1038fcb8);
    l_230.f_0 = (uintptr_t)(&g_103bcea4);
    eax = t55;
    ecx = t56;
    edx = t57;
    loc_22c = (uintptr_t)(&g_1038fcb8);
    loc_230 = (uintptr_t)(&g_103bcea4);
    goto L_102a035a;
L_102a01c1:;
E_102a01c1:;
    l_220.f_0 = (uintptr_t)(&g_103bd088);
    t58 = l_20c;
    l_224.f_0 = (uintptr_t)t58;
    *out_ebx = ebx;
    *out_eax = eax;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        l_214.f_0 = l_214.f_0;
        l_210.f_0 = l_210.f_0;
        l_20c = l_20c;
        t59 = (uint32_t)(XI_AT(-552) sqScript_TokenEquals((uintptr_t)((void *)ecx), (struct o_10108b50_v680 *)(&g_103bd088), (*out_eax), (*out_ebx), (uintptr_t)t58, (uintptr_t)t58, out_ecx, out_edx));
    }
    t60 = ((struct o_1026ea20_2 *)(*out_ecx));
    t61 = (*out_edx);
    if (t59 != 0u)
    {
        eax = t59;
        ecx = (uintptr_t)t60;
        edx = t61;
        goto L_102a02fc;
    }
    ecx = (uintptr_t)t60;
    edx = t61;
E_102a01db:;
    l_220.f_0 = (uint32_t)((uint32_t)ebx + 0x68u);
    *out_eax = (uint32_t)ebx + 0x68u;
    *out_edx = edx;
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        pnx_callee_eax = (*out_eax);
        t62 = (XI_AT(-548) sqmdParseSkeletonTag_step_sqmdParseFloat(0u, ((struct o_1026ea20_2 *)ecx), (uint32_t)ebx + 0x68u, (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (((uint8_t)t62) == 0u)
    {
        eax = t62;
        ecx = t63;
        edx = t64;
        goto L_102a02dc;
    }
    eax = t62;
    edx = t64;
L_102a01ef:;
E_102a01ef:;
    l_220.f_0 = (uintptr_t)(&l_20c);
    *out_ebx = ebx;
    *out_eax = eax;
    t65 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_20c), (*out_eax), &pnx_callee_eax, out_ecx));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    if (((uint8_t)t65) != 0u)
    {
        eax = t65;
        edx = t67;
        goto L_102a012b;
    }
    eax = t65;
    ecx = t66;
L_102a0204:;
E_102a0204:;
    l_220.f_0 = (uintptr_t)(&l_20c);
    *out_ebx = ebx;
    *out_eax = eax;
    t74 = (XI_AT(-548) sqParserIsDelimiter((struct o_10004ed0_0 *)(&l_20c), (*out_eax), &pnx_callee_eax, out_ecx));
    t75 = ((struct o_1026ea20_2 *)(*out_ecx));
    t76 = (*out_edx);
    if (((uint8_t)t74) != 0u)
    {
        eax = t74;
        ecx = (uintptr_t)t75;
        goto L_102a00ee;
    }
    eax = t74;
    ecx = (uintptr_t)t75;
    edx = t76;
L_102a0219:;
E_102a0219:;
    l_220.f_0 = 0u;
    l_224.f_0 = 0u;
    l_228.f_0 = 0u;
    *out_eax = eax;
    t80 = (XI_AT(-556) SqmdModel_in_file_sqmdModel_d(((void *)ecx), 0, 0, 0u, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t81 = ((void *)(*out_ecx));
    t82 = l_204;
    l_220.f_0 = t82;
    *out_ecx = (uintptr_t)t81;
    *out_edx = t82;
    {
        pnx_callee_eax = (*out_eax);
        t83 = (sqmdParseShapeTag_return_constant_helper(&pnx_callee_eax), ((struct o_1026ea20_2 *)pnx_callee_eax));
    }
    t84 = ((void *)(*out_ecx));
    t85 = (*out_edx);
    l_224.f_0 = (uintptr_t)t83;
    l_228.f_0 = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    *out_edx = t85;
    t86 = (XI_AT(-556) SqmdModel_in_file_sqmdModel_d(t84, (struct o_1027a310_1 *)(&l_200), t83, l_220.f_0, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, 0u, 0u, 0u, out_ecx, out_edx));
    t87 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&l_200);
    *out_edi = (uintptr_t)arg1;
    *out_edx = t87;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(&l_200);
        t88 = ((XI_AT(-560) sqmdParseShapeTag_do_mdlview_printf_to_output((uintptr_t)(&l_200), 0u, 0u, (*out_edi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t89 = (*out_ecx);
    t90 = (*out_edx);
    if (((uint8_t)t88) == 0u)
    {
        eax = t88;
        ecx = t89;
        edx = t90;
        goto L_102a033c;
    }
    eax = t88;
    ecx = t89;
E_102a0251:;
    l_220.f_0 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_200);
    {
        l_21c.f_0 = l_21c.f_0;
        l_218.f_0 = l_218.f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t91 = ((XI_AT(-548) sqskIOLoadByFormat(&l_200, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027b7c0_v357 *)pnx_callee_eax));
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    if (t91 == 0)
    {
        eax = (uintptr_t)t91;
        ecx = t92;
        edx = t93;
        goto L_102a033c;
    }
    eax = (uintptr_t)t91;
    ecx = t92;
    edx = t93;
    esi = (uintptr_t)t91;
E_102a0268:;
    if (ebp != 0)
    {
    E_102a026c:;
        l_220.f_0 = ebx;
        l_224.f_0 = (uintptr_t)((struct o_1027b7c0_v338 *)ebp);
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (sqmdDMBBuildUpdaters_shared_step((struct o_10291f20_0 *)((struct o_1027b7c0_v338 *)ebp), ebx, &pnx_callee_eax), pnx_callee_eax);
        }
        t94 = (*out_ecx);
        t95 = (*out_edx);
        t96 = *(struct o_1027b7c0_12 **)((unsigned char *)((struct o_102a0010_v587 *)esi) + XI_BY(0x1c, 0x30));
        l_228.f_0 = (uintptr_t)t96;
        l_22c.f_0 = (uintptr_t)((struct o_1027b7c0_v338 *)ebp);
        *out_eax = (uintptr_t)t96;
        t97 = SqhiNode_AppendChild(((struct o_1027b7c0_v338 *)ebp), (struct o_10291f30_1 *)t96);
        eax = t97;
    }
E_102a0280:;
    t98 = arg1->f_44;
    l_220.f_0 = t98;
    l_224.f_0 = 2u;
    t99 = l_208;
    l_228.f_0 = (uintptr_t)t99;
    l_22c.f_0 = (uintptr_t)arg1;
    *out_edx = (uintptr_t)t99;
    ((XI_AT(-560) sqmdModel_ptr_list_append((void *)t98, t98, (struct o_102799e0_2 *)arg1, (uintptr_t)t99, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t100 = (uint32_t)(*out_edx);
    t101 = arg1->f_44;
    l_230.f_0 = t101;
    l_234.f_0 = 2u;
    t102 = l_204;
    l_238.f_0 = t102;
    l_23c.f_0 = (uintptr_t)arg1;
    *out_eax = t101;
    *out_edx = t100;
    t103 = (XI_AT(-576) SqmdModel_in_file_sqmdModel_c((void *)t102, t101, (struct o_10279910_2 *)arg1, t102, 2u, (*out_eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), out_ecx, out_edx));
    t104 = ((void *)(*out_ecx));
    t105 = (uint32_t)(*out_edx);
    l_240.f_0 = esi;
    l_244.f_0 = (uintptr_t)arg1;
    *out_edx = t105;
    {
        l_23c.f_0 = (uintptr_t)arg1;
        l_238.f_0 = l_238.f_0;
        l_234.f_0 = 2u;
        t106 = (uint32_t)(XI_AT(-584) SqmdModel_AppendPair44(t104, (struct o_10279550_1 *)arg1, esi, (*out_eax), (*out_ebp), (*out_edi), (*out_edx), (*out_esi), out_edx));
    }
    t107 = ((void *)(*out_ecx));
    t108 = (*out_edx);
    l_248.f_0 = esi;
    l_24c.f_0 = (uintptr_t)arg1;
    *out_edx = t108;
    {
        l_244.f_0 = (uintptr_t)arg1;
        t109 = (XI_AT(-592) SqmdModel_AppendPairFlagged(t107, (struct o_1027a240_1 *)arg1, esi));
    }
    t110 = ((void *)(*out_ecx));
    t111 = (*out_edx);
    if (ebp == 0)
    {
        eax = t109;
        ecx = (uintptr_t)t110;
        edx = t111;
    }
    else
    {
        eax = t109;
        ecx = (uintptr_t)t110;
        edx = t111;
    E_102a02b7:;
        l_220.f_0 = ebp;
        l_224.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_21c.f_0 = l_21c.f_0;
            t112 = (XI_AT(-552) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)arg1, ebp));
        }
        t113 = ((void *)(*out_ecx));
        t114 = (*out_edx);
        eax = t112;
        ecx = (uintptr_t)t113;
        edx = t114;
    }
E_102a02c1:;
    if (ebx != 0)
    {
    E_102a02c5:;
        l_220.f_0 = ebx;
        l_224.f_0 = (uintptr_t)arg1;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_21c.f_0 = l_21c.f_0;
            t115 = (XI_AT(-552) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)arg1, ebx));
        }
        t116 = (*out_edx);
        eax = t115;
        edx = t116;
    }
E_102a02cf:;
    *out_ebx = l_210.f_0;
    *out_esi = l_218.f_0;
    *out_edi = l_21c.f_0;
    *out_ebp = l_214.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_102a02dc:;
E_102a02dc:;
    l_220.f_0 = 0x344u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t68 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t69 = (*out_ecx);
    t70 = (*out_edx);
    l_22c.f_0 = (uintptr_t)(&g_103bd088);
    l_230.f_0 = (uintptr_t)(&g_103bd064);
    eax = t68;
    ecx = t69;
    edx = t70;
    loc_22c = (uintptr_t)(&g_103bd088);
    loc_230 = (uintptr_t)(&g_103bd064);
    goto L_102a035a;
L_102a02fc:;
E_102a02fc:;
    l_220.f_0 = 0x346u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t71 = (*out_ecx);
    t72 = (*out_edx);
    t73 = (uintptr_t)l_20c;
    l_22c.f_0 = t73;
    l_230.f_0 = (uintptr_t)(&g_103bd044);
    eax = t73;
    ecx = t71;
    edx = t72;
    loc_22c = t73;
    loc_230 = (uintptr_t)(&g_103bd044);
    goto L_102a035a;
L_102a031c:;
E_102a031c:;
    l_220.f_0 = 0x34bu;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t77 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t78 = (*out_edx);
    t79 = (uintptr_t)l_20c;
    l_22c.f_0 = t79;
    l_230.f_0 = (uintptr_t)(&g_103bd020);
    eax = t77;
    ecx = t79;
    edx = t78;
    loc_22c = t79;
    loc_230 = (uintptr_t)(&g_103bd020);
    goto L_102a035a;
L_102a033c:;
E_102a033c:;
    l_220.f_0 = 0x355u;
    l_224.f_0 = (uintptr_t)(&g_103bc974);
    l_228.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_224.f_0 = (uintptr_t)(&g_103bc974);
        t117 = sq_debug_printf(-556, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t118 = (*out_ecx);
    t119 = l_204;
    l_22c.f_0 = t119;
    l_230.f_0 = (uintptr_t)(&g_103bcffc);
    eax = t117;
    ecx = t118;
    edx = t119;
    loc_22c = t119;
    loc_230 = (uintptr_t)(&g_103bcffc);
    goto L_102a035a;
    return 0u;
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

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdParseSkeletonTag(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) sqmdParseSkeletonTag(((a0) == 0x102a002fu ? 1u : (a0) == 0x102a0052u ? 2u : (a0) == 0x102a006du ? 3u : (a0) == 0x102a00a5u ? 4u : (a0) == 0x102a00b6u ? 5u : (a0) == 0x102a00d9u ? 6u : (a0) == 0x102a00eeu ? 7u : (a0) == 0x102a0108u ? 8u : (a0) == 0x102a012bu ? 9u : (a0) == 0x102a0141u ? 10u : (a0) == 0x102a0155u ? 11u : (a0) == 0x102a0178u ? 12u : (a0) == 0x102a018eu ? 13u : (a0) == 0x102a019eu ? 14u : (a0) == 0x102a01c1u ? 15u : (a0) == 0x102a01dbu ? 16u : (a0) == 0x102a01efu ? 17u : (a0) == 0x102a0204u ? 18u : (a0) == 0x102a0219u ? 19u : (a0) == 0x102a0251u ? 20u : (a0) == 0x102a0268u ? 21u : (a0) == 0x102a026cu ? 22u : (a0) == 0x102a0280u ? 23u : (a0) == 0x102a02b7u ? 24u : (a0) == 0x102a02c1u ? 25u : (a0) == 0x102a02c5u ? 26u : (a0) == 0x102a02cfu ? 27u : (a0) == 0x102a02dcu ? 28u : (a0) == 0x102a02fcu ? 29u : (a0) == 0x102a031cu ? 30u : (a0) == 0x102a033cu ? 31u : (a0) == 0x102a035au ? 32u : 0u), (void *)(uintptr_t)(a1), (struct o_102a0010_2 *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1027b7c0_v357 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
