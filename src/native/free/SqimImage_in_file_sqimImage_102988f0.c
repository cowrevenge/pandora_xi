/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102988f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqimImage_in_file_sqimImage_102988f0.h"
#include "SqimImage_in_file_sqimImage_a_10298ab0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_10312090_10312090.h"
#include "fn_10313d30_10313d30.h"
#include "game_return_constant_indirect_c_102a92f0.h"
#include "mdlview_printf_to_output_10291220.h"
#include "sqIOSwapBytes_10292150.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"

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
uint32_t SqimImage_in_file_sqimImage(uint32_t pnx_entry, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_284 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-644)))
#define l_280 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-640)))
#define l_27c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-636)))
#define l_278 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-632)))
#define l_274 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-628)))
#define l_270 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-624)))
#define l_26c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-620)))
#define l_268 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-616)))
#define l_264 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-612)))
#define l_260 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-608)))
#define l_25c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-604)))
#define l_258 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-600)))
#define l_254 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-596)))
#define l_250 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-592)))
#define l_24c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-588)))
#define l_248 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-584)))
#define l_244 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-580)))
#define l_240 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-576)))
#define l_23c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-572)))
#define l_238 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-568)))
#define l_234 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-564)))
#define l_230 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-560)))
#define l_22c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-556)))
#define l_228 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-552)))
#define l_224 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-548)))
#define l_220 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-544)))
#define l_21c (*(uint32_t *)(uintptr_t)(xi_my + (-540)))
#define l_218 (*(uintptr_t *)(uintptr_t)(xi_my + (-536)))
#define l_214 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(struct o_102988f0_v1352 *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct o_102988f0_v1003 *)(uintptr_t)(xi_my + (-512)))
#define l_1fc (*(struct o_102988f0_v1003 *)(uintptr_t)(xi_my + (-508)))
#define l_1f8 (*(struct o_102988f0_v1003 *)(uintptr_t)(xi_my + (-504)))
#define l_1f4 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-500)))
#define l_1f0 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-496)))
#define l_1ec (*(struct o_102895d0_v12 *)(uintptr_t)(xi_my + (-492)))
#define l_1e8 (*(struct o_102895d0_v12 *)(uintptr_t)(xi_my + (-488)))
#define l_199 (*(uint8_t *)(uintptr_t)(xi_my + (-409)))
#define l_198 (*(struct o_1028a110_v5 *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_102895d0_v12 *)(uintptr_t)(xi_my + (-404)))
#define l_54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(void **)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102895d0_v12 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_284;
    struct o_100013c0_t3 l_280;
    struct o_10005a40_v6732 l_27c;
    struct o_10005a40_v6732 l_278;
    struct o_100013c0_t3 l_274;
    struct o_10005a40_v6732 l_270;
    struct o_10005a40_v6732 l_26c;
    struct o_10005a40_v6732 l_268;
    struct o_10005a40_v6732 l_264;
    struct o_10005a40_v6732 l_260;
    struct o_10005a40_v6732 l_25c;
    struct o_10005a40_v6732 l_258;
    struct o_10005a40_v6732 l_254;
    struct o_10005a40_v6732 l_250;
    struct o_10005a40_v6732 l_24c;
    struct o_10005a40_v6732 l_248;
    struct o_10005a40_v6732 l_244;
    struct o_10005a40_v6732 l_240;
    struct o_10005a40_v6732 l_23c;
    struct o_10005a40_v6732 l_238;
    struct o_10005a40_v6732 l_234;
    struct o_10005a40_v6732 l_230;
    struct o_100013c0_t3 l_22c;
    struct o_1004e8d0_v8795 l_228;
    struct o_1004e8d0_v8795 l_224;
    struct o_10005a40_v6732 l_220;
    uint32_t l_21c;
    uintptr_t l_218;
    struct o_10005a40_v6732 l_214;
    struct o_10005a40_v6732 l_210;
    struct o_10005a40_v6146 l_20c;
    struct o_102988f0_v1352 l_208;
    struct o_100013c0_t3 l_204;
    struct o_102988f0_v1003 l_200;
    struct o_102988f0_v1003 l_1fc;
    struct o_102988f0_v1003 l_1f8;
    struct o_1028a110_v5 l_1f4;
    struct o_1028a110_v5 l_1f0;
    struct o_102895d0_v12 l_1ec;
    struct o_102895d0_v12 l_1e8;
    uint8_t l_199;
    struct o_1028a110_v5 l_198;
    struct o_102895d0_v12 l_194;
    struct o_100013c0_t3 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    void *l_10;
    struct o_10005a40_v6146 l_c;
    struct o_102895d0_v12 *l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_210;
    uintptr_t loc_214;
    uintptr_t loc_218;
    uint32_t loc_21c;
    uintptr_t loc_220;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_102988f0_18 *t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    void *t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    void *t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    void *t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    void *t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    void *t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uint32_t t134;
    uintptr_t t135;
    uint32_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uint32_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uintptr_t t156;
    uint32_t t157;
    uint32_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uint32_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uint32_t t168;
    uint32_t t169;
    uintptr_t t17;
    uint32_t t170;
    uintptr_t t171;
    uint32_t t172;
    uint32_t t173;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_102895d0_v12 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    void *t4;
    uint32_t t40;
    uintptr_t t41;
    uint32_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uint32_t t50;
    void *t51;
    uintptr_t t52;
    void *t53;
    uint32_t t54;
    void *t55;
    uintptr_t t56;
    uint32_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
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
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uint32_t t76;
    uintptr_t t77;
    uintptr_t t78;
    void *t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    void *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    void *t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_1029891c;
        case 2:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10298921;
        case 3:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102a8e90;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a8eb5;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a8ee4;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_218 = l_218;
            goto E_102a8f93;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_218 = l_218;
            goto E_102a8fcc;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a8fd5;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9051;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9146;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9158;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_214 = l_214.f_0;
            goto E_102a915e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9170;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9183;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9189;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a918b;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a919c;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a91a2;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a91a8;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a91ac;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a91b7;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a91d0;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_210 = l_210.f_0;
            goto E_102a91e7;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a91ef;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9200;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9204;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a920c;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9211;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9236;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9247;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_220 = l_220.f_0;
            loc_21c = l_21c;
            loc_214 = l_214.f_0;
            loc_210 = l_210.f_0;
            goto E_102a9263;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a928d;
        case 33:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_102a9300;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            goto E_102a9330;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            goto E_102a9359;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            loc_4 = l_4.f_0;
            goto E_102a9374;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            loc_4 = l_4.f_0;
            goto E_102a9377;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            loc_4 = l_4.f_0;
            goto E_102a93a9;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9408;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9440;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9448;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a945d;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9464;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a946c;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a9472;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9476;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a947e;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9484;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9486;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9492;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a949b;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a94c1;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_10 = (uintptr_t)l_10;
            loc_4 = l_4.f_0;
            goto E_102a94c3;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a94e3;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a94f1;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a94f4;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a950a;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102a950c;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = (uint32_t)in_af;
            zf = (uint32_t)in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = (uintptr_t)l_8;
            goto E_102a9520;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    l_8 = ((struct o_102895d0_v12 *)in_edi);
    t1 = ((struct o_102988f0_18 *)arg_0x8);
    edi = (uintptr_t)t1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    arg_0x8 = (uintptr_t)t1;
    esi = (uintptr_t)(((unsigned char *)t1 - 5 + ((int32_t)(~((uint32_t)ecx)))));
    edi = (uintptr_t)(&g_103bbdb0);
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (!zf)
    {
        edx = (uintptr_t)t1;
        goto L_10298921;
    }
    edx = (uintptr_t)t1;
E_1029891c:;
E_102a9300:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = (uintptr_t)(&g_1034f7fc);
    t2 = arg_0x8;
    l_28.f_0 = t2;
    t3 = arg_0x4;
    arg_0x4 = ((uint32_t)arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)(((struct o_102988f0_17 *)t3)->f_2c == 1u))) << 0);
    *out_eax = 0u;
    *out_edx = edx;
    t4 = ((void *)(XI_AT(-44) mdlview_printf_to_output(0u, (uintptr_t)((void *)ecx), t2, (uintptr_t)(&g_1034f7fc), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi)));
    t5 = (*out_edx);
    l_10 = t4;
    if (t4 != 0)
    {
        ecx = (uintptr_t)t4;
        edx = t5;
        edi = t3;
        loc_10 = (uintptr_t)t4;
        goto L_102a9359;
    }
    eax = (uintptr_t)t4;
    ecx = (uintptr_t)t4;
    edx = t5;
    esi = t2;
E_102a9330:;
    l_24.f_0 = 0x27u;
    l_28.f_0 = (uintptr_t)(&g_103be71c);
    l_2c.f_0 = (uintptr_t)(&g_103b27fc);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be71c);
        t6 = sq_debug_printf(-48, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    l_30.f_0 = esi;
    l_34.f_0 = (uintptr_t)(&g_103be664);
    *out_edx = t8;
    {
        l_30.f_0 = esi;
        t9 = sq_debug_printf(-56, (uintptr_t)(&g_103be664), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be664));
    }
    t10 = (*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t10;
    return (uint32_t)t9 & 0xffffff00u;
L_10298921:;
E_10298921:;
E_102a8e90:;
    l_230.f_0 = in_ebx;
    l_234.f_0 = in_ebp;
    l_238.f_0 = in_esi;
    l_23c.f_0 = in_edi;
    l_240.f_0 = (uintptr_t)(&g_1034f7fc);
    t61 = arg_0x8;
    l_244.f_0 = t61;
    *out_eax = 0u;
    *out_edx = edx;
    t62 = (XI_AT(-584) mdlview_printf_to_output(0u, (uintptr_t)((void *)ecx), t61, (uintptr_t)(&g_1034f7fc), in_af, in_cf, in_df, (struct x_menu_conf1 *)(*out_eax), (*out_edi), in_of, in_pf, in_sf, in_zf, (*out_edi), out_ecx, &pnx_callee_edi));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (t62 != 0)
    {
        esi = t62;
        goto L_102a8ee4;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    edi = t61;
E_102a8eb5:;
    l_240.f_0 = 0x192u;
    l_244.f_0 = (uintptr_t)(&g_103be560);
    l_248.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = in_ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_244.f_0 = (uintptr_t)(&g_103be560);
        t65 = sq_debug_printf(-588, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t66 = (*out_ecx);
    t67 = (*out_edx);
    l_24c.f_0 = edi;
    l_250.f_0 = (uintptr_t)(&g_103be664);
    *out_ebx = in_ebx;
    *out_edx = t67;
    {
        l_24c.f_0 = edi;
        t68 = sq_debug_printf(-596, (uintptr_t)(&g_103be664), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be664));
    }
    t69 = (*out_edx);
    *out_ebx = l_230.f_0;
    *out_esi = l_238.f_0;
    *out_edi = l_23c.f_0;
    *out_ebp = l_234.f_0;
    *out_edx = t69;
    return (uint32_t)t68 & 0xffffff00u;
L_102a8ee4:;
E_102a8ee4:;
    l_240.f_0 = 0x4fu;
    t70 = arg_0x8;
    l_244.f_0 = t70;
    t71 = ((struct o_102988f0_17 *)arg_0x4)->f_20;
    t72 = ((struct o_102988f0_17 *)arg_0x4)->f_24;
    t73 = ((struct o_102988f0_17 *)arg_0x4)->f_1c;
    t74 = arg_0x4;
    *((uint8_t *)((unsigned char *)&l_22c.f_0 + 3)) = (uint8_t)(((struct o_102988f0_17 *)t74)->f_2c == 0u);
    l_20c.f_0 = t71;
    l_1f8.f_0_2 = (uint16_t)((uint16_t)t71);
    l_248.f_0 = (uintptr_t)(&l_1e8);
    l_208.f_0 = t72;
    l_200.f_0_2 = (uint16_t)0x1dau;
    *(uint8_t *)((unsigned char *)&l_200 + 2) = (uint8_t)0u;
    *(uint8_t *)((unsigned char *)&l_200 + 3) = (uint8_t)1u;
    l_1fc.f_0_2 = (uint16_t)((uint16_t)((((int32_t)t72) > 1) + 2u));
    *(uint16_t *)((unsigned char *)&l_1fc + 2) = (uint16_t)((uint16_t)t73);
    *(uint16_t *)((unsigned char *)&l_1f8 + 2) = (uint16_t)((uint16_t)t72);
    l_1f4.f_0 = 0u;
    l_1f0.f_0 = 0xffu;
    *out_ecx = (((int32_t)t72) > 1) + 2u;
    *out_edx = t70;
    fn_10312090((struct o_10001520_v178 *)(&l_1e8), t70, 0x4fu, (uintptr_t)(&l_1e8), (*out_edx), out_edx);
    t75 = (uint32_t)(*out_ecx);
    t76 = (uint32_t)(*out_edx);
    l_24c.f_0 = 0x1aau;
    l_250.f_0 = (uintptr_t)(&g_103be560);
    t77 = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)&l_1fc + 2)));
    l_254.f_0 = t77;
    l_258.f_0 = 1u;
    l_199 = (uint8_t)0u;
    l_198.f_0 = 0u;
    l_220.f_0 = t77;
    *out_eax = t77;
    *out_ecx = t75;
    *out_edx = t76;
    {
        l_248.f_0 = (uintptr_t)(&l_1e8);
        l_244.f_0 = l_244.f_0;
        l_240.f_0 = 0x4fu;
        l_23c.f_0 = l_23c.f_0;
        l_238.f_0 = l_238.f_0;
        pnx_callee_eax = (*out_eax);
        t78 = (XI_AT(-604) sqMemPoolAlloc(0u, 0x1aau, 1u, t77, (uintptr_t)(&g_103be560), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t79 = ((void *)(*out_ecx));
    t80 = (uint32_t)(*out_edx);
    l_218 = t78;
    if (t78 != 0)
    {
        eax = t78;
        ecx = (uintptr_t)t79;
        edx = t80;
        ebx = t72;
        ebp = t73;
        edi = t74;
        loc_218 = t78;
        goto L_102a8fcc;
    }
    eax = t78;
    ecx = (uintptr_t)t79;
    edx = t80;
    ebx = t72;
    edi = t74;
E_102a8f93:;
    l_240.f_0 = 0x1abu;
    l_244.f_0 = (uintptr_t)(&g_103be560);
    l_248.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_244.f_0 = (uintptr_t)(&g_103be560);
        t81 = sq_debug_printf(-588, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t82 = (*out_edx);
    t83 = l_220.f_0;
    l_24c.f_0 = t83;
    l_250.f_0 = (uintptr_t)(&g_103be62c);
    *out_ebx = ebx;
    *out_ecx = t83;
    *out_edx = t82;
    {
        l_24c.f_0 = t83;
        t84 = sq_debug_printf(-596, (uintptr_t)(&g_103be62c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be62c));
    }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    l_254.f_0 = esi;
    *out_edi = edi;
    {
        l_250.f_0 = (uintptr_t)(&g_103be62c);
        l_24c.f_0 = l_24c.f_0;
        t87 = (uint32_t)(XI_AT(-600) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t86, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t88 = (uint32_t)(*out_edx);
    *out_ebx = l_230.f_0;
    *out_esi = l_238.f_0;
    *out_edi = l_23c.f_0;
    *out_ebp = l_234.f_0;
    *out_edx = t88;
    return t87 & 0xffffff00u;
L_102a8fcc:;
E_102a8fcc:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t89 = (game_return_constant_indirect_c(&pnx_callee_eax), pnx_callee_eax);
    }
    t90 = ((void *)(*out_ecx));
    t91 = (*out_edx);
    if (t89 == 0)
    {
        eax = t89;
        edx = t91;
    }
    else
    {
        eax = t89;
        ecx = (uintptr_t)t90;
    E_102a8fd5:;
        l_240.f_0 = 1u;
        l_244.f_0 = 2u;
        l_248.f_0 = (uintptr_t)(&l_200);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = (uintptr_t)(&l_200);
        {
            l_23c.f_0 = l_23c.f_0;
            l_238.f_0 = l_238.f_0;
            l_234.f_0 = l_234.f_0;
            l_230.f_0 = l_230.f_0;
            l_22c.f_0 = l_22c.f_0;
            (XI_AT(-588) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&l_200), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t92 = (uintptr_t)((void *)(*out_ecx));
        t93 = (*out_edx);
        l_24c.f_0 = 1u;
        l_250.f_0 = 2u;
        l_254.f_0 = (uintptr_t)(&l_1fc);
        *out_eax = (uintptr_t)(&l_1fc);
        *out_edx = t93;
        {
            l_248.f_0 = (uintptr_t)(&l_200);
            l_244.f_0 = 2u;
            l_240.f_0 = 1u;
            l_23c.f_0 = l_23c.f_0;
            l_238.f_0 = l_238.f_0;
            t94 = (XI_AT(-600) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&l_1fc), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t95 = (*out_edx);
        l_258.f_0 = 1u;
        l_25c.f_0 = 2u;
        l_260.f_0 = (uintptr_t)(((unsigned char *)&l_1fc + 2));
        *out_ecx = (uintptr_t)(((unsigned char *)&l_1fc + 2));
        {
            l_254.f_0 = (uintptr_t)(&l_1fc);
            l_250.f_0 = 2u;
            l_24c.f_0 = 1u;
            l_248.f_0 = (uintptr_t)(&l_200);
            l_244.f_0 = 2u;
            t96 = (XI_AT(-612) sqIOSwapBytes((void *)((struct o_102988f0_v1003 *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(((unsigned char *)&l_1fc + 2)), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t97 = ((void *)(*out_ecx));
        l_264.f_0 = 1u;
        l_268.f_0 = 2u;
        l_26c.f_0 = (uintptr_t)(&l_1f8);
        *out_ecx = (uintptr_t)t97;
        *out_edx = (uintptr_t)(&l_1f8);
        {
            l_260.f_0 = (uintptr_t)(((unsigned char *)&l_1fc + 2));
            l_25c.f_0 = 2u;
            l_258.f_0 = 1u;
            l_254.f_0 = (uintptr_t)(&l_1fc);
            l_250.f_0 = 2u;
            (XI_AT(-624) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(&l_1f8), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t98 = (uintptr_t)((void *)(*out_ecx));
        t99 = (*out_edx);
        l_270.f_0 = 1u;
        l_274.f_0 = 2u;
        l_278.f_0 = (uintptr_t)(((unsigned char *)&l_1f8 + 2));
        *out_eax = (uintptr_t)(((unsigned char *)&l_1f8 + 2));
        *out_edx = t99;
        {
            l_26c.f_0 = (uintptr_t)(&l_1f8);
            l_268.f_0 = 2u;
            l_264.f_0 = 1u;
            l_260.f_0 = (uintptr_t)(((unsigned char *)&l_1fc + 2));
            l_25c.f_0 = 2u;
            t100 = (XI_AT(-636) sqIOSwapBytes(((void *)(*out_ecx)), 2u, (*out_eax), (*out_edx), (uintptr_t)(((unsigned char *)&l_1f8 + 2)), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t101 = (*out_edx);
        l_27c.f_0 = 1u;
        l_280.f_0 = 4u;
        l_284.f_0 = (uintptr_t)(&l_1f4);
        *out_ecx = (uintptr_t)(&l_1f4);
        {
            l_278.f_0 = (uintptr_t)(((unsigned char *)&l_1f8 + 2));
            l_274.f_0 = 2u;
            l_270.f_0 = 1u;
            l_26c.f_0 = (uintptr_t)(&l_1f8);
            l_268.f_0 = 2u;
            t102 = (XI_AT(-648) sqIOSwapBytes((void *)((struct o_1028a110_v5 *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&l_1f4), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t103 = ((void *)(*out_ecx));
        l_240.f_0 = 1u;
        l_244.f_0 = 4u;
        l_248.f_0 = (uintptr_t)(&l_1f0);
        *out_ecx = (uintptr_t)t103;
        *out_edx = (uintptr_t)(&l_1f0);
        {
            l_23c.f_0 = l_23c.f_0;
            l_238.f_0 = l_238.f_0;
            l_234.f_0 = l_234.f_0;
            l_230.f_0 = l_230.f_0;
            l_22c.f_0 = l_22c.f_0;
            (XI_AT(-588) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&l_1f0), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t104 = (uintptr_t)((void *)(*out_ecx));
        t105 = (*out_edx);
        l_24c.f_0 = 1u;
        l_250.f_0 = 4u;
        l_254.f_0 = (uintptr_t)(&l_198);
        *out_eax = (uintptr_t)(&l_198);
        *out_edx = t105;
        {
            l_248.f_0 = (uintptr_t)(&l_1f0);
            l_244.f_0 = 4u;
            l_240.f_0 = 1u;
            l_23c.f_0 = l_23c.f_0;
            l_238.f_0 = l_238.f_0;
            t106 = (XI_AT(-600) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&l_198), 1u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t107 = (*out_edx);
        eax = t106;
        edx = t107;
    }
E_102a9051:;
    l_240.f_0 = esi;
    l_244.f_0 = 1u;
    l_248.f_0 = 2u;
    l_24c.f_0 = (uintptr_t)(&l_200);
    *out_ecx = (uintptr_t)(&l_200);
    t108 = (XI_AT(-592) SqimImage_in_file_sqimImage_a((void *)((struct o_102988f0_v1003 *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_200), 2u, 1u, in_df, eax, (*out_ebx), (*out_edi), edx, (uintptr_t)(&l_200), 2u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t109 = ((void *)(*out_ecx));
    l_250.f_0 = esi;
    l_254.f_0 = 1u;
    l_258.f_0 = 1u;
    l_25c.f_0 = (uintptr_t)(((unsigned char *)&l_200 + 2));
    *out_ecx = (uintptr_t)t109;
    (XI_AT(-608) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(((unsigned char *)&l_200 + 2)), 1u, 1u, in_df, t108, (*out_ebx), (*out_edi), (uintptr_t)(((unsigned char *)&l_200 + 2)), (uintptr_t)(((unsigned char *)&l_200 + 2)), 1u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t110 = (uintptr_t)((void *)(*out_ecx));
    t111 = (*out_edx);
    l_260.f_0 = esi;
    l_264.f_0 = 1u;
    l_268.f_0 = 1u;
    l_26c.f_0 = (uintptr_t)(((unsigned char *)&l_200 + 3));
    t112 = (XI_AT(-624) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(((unsigned char *)&l_200 + 3)), 1u, 1u, in_df, (uintptr_t)(((unsigned char *)&l_200 + 3)), (*out_ebx), (*out_edi), t111, (uintptr_t)(((unsigned char *)&l_200 + 3)), 1u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t113 = (*out_edx);
    l_270.f_0 = esi;
    l_274.f_0 = 1u;
    l_278.f_0 = 2u;
    l_27c.f_0 = (uintptr_t)(&l_1fc);
    *out_ecx = (uintptr_t)(&l_1fc);
    t114 = (XI_AT(-640) SqimImage_in_file_sqimImage_a((void *)((struct o_102988f0_v1003 *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_1fc), 2u, 1u, in_df, t112, (*out_ebx), (*out_edi), t113, (uintptr_t)(&l_1fc), 2u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t115 = ((void *)(*out_ecx));
    l_240.f_0 = esi;
    l_244.f_0 = 1u;
    l_248.f_0 = 2u;
    l_24c.f_0 = (uintptr_t)(((unsigned char *)&l_1fc + 2));
    *out_ecx = (uintptr_t)t115;
    (XI_AT(-592) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(((unsigned char *)&l_1fc + 2)), 2u, 1u, in_df, t114, (*out_ebx), (*out_edi), (uintptr_t)(((unsigned char *)&l_1fc + 2)), (uintptr_t)(((unsigned char *)&l_1fc + 2)), 2u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t116 = (uintptr_t)((void *)(*out_ecx));
    t117 = (*out_edx);
    l_250.f_0 = esi;
    l_254.f_0 = 1u;
    l_258.f_0 = 2u;
    l_25c.f_0 = (uintptr_t)(&l_1f8);
    t118 = (XI_AT(-608) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_1f8), 2u, 1u, in_df, (uintptr_t)(&l_1f8), (*out_ebx), (*out_edi), t117, (uintptr_t)(&l_1f8), 2u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t119 = (*out_edx);
    l_260.f_0 = esi;
    l_264.f_0 = 1u;
    l_268.f_0 = 2u;
    l_26c.f_0 = (uintptr_t)(((unsigned char *)&l_1f8 + 2));
    *out_ecx = (uintptr_t)(((unsigned char *)&l_1f8 + 2));
    t120 = (XI_AT(-624) SqimImage_in_file_sqimImage_a((void *)((struct o_102988f0_v1003 *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(((unsigned char *)&l_1f8 + 2)), 2u, 1u, in_df, t118, (*out_ebx), (*out_edi), t119, (uintptr_t)(((unsigned char *)&l_1f8 + 2)), 2u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t121 = ((void *)(*out_ecx));
    l_270.f_0 = esi;
    l_274.f_0 = 1u;
    l_278.f_0 = 4u;
    l_27c.f_0 = (uintptr_t)(&l_1f4);
    *out_ecx = (uintptr_t)t121;
    (XI_AT(-640) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_1f4), 4u, 1u, in_df, t120, (*out_ebx), (*out_edi), (uintptr_t)(&l_1f4), (uintptr_t)(&l_1f4), 4u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t122 = (uintptr_t)((void *)(*out_ecx));
    t123 = (*out_edx);
    l_240.f_0 = esi;
    l_244.f_0 = 1u;
    l_248.f_0 = 4u;
    l_24c.f_0 = (uintptr_t)(&l_1f0);
    t124 = (XI_AT(-592) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_1f0), 4u, 1u, in_df, (uintptr_t)(&l_1f0), (*out_ebx), (*out_edi), t123, (uintptr_t)(&l_1f0), 4u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t125 = (*out_edx);
    l_250.f_0 = esi;
    l_254.f_0 = 4u;
    l_258.f_0 = 1u;
    l_25c.f_0 = (uintptr_t)(&l_1ec);
    *out_ecx = (uintptr_t)(&l_1ec);
    t126 = (XI_AT(-608) SqimImage_in_file_sqimImage_a((void *)((struct o_102895d0_v12 *)(*out_ecx)), esi, &l_1ec, 1u, 4u, in_df, t124, (*out_ebx), (*out_edi), t125, (uintptr_t)(&l_1ec), 1u, 4u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t127 = ((void *)(*out_ecx));
    l_260.f_0 = esi;
    l_264.f_0 = 0x50u;
    l_268.f_0 = 1u;
    l_26c.f_0 = (uintptr_t)(&l_1e8);
    *out_ecx = (uintptr_t)t127;
    (XI_AT(-624) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, &l_1e8, 1u, 0x50u, in_df, t126, (*out_ebx), (*out_edi), (uintptr_t)(&l_1e8), (uintptr_t)(&l_1e8), 1u, 0x50u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t128 = (uintptr_t)((void *)(*out_ecx));
    t129 = (*out_edx);
    l_270.f_0 = esi;
    l_274.f_0 = 1u;
    l_278.f_0 = 4u;
    l_27c.f_0 = (uintptr_t)(&l_198);
    t130 = (XI_AT(-640) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_198), 4u, 1u, in_df, (uintptr_t)(&l_198), (*out_ebx), (*out_edi), t129, (uintptr_t)(&l_198), 4u, 1u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t131 = (*out_edx);
    l_240.f_0 = esi;
    l_244.f_0 = 0x194u;
    l_248.f_0 = 1u;
    l_24c.f_0 = (uintptr_t)(&l_194);
    *out_ecx = (uintptr_t)(&l_194);
    (XI_AT(-592) SqimImage_in_file_sqimImage_a((void *)((struct o_102895d0_v12 *)(*out_ecx)), esi, &l_194, 1u, 0x194u, in_df, t130, (*out_ebx), (*out_edi), t131, (uintptr_t)(&l_194), 1u, 0x194u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t132 = (*out_ecx);
    t133 = (*out_edx);
    t134 = ((struct o_102988f0_v1223 *)edi)->f_28->f_0_1;
    t135 = (uintptr_t)((struct o_102988f0_v1223 *)edi)->f_28;
    t136 = *((uint8_t *)((unsigned char *)&l_22c.f_0 + 3));
    l_224.f_0_1 = (uint8_t)((uint8_t)t134);
    l_228.f_0_1 = (uint8_t)((uint8_t)t134);
    if (((uint8_t)t136) == 0u)
    {
        eax = (uint32_t)ebx * (uint32_t)ebp;
        edx = ((uint32_t)t133 & 0xffffff00u) | t134;
        edi = t135;
    E_102a9158:;
        l_214.f_0 = edi;
        ecx = edi;
        loc_214 = edi;
    }
    else
    {
        eax = (uint32_t)ebx * (uint32_t)ebp;
        edx = ((uint32_t)t133 & 0xffffff00u) | t134;
        edi = t135;
    E_102a9146:;
        t137 = (uint32_t)edi + (((uint32_t)l_20c.f_0 - 1u) * (uint32_t)eax);
        l_214.f_0 = t137;
        eax = -(uint32_t)eax;
        ecx = t137;
        loc_214 = t137;
    }
E_102a915e:;
    l_220.f_0 = eax;
    l_21c = 0u;
    if (((int32_t)ebx) <= 0)
    {
        eax = 0u;
        goto L_102a9204;
    }
    loc_220 = eax;
    eax = 0u;
    loc_21c = 0u;
L_102a9170:;
E_102a9170:;
    l_210.f_0 = 0u;
    if (((int32_t)l_20c.f_0) <= 0)
    {
        goto L_102a91ef;
    }
    edx = l_20c.f_0;
    ebx = (uint32_t)eax + (uint32_t)ecx;
    loc_210 = 0u;
L_102a9183:;
E_102a9183:;
    if (((int32_t)ebp) <= 0)
    {
        ecx = 0u;
    }
    else
    {
    E_102a9189:;
        ecx = 0u;
        edi = (uintptr_t)((struct o_1027d6e0_3 *)ebx);
    L_102a918b:;
    E_102a918b:;
        t138 = l_218;
        *(uint8_t *)((unsigned char *)t138 + ((int32_t)((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)((struct o_1027d810_v44 *)edi)->f_0_1;
        if (((struct o_1027d810_v44 *)ebx)->f_0_1 >= l_228.f_0_1)
        {
            eax = ((uint32_t)t138 & 0xffffff00u) | ((struct o_1027d810_v44 *)ebx)->f_0_1;
        E_102a91a2:;
            if (((uint8_t)eax) > l_224.f_0_1)
            {
            E_102a91a8:;
                l_224.f_0_1 = (uint8_t)((uint8_t)eax);
            }
        }
        else
        {
            eax = ((uint32_t)t138 & 0xffffff00u) | ((struct o_1027d810_v44 *)ebx)->f_0_1;
        E_102a919c:;
            l_228.f_0_1 = (uint8_t)((uint8_t)eax);
        }
    E_102a91ac:;
        if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)ebp))
        {
            ecx = (uint32_t)ecx + 1u;
            edx = l_208.f_0;
            edi = (uint32_t)edi + (uint32_t)l_208.f_0;
            goto L_102a918b;
        }
        ecx = (uint32_t)ecx + 1u;
        edx = l_208.f_0;
    }
E_102a91b7:;
    l_240.f_0 = esi;
    l_244.f_0 = ebp;
    l_248.f_0 = 1u;
    t139 = l_218;
    l_24c.f_0 = t139;
    *out_ecx = (uintptr_t)((void *)ecx);
    t140 = (XI_AT(-592) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), esi, (struct o_102895d0_v12 *)t139, 1u, ebp, in_df, eax, (*out_ebx), (*out_edi), edx, t139, 1u, ebp, esi, &pnx_callee_eax, out_ecx, out_edx));
    t141 = (*out_ecx);
    t142 = (uint32_t)(*out_edx);
    if (t140 != ebp)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        edi = t139;
        goto L_102a928d;
    }
    edi = t139;
E_102a91d0:;
    t143 = (uint32_t)l_210.f_0 + 1u;
    t144 = l_210.f_0;
    l_210.f_0 = t143;
    if (((int32_t)((uint32_t)t144 + 1u)) < ((int32_t)l_20c.f_0))
    {
        eax = t143;
        edx = l_220.f_0;
        ebx = (uint32_t)ebx + (uint32_t)l_220.f_0;
        loc_214 = l_214.f_0;
        loc_220 = l_220.f_0;
        loc_21c = l_21c;
        loc_210 = t143;
        goto L_102a9183;
    }
E_102a91e7:;
    eax = l_21c;
    ecx = l_214.f_0;
    loc_214 = l_214.f_0;
    loc_220 = l_220.f_0;
L_102a91ef:;
E_102a91ef:;
    l_21c = (uint32_t)((uint32_t)eax + 1u);
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)l_208.f_0))
    {
        loc_21c = (uint32_t)eax + 1u;
        eax = (uint32_t)eax + 1u;
        goto L_102a9170;
    }
    eax = (uint32_t)eax + 1u;
    edx = l_208.f_0;
E_102a9200:;
    edx = ((uint32_t)edx & 0xffffff00u) | l_224.f_0_1;
L_102a9204:;
E_102a9204:;
    if (l_228.f_0_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_228.f_0_1;
        goto L_102a9211;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_228.f_0_1;
E_102a920c:;
    if (((uint8_t)edx) == 0xffu)
    {
        goto L_102a9263;
    }
L_102a9211:;
E_102a9211:;
    t156 = (uint8_t)l_228.f_0_4;
    l_208.f_0 = t156;
    t157 = (uint8_t)l_224.f_0_4;
    l_204.f_0 = t157;
    *out_eax = eax;
    *out_ecx = t156;
    *out_edx = t157;
    {
        pnx_callee_eax = (*out_eax);
        t158 = (game_return_constant_indirect_c(&pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t159 = (*out_ecx);
    t160 = (uint32_t)(*out_edx);
    if (t158 == 0u)
    {
        eax = t158;
        ecx = t159;
        edx = t160;
    }
    else
    {
        ecx = t159;
        edx = t160;
    E_102a9236:;
        l_240.f_0 = 2u;
        l_244.f_0 = 4u;
        l_248.f_0 = (uintptr_t)(&l_208);
        *out_eax = (uintptr_t)(&l_208);
        *out_ecx = (uintptr_t)((void *)ecx);
        *out_edx = edx;
        {
            l_23c.f_0 = l_23c.f_0;
            l_238.f_0 = l_238.f_0;
            l_234.f_0 = l_234.f_0;
            l_230.f_0 = l_230.f_0;
            l_22c.f_0 = l_22c.f_0;
            t161 = (XI_AT(-588) sqIOSwapBytes(((void *)(*out_ecx)), 4u, (*out_eax), (*out_edx), (uintptr_t)(&l_208), 2u, &pnx_callee_eax, out_ecx, out_edx));
        }
        t162 = (*out_ecx);
        t163 = (*out_edx);
        eax = t161;
        ecx = t162;
        edx = t163;
    }
E_102a9247:;
    l_240.f_0 = 0u;
    l_244.f_0 = 0xcu;
    l_248.f_0 = esi;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t164 = ((XI_AT(-588) fn_10313d30(esi, 0xcu, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t165 = (*out_edx);
    l_24c.f_0 = esi;
    l_250.f_0 = 2u;
    l_254.f_0 = 4u;
    l_258.f_0 = (uintptr_t)(&l_208);
    *out_ecx = (uintptr_t)(&l_208);
    t166 = (XI_AT(-604) SqimImage_in_file_sqimImage_a((void *)((struct o_102988f0_v1352 *)(*out_ecx)), esi, (struct o_102895d0_v12 *)(&l_208), 4u, 2u, in_df, t164, (*out_ebx), (*out_edi), t165, (uintptr_t)(&l_208), 4u, 2u, esi, &pnx_callee_eax, out_ecx, out_edx));
    t167 = (*out_ecx);
    t168 = (uint32_t)(*out_edx);
    eax = t166;
    ecx = t167;
    edx = t168;
L_102a9263:;
E_102a9263:;
    l_240.f_0 = esi;
    *out_edi = edi;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_23c.f_0 = l_23c.f_0;
        l_238.f_0 = l_238.f_0;
        t169 = (uint32_t)(XI_AT(-580) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t170 = (uint32_t)(*out_ecx);
    l_244.f_0 = 0x1fau;
    l_248.f_0 = (uintptr_t)(&g_103be560);
    t171 = l_218;
    l_24c.f_0 = t171;
    *out_edx = t171;
    t172 = (uint32_t)(XI_AT(-592) sqMemFree(t171, (uintptr_t)(&g_103be560), 0x1fau, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t173 = (uint32_t)(*out_edx);
    *out_ebx = l_230.f_0;
    *out_esi = l_238.f_0;
    *out_edi = l_23c.f_0;
    *out_ebp = l_234.f_0;
    *out_edx = t173;
    return (t172 & 0xffffff00u) | ((uint8_t)(t172 | 0xffu));
L_102a928d:;
E_102a928d:;
    l_240.f_0 = 0x1e5u;
    l_244.f_0 = (uintptr_t)(&g_103be560);
    l_248.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    {
        l_244.f_0 = (uintptr_t)(&g_103be560);
        sq_debug_printf(-588, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t145 = arg_0x8;
    l_24c.f_0 = t145;
    t146 = l_21c;
    l_250.f_0 = t146;
    t147 = l_210.f_0;
    l_254.f_0 = t147;
    l_258.f_0 = (uintptr_t)(&g_103be5f8);
    *out_ebx = ebx;
    *out_eax = t147;
    *out_ecx = t145;
    *out_edx = t146;
    {
        l_254.f_0 = t147;
        t148 = sq_debug_printf(-604, (uintptr_t)(&g_103be5f8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be5f8));
    }
    t149 = (*out_ecx);
    t150 = (*out_edx);
    l_25c.f_0 = esi;
    *out_edi = edi;
    *out_ecx = t149;
    {
        l_258.f_0 = (uintptr_t)(&g_103be5f8);
        l_254.f_0 = l_254.f_0;
        t151 = (uint32_t)(XI_AT(-608) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)esi, (*out_edi), t150, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t152 = (uint32_t)(*out_ecx);
    t153 = (uint32_t)(*out_edx);
    l_260.f_0 = 0x1e7u;
    l_264.f_0 = (uintptr_t)(&g_103be560);
    l_268.f_0 = edi;
    *out_edx = t153;
    t154 = (uint32_t)(XI_AT(-620) sqMemFree(edi, (uintptr_t)(&g_103be560), 0x1e7u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t155 = (uint32_t)(*out_edx);
    *out_ebx = l_230.f_0;
    *out_esi = l_238.f_0;
    *out_edi = l_23c.f_0;
    *out_ebp = l_234.f_0;
    *out_edx = t155;
    return t154 & 0xffffff00u;
L_102a9359:;
E_102a9359:;
    t11 = ((struct o_102988f0_v1433 *)edi)->f_24;
    t12 = ((struct o_102988f0_v1433 *)edi)->f_1c;
    l_4.f_0 = t12;
    if (t11 == 3u)
    {
        eax = (uint32_t)t11 - 3u;
        ebx = ((struct o_102988f0_v1433 *)edi)->f_20;
        ebp = t12;
        esi = (uint32_t)t11 * (uint32_t)((struct o_102988f0_v1433 *)edi)->f_1c;
        goto L_102a94c3;
    }
    eax = (uint32_t)t11 - 3u;
    ebx = ((struct o_102988f0_v1433 *)edi)->f_20;
    ebp = t12;
    esi = (uint32_t)t11 * (uint32_t)((struct o_102988f0_v1433 *)edi)->f_1c;
    loc_4 = t12;
E_102a9374:;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102a93a9;
    }
    eax = (uint32_t)eax - 1u;
E_102a9377:;
    l_24.f_0 = 0x67u;
    l_28.f_0 = (uintptr_t)(&g_103be71c);
    l_2c.f_0 = (uintptr_t)(&g_103b27fc);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be71c);
        t13 = sq_debug_printf(-48, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    l_30.f_0 = (uintptr_t)(&g_103be6fc);
    *out_ebx = ebx;
    *out_ecx = t14;
    *out_edx = t15;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b27fc);
        sq_debug_printf(-52, (uintptr_t)(&g_103be6fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be6fc));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    t18 = (uintptr_t)l_10;
    l_34.f_0 = t18;
    *out_edi = edi;
    *out_eax = t18;
    {
        l_30.f_0 = (uintptr_t)(&g_103be6fc);
        l_2c.f_0 = (uintptr_t)(&g_103b27fc);
        t19 = (uint32_t)(XI_AT(-56) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t18, (*out_edi), t17, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t20 = (uint32_t)(*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t20;
    return t19 & 0xffffff00u;
L_102a93a9:;
E_102a93a9:;
    l_24.f_0 = 0x47u;
    l_28.f_0 = (uintptr_t)(&g_103be71c);
    l_2c.f_0 = (uintptr_t)(&g_103b27fc);
    l_c.f_0 = (uint32_t)((uint32_t)ebp * 3u);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = (uint32_t)ebp * 3u;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be71c);
        t21 = sq_debug_printf(-48, (uintptr_t)(&g_103b27fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b27fc));
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    l_30.f_0 = (uintptr_t)(&g_103be6cc);
    *out_ebx = ebx;
    {
        l_2c.f_0 = (uintptr_t)(&g_103b27fc);
        sq_debug_printf(-52, (uintptr_t)(&g_103be6cc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be6cc));
    }
    t24 = ((struct o_102988f0_v1496 *)edi)->f_20;
    l_34.f_0 = t24;
    t25 = ((struct o_102988f0_v1496 *)edi)->f_1c;
    l_38.f_0 = t25;
    t26 = arg_0x8;
    l_3c.f_0 = t26;
    l_40.f_0 = (uintptr_t)(&g_103be6b8);
    t27 = (uintptr_t)l_10;
    l_44.f_0 = t27;
    *out_ebx = ebx;
    *out_ecx = t26;
    {
        l_3c.f_0 = t26;
        l_38.f_0 = t25;
        l_34.f_0 = t24;
        ((uint32_t)fn_10314d95(-72, (*out_ecx), t27, (uintptr_t)(&g_103be6b8), (*out_ebx), (*out_edi), t27, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, t27, (uintptr_t)(&g_103be6b8)));
    }
    t28 = (uint32_t)(*out_ecx);
    t29 = (*out_edx);
    l_48.f_0 = 0x49u;
    l_4c.f_0 = (uintptr_t)(&g_103be71c);
    t30 = l_c.f_0;
    l_50.f_0 = t30;
    l_54.f_0 = 1u;
    *out_eax = t30;
    *out_ecx = t28;
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = (uintptr_t)(&g_103be6b8);
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        l_34.f_0 = l_34.f_0;
        pnx_callee_eax = (*out_eax);
        t31 = ((struct o_102895d0_v12 *)(XI_AT(-88) sqMemPoolAlloc(0u, 0x49u, 1u, t30, (uintptr_t)(&g_103be71c), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t32 = (*out_ecx);
    l_8 = t31;
    if (t31 != 0)
    {
        eax = (uintptr_t)t31;
        ecx = t32;
        edx = (uintptr_t)t31;
        loc_8 = (uintptr_t)t31;
        goto L_102a9440;
    }
    eax = (uintptr_t)t31;
    ecx = t32;
    edx = (uintptr_t)t31;
E_102a9408:;
    l_24.f_0 = 0x4au;
    l_28.f_0 = (uintptr_t)(&g_103be71c);
    l_2c.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_28.f_0 = (uintptr_t)(&g_103be71c);
        t33 = sq_debug_printf(-48, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t34 = (*out_edx);
    t35 = l_c.f_0;
    l_30.f_0 = t35;
    l_34.f_0 = ebp;
    l_38.f_0 = (uintptr_t)(&g_103be684);
    *out_ebx = ebx;
    *out_ecx = t35;
    {
        l_34.f_0 = ebp;
        t36 = sq_debug_printf(-60, (uintptr_t)(&g_103be684), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103be684));
    }
    t37 = (*out_ecx);
    t38 = (uintptr_t)l_10;
    l_3c.f_0 = t38;
    *out_edi = edi;
    {
        l_38.f_0 = (uintptr_t)(&g_103be684);
        l_34.f_0 = l_34.f_0;
        t39 = (uint32_t)(XI_AT(-64) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t38, (*out_edi), t38, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t40 = (uint32_t)(*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t40;
    return t39 & 0xffffff00u;
L_102a9440:;
E_102a9440:;
    if (((uint8_t)arg_0x4) == 0u)
    {
    E_102a945d:;
        t41 = ((struct o_102988f0_v1576 *)edi)->f_28;
        arg_0x8 = esi;
        ebp = t41;
    }
    else
    {
    E_102a9448:;
        arg_0x8 = -(uint32_t)esi;
        ebp = (uint32_t)((struct o_102988f0_v1576 *)edi)->f_28 + (((uint32_t)ebx - 1u) * (uint32_t)esi);
    }
E_102a9464:;
    if (((int32_t)ebx) > 0)
    {
    E_102a946c:;
        arg_0x4 = ebx;
    L_102a9476:;
    E_102a9476:;
        if (((int32_t)l_4.f_0) > 0)
        {
            eax = l_4.f_0;
        E_102a947e:;
            ecx = ebp;
            esi = edx;
            edi = eax;
        L_102a9484:;
        E_102a9484:;
            eax = 0u;
        L_102a9486:;
        E_102a9486:;
            t42 = *(uint8_t *)(eax + ecx);
            *(uint8_t *)(eax + esi) = (uint8_t)((uint8_t)t42);
            if (((int32_t)((uint32_t)eax + 1u)) < 3)
            {
                eax = (uint32_t)eax + 1u;
                ebx = ((uint32_t)ebx & 0xffffff00u) | t42;
                goto L_102a9486;
            }
            ebx = ((uint32_t)ebx & 0xffffff00u) | t42;
        E_102a9492:;
            if (edi != 1u)
            {
                ecx = (uint32_t)ecx + 4u;
                esi = (uint32_t)esi + 3u;
                edi = (uint32_t)edi - 1u;
                goto L_102a9484;
            }
            edi = (uint32_t)edi - 1u;
        }
    E_102a949b:;
        t43 = (uintptr_t)l_10;
        l_24.f_0 = t43;
        t44 = l_c.f_0;
        l_28.f_0 = t44;
        l_2c.f_0 = 1u;
        l_30.f_0 = (uintptr_t)((struct o_102895d0_v12 *)edx);
        (XI_AT(-52) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), t43, ((struct o_102895d0_v12 *)edx), 1u, t44, in_df, t43, (*out_ebx), (*out_edi), (uintptr_t)((struct o_102895d0_v12 *)edx), (uintptr_t)((struct o_102895d0_v12 *)edx), 1u, t44, t43, &pnx_callee_eax, out_ecx, out_edx));
        t45 = (uint32_t)(*out_edx);
        t46 = (uint32_t)arg_0x4 - 1u;
        t47 = arg_0x8;
        t48 = arg_0x4;
        arg_0x4 = t46;
        if (t48 != 1u)
        {
            ebp = (uint32_t)ebp + (uint32_t)t47;
            goto L_102a9472;
        }
        ecx = t47;
        edx = t45;
    E_102a94c1:;
    }
L_102a9520:;
E_102a9520:;
    t58 = (uintptr_t)l_10;
    l_24.f_0 = t58;
    *out_edi = edi;
    *out_eax = t58;
    {
        l_20.f_0 = l_20.f_0;
        l_1c.f_0 = l_1c.f_0;
        t59 = (uint32_t)(XI_AT(-40) fn_10311f70((void *)(*out_ecx), (struct o_10311f70_1 *)t58, (*out_edi), edx, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    }
    t60 = (uint32_t)(*out_edx);
    *out_ebx = l_14.f_0;
    *out_esi = l_1c.f_0;
    *out_edi = l_20.f_0;
    *out_ebp = l_18.f_0;
    *out_edx = t60;
    return (t59 & 0xffffff00u) | ((uint8_t)(t59 | 0xffu));
L_102a9472:;
E_102a9472:;
    edx = (uintptr_t)l_8;
    loc_8 = (uintptr_t)l_8;
    goto L_102a9476;
L_102a94c3:;
E_102a94c3:;
    l_24.f_0 = ebx;
    l_28.f_0 = ebp;
    t49 = arg_0x8;
    l_2c.f_0 = t49;
    l_30.f_0 = (uintptr_t)(&g_103be6b8);
    l_34.f_0 = ecx;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_2c.f_0 = t49;
        l_28.f_0 = ebp;
        l_24.f_0 = ebx;
        t50 = ((uint32_t)fn_10314d95(-56, (*out_ecx), ecx, (uintptr_t)(&g_103be6b8), (*out_ebx), (*out_edi), t49, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, ecx, (uintptr_t)(&g_103be6b8)));
    }
    t51 = ((void *)(*out_ecx));
    if (((uint8_t)arg_0x4) == 0u)
    {
        eax = (t50 & 0xffffff00u) | ((uint8_t)arg_0x4);
        edx = (uintptr_t)((struct o_102988f0_v1671 *)edi)->f_28;
    E_102a950c:;
        t55 = l_10;
        l_24.f_0 = (uintptr_t)t55;
        l_28.f_0 = (uint32_t)((uint32_t)esi * (uint32_t)ebx);
        l_2c.f_0 = 1u;
        l_30.f_0 = (uintptr_t)((struct o_102895d0_v12 *)edx);
        *out_ecx = (uintptr_t)t55;
        (XI_AT(-52) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), (uintptr_t)t55, ((struct o_102895d0_v12 *)edx), 1u, (uint32_t)esi * (uint32_t)ebx, in_df, eax, (*out_ebx), (*out_edi), (uintptr_t)((struct o_102895d0_v12 *)edx), (uintptr_t)((struct o_102895d0_v12 *)edx), 1u, (uint32_t)esi * (uint32_t)ebx, (uintptr_t)t55, &pnx_callee_eax, out_ecx, out_edx));
        t56 = (*out_ecx);
        t57 = (uint32_t)(*out_edx);
        ecx = t56;
        edx = t57;
    }
    else
    {
        ecx = (uintptr_t)t51;
        edx = (uintptr_t)((struct o_102988f0_v1671 *)edi)->f_28;
    E_102a94e3:;
        if (((int32_t)((uint32_t)ebx - 1u)) >= 0)
        {
            eax = (uint32_t)ebx - 1u;
            ebx = (uint32_t)edx + (((uint32_t)ebx - 1u) * (uint32_t)esi);
        E_102a94f1:;
            edi = (uint32_t)eax + 1u;
        L_102a94f4:;
        E_102a94f4:;
            t52 = (uintptr_t)l_10;
            l_24.f_0 = t52;
            l_28.f_0 = esi;
            l_2c.f_0 = 1u;
            l_30.f_0 = ebx;
            *out_ecx = (uintptr_t)((void *)ecx);
            (XI_AT(-52) SqimImage_in_file_sqimImage_a(((void *)(*out_ecx)), t52, (struct o_102895d0_v12 *)ebx, 1u, esi, in_df, t52, (*out_ebx), (*out_edi), edx, ebx, 1u, esi, t52, &pnx_callee_eax, out_ecx, out_edx));
            t53 = ((void *)(*out_ecx));
            t54 = (uint32_t)(*out_edx);
            if (edi != 1u)
            {
                ecx = (uintptr_t)t53;
                edx = t54;
                ebx = (uint32_t)ebx - (uint32_t)esi;
                edi = (uint32_t)edi - 1u;
                goto L_102a94f4;
            }
            ecx = (uintptr_t)t53;
            edx = t54;
            edi = (uint32_t)edi - 1u;
        E_102a950a:;
        }
    }
    goto L_102a9520;
    return 0u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_194
#undef l_198
#undef l_199
#undef l_1c
#undef l_1e8
#undef l_1ec
#undef l_1f0
#undef l_1f4
#undef l_1f8
#undef l_1fc
#undef l_20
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
#undef l_24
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
#undef l_28
#undef l_280
#undef l_284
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
#define SqimImage_in_file_sqimImage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a16) SqimImage_in_file_sqimImage(((a0) == 0x1029891cu ? 1u : (a0) == 0x10298921u ? 2u : (a0) == 0x102a8e90u ? 3u : (a0) == 0x102a8eb5u ? 4u : (a0) == 0x102a8ee4u ? 5u : (a0) == 0x102a8f93u ? 6u : (a0) == 0x102a8fccu ? 7u : (a0) == 0x102a8fd5u ? 8u : (a0) == 0x102a9051u ? 9u : (a0) == 0x102a9146u ? 10u : (a0) == 0x102a9158u ? 11u : (a0) == 0x102a915eu ? 12u : (a0) == 0x102a9170u ? 13u : (a0) == 0x102a9183u ? 14u : (a0) == 0x102a9189u ? 15u : (a0) == 0x102a918bu ? 16u : (a0) == 0x102a919cu ? 17u : (a0) == 0x102a91a2u ? 18u : (a0) == 0x102a91a8u ? 19u : (a0) == 0x102a91acu ? 20u : (a0) == 0x102a91b7u ? 21u : (a0) == 0x102a91d0u ? 22u : (a0) == 0x102a91e7u ? 23u : (a0) == 0x102a91efu ? 24u : (a0) == 0x102a9200u ? 25u : (a0) == 0x102a9204u ? 26u : (a0) == 0x102a920cu ? 27u : (a0) == 0x102a9211u ? 28u : (a0) == 0x102a9236u ? 29u : (a0) == 0x102a9247u ? 30u : (a0) == 0x102a9263u ? 31u : (a0) == 0x102a928du ? 32u : (a0) == 0x102a9300u ? 33u : (a0) == 0x102a9330u ? 34u : (a0) == 0x102a9359u ? 35u : (a0) == 0x102a9374u ? 36u : (a0) == 0x102a9377u ? 37u : (a0) == 0x102a93a9u ? 38u : (a0) == 0x102a9408u ? 39u : (a0) == 0x102a9440u ? 40u : (a0) == 0x102a9448u ? 41u : (a0) == 0x102a945du ? 42u : (a0) == 0x102a9464u ? 43u : (a0) == 0x102a946cu ? 44u : (a0) == 0x102a9472u ? 45u : (a0) == 0x102a9476u ? 46u : (a0) == 0x102a947eu ? 47u : (a0) == 0x102a9484u ? 48u : (a0) == 0x102a9486u ? 49u : (a0) == 0x102a9492u ? 50u : (a0) == 0x102a949bu ? 51u : (a0) == 0x102a94c1u ? 52u : (a0) == 0x102a94c3u ? 53u : (a0) == 0x102a94e3u ? 54u : (a0) == 0x102a94f1u ? 55u : (a0) == 0x102a94f4u ? 56u : (a0) == 0x102a950au ? 57u : (a0) == 0x102a950cu ? 58u : (a0) == 0x102a9520u ? 59u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
