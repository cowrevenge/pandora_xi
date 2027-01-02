/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ba20 */
#define XI_TYPED
#include "sqskSkeletonReadText_1027ba20.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "SqskSkeleton_in_file_sqskSkeleton_d_1027b630.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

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
struct o_1027b7c0_v357 *sqskSkeletonReadText(uint32_t pnx_entry, void *self, uintptr_t arg1, uintptr_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_1027ba20_19 *machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-480)))
#define l_1dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-476)))
#define l_1d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-472)))
#define l_1d4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-468)))
#define l_1d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-464)))
#define l_1cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-460)))
#define l_1c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-456)))
#define l_1c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-452)))
#define l_1c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-448)))
#define l_1bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-444)))
#define l_1b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-440)))
#define l_1b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-436)))
#define l_1b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-432)))
#define l_1ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-428)))
#define l_1a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-424)))
#define l_1a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-420)))
#define l_1a0 (*(struct o_n22665 **)(uintptr_t)(xi_my + (-416)))
#define l_19c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-412)))
#define l_198 (*(uint32_t *)(uintptr_t)(xi_my + (-408)))
#define l_194 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-404)))
#define l_190 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-400)))
#define l_18c (*(float *)(uintptr_t)(xi_my + (-396)))
#define l_188 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-392)))
#define l_184 (*(struct o_n23319 *)(uintptr_t)(xi_my + (-388)))
#define l_178 ((float *)(uintptr_t)(xi_my + (-376)))
#define l_16c ((float *)(uintptr_t)(xi_my + (-364)))
#define l_160 ((float *)(uintptr_t)(xi_my + (-352)))
#define l_150 (*(struct o_n22666 *)(uintptr_t)(xi_my + (-336)))
#define l_50 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-80)))
#else
    struct o_10005a40_v6732 l_1e0;
    struct o_100013c0_t3 l_1dc;
    struct o_10005a40_v6732 l_1d8;
    struct o_100013c0_t3 l_1d4;
    struct o_10005a40_v6732 l_1d0;
    struct o_10005a40_v6732 l_1cc;
    struct o_10005a40_v6732 l_1c8;
    struct o_10005a40_v6732 l_1c4;
    struct o_10005a40_v6732 l_1c0;
    struct o_10005a40_v6732 l_1bc;
    struct o_10005a40_v6732 l_1b8;
    struct o_10005a40_v6732 l_1b4;
    struct o_10005a40_v6732 l_1b0;
    struct o_10005a40_v6732 l_1ac;
    struct o_10005a40_v6732 l_1a8;
    struct o_10005a40_v6732 l_1a4;
    struct o_n22665 *l_1a0;
    struct o_100013c0_t3 l_19c;
    uint32_t l_198;
    struct o_100013c0_t3 l_194;
    struct o_10005a40_v6146 l_190;
    float l_18c;
    struct o_10005a40_v6653 l_188;
    struct o_n23319 l_184;
    float l_178[3];
    float l_16c[3];
    float l_160[4];
    struct o_n22666 l_150;
    struct x_YmMcb l_50;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    double d48;
    double d55;
    double d62;
    double d75;
    double d82;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_188_f;
    double loc_18c_f;
    uintptr_t loc_190;
    uint32_t loc_194;
    uint32_t loc_198;
    uint32_t loc_19c;
    uintptr_t loc_1c0;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uint32_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
    struct o_1027ba20_v2070 *t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    struct o_1027b660_0 *t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uint32_t t13;
    uint32_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uint32_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uint32_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1027b5a0_v26 *t23;
    void *t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uint32_t t41;
    uint32_t t42;
    uintptr_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uintptr_t t57;
    uint32_t t58;
    uint32_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t63;
    uintptr_t t64;
    uint32_t t65;
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    uint32_t t7;
    uintptr_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t76;
    uintptr_t t77;
    uint32_t t78;
    uint32_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t81;
    struct o_1027a310_v8 *t83;
    uint32_t t84;
    uintptr_t t85;
    uint32_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uint32_t t96;
    struct o_1027ba20_20 *t97;
    uint32_t t98;
    uintptr_t t99;
    double x0;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            *out_ebp = l_1a8.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba45;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027ba59;
        case 3:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba63;
        case 4:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba6f;
        case 5:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba74;
        case 6:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba79;
        case 7:
            in_eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba7e;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027ba92;
        case 9:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_1b0.f_0;
            in_esi = l_1ac.f_0;
            in_ebp = l_1a8.f_0;
            in_ebx = l_1a4.f_0;
            *out_ebp = l_1a8.f_0;
            *out_ebx = l_1a4.f_0;
            *out_edi = l_1b0.f_0;
            *out_esi = l_1ac.f_0;
            goto E_1027ba9c;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027baae;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027babe;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bac5;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bad5;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027badd;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bae1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027baf0;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb05;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb15;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb1c;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb30;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c0 = l_1c0.f_0;
            goto E_1027bb35;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb3a;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb3d;
        case 24:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb4a;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb57;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb5d;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_190 = l_190.f_0;
            goto E_1027bb6b;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb7f;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bb94;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_190 = l_190.f_0;
            goto E_1027bba4;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bba9;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bbb4;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bbc3;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_19c = l_19c.f_0;
            loc_198 = l_198;
            loc_194 = l_194.f_0;
            goto E_1027bbcd;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_19c = l_19c.f_0;
            loc_198 = l_198;
            loc_194 = l_194.f_0;
            goto E_1027bbdb;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bbeb;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bbf6;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc0a;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc1b;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc21;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc2d;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc32;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc3e;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027bc44;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc51;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc53;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc5f;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027bc65;
        case 49:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc72;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc74;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc80;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027bc86;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc93;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bc95;
        case 55:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bca1;
        case 56:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bca7;
        case 57:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bcb4;
        case 58:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bcb9;
        case 59:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bcc5;
        case 60:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027bccb;
        case 61:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c_f = l_18c;
            goto E_1027bcd2;
        case 62:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c_f = l_18c;
            goto E_1027bcdb;
        case 63:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bce7;
        case 64:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1027bced;
        case 65:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c_f = l_18c;
            loc_188_f = l_188.f_0;
            goto E_1027bcf4;
        case 66:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c_f = l_18c;
            loc_188_f = l_188.f_0;
            goto E_1027bcf9;
        case 67:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18c_f = l_18c;
            loc_188_f = l_188.f_0;
            goto E_1027bd09;
        case 68:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd15;
        case 69:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd2e;
        case 70:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd39;
        case 71:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd3f;
        case 72:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd4d;
        case 73:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd57;
        case 74:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd5c;
        case 75:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd68;
        case 76:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd89;
        case 77:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd94;
        case 78:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bd9f;
        case 79:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bdaa;
        case 80:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bdb5;
        case 81:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bdc0;
        case 82:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bdcb;
        case 83:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bde3;
        case 84:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bde6;
        case 85:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bdf6;
        case 86:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_19c = l_19c.f_0;
            loc_198 = l_198;
            loc_194 = l_194.f_0;
            goto E_1027be2a;
        case 87:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be39;
        case 88:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be4d;
        case 89:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be66;
        case 90:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be75;
        case 91:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be7f;
        case 92:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027be8f;
        case 93:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bea3;
        case 94:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027beac;
        case 95:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027beb1;
        case 96:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bec6;
        case 97:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bed1;
        case 98:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bedb;
        case 99:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bede;
        case 100:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bee6;
        case 101:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bef6;
        case 102:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf06;
        case 103:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf1a;
        case 104:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf23;
        case 105:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf28;
        case 106:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf3d;
        case 107:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf48;
        case 108:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf52;
        case 109:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf55;
        case 110:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf5d;
        case 111:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf6d;
        case 112:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf7d;
        case 113:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf91;
        case 114:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf9a;
        case 115:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bf9f;
        case 116:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfb4;
        case 117:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfbf;
        case 118:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfc9;
        case 119:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfcc;
        case 120:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfd4;
        case 121:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1027bfe4;
        default:
            break;
    }
    l_1a4.f_0 = in_ebx;
    l_1a8.f_0 = in_ebp;
    l_1ac.f_0 = in_esi;
    l_1b0.f_0 = in_edi;
    *(uint32_t *)&l_18c = 0u;
    *(uint32_t *)&l_188.f_0 = 0u;
    if (arg1 != 0)
    {
        goto L_1027ba63;
    }
E_1027ba45:;
    l_1b4.f_0 = 0x13du;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        t1 = sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1027ba59:;
    l_1c0.f_0 = (uintptr_t)(&g_103b4368);
    ebx = in_ebx;
    loc_1c0 = (uintptr_t)(&g_103b4368);
L_1027bb35:;
E_1027bb35:;
    *out_ebx = ebx;
    {
        l_1bc.f_0 = l_1bc.f_0;
        sq_debug_printf(-452, loc_1c0, &pnx_callee_eax, out_ecx, out_edx, loc_1c0);
    }
E_1027bb3a:;
L_1027bb3d:;
E_1027bb3d:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
L_1027ba63:;
E_1027ba63:;
    if (arg2 == 4u)
    {
        goto L_1027ba9c;
    }
E_1027ba6f:;
    if (arg2 == 1u)
    {
        goto L_1027ba9c;
    }
E_1027ba74:;
    if (arg2 == 2u)
    {
        goto L_1027ba9c;
    }
E_1027ba79:;
    if (arg2 == 3u)
    {
        goto L_1027ba9c;
    }
E_1027ba7e:;
    l_1b4.f_0 = 0x145u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_eax = in_eax;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        t4 = sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_1027ba92:;
    l_1c0.f_0 = (uintptr_t)(&g_103b4228);
    ebx = arg2;
    loc_1c0 = (uintptr_t)(&g_103b4228);
    goto L_1027bb35;
L_1027ba9c:;
E_1027ba9c:;
    l_1b4.f_0 = arg1;
    l_1b8.f_0 = 0x50u;
    l_1bc.f_0 = 1u;
    l_1c0.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = in_edx;
    {
        l_1b0.f_0 = in_edi;
        l_1ac.f_0 = in_esi;
        l_1a8.f_0 = in_ebp;
        l_1a4.f_0 = in_ebx;
        l_1a0 = l_1a0;
        l_19c.f_0 = l_19c.f_0;
        l_198 = l_198;
        t7 = (uint32_t)(XI_AT(-452) sqIOReadItems(((void *)(*out_ecx)), (struct o_100496f0_v2939 *)arg1, (uintptr_t)(&l_50), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1027baae:;
    l_1c4.f_0 = arg1;
    l_1c8.f_0 = 0x100u;
    l_1cc.f_0 = (uintptr_t)(&l_150);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_150);
    {
        l_1c0.f_0 = l_1c0.f_0;
        t9 = (XI_AT(-464) fn_10313fa8((struct x_menu_conf1 *)(&l_150), 0x100u, (struct o_10313f6c_0 *)arg1, (*out_eax), (*out_ebp), (*out_ecx), edx, out_ecx));
    }
    t10 = (uint32_t)(*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_1027babe:;
    if (eax == 0)
    {
        goto L_1027bb1c;
    }
L_1027bac5:;
E_1027bac5:;
    edi = (uintptr_t)(&l_150);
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
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100384b0_v27 *)edi)->f_0_1;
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
    if ((~((uint32_t)ecx)) == 1u)
    {
        goto L_1027bb05;
    }
    ecx = (~((uint32_t)ecx)) - 1u;
E_1027bad5:;
    if (l_150.f_0_1 == 0xau)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | l_150.f_0_1;
        goto L_1027bb05;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | l_150.f_0_1;
E_1027badd:;
    if (((uint8_t)eax) == 0x23u)
    {
        goto L_1027bb05;
    }
E_1027bae1:;
    l_1b4.f_0 = (uintptr_t)(&g_103b435c);
    l_1b8.f_0 = (uintptr_t)(&l_150);
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t12 = ((struct o_1027b660_0 *)(XI_AT(-444) fn_103129b8((void *)ecx, (struct x_menu_conf1 *)(&l_150), in_df, (*out_ebp), (*out_ebx), (*out_edi), (uintptr_t)(&l_150), (*out_esi), (uintptr_t)(&g_103b435c), out_edx)));
    }
    t13 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t12;
    edx = t13;
E_1027baf0:;
    esi = (uintptr_t)((struct o_1027a310_v8 *)eax);
    edi = (uintptr_t)(&g_103b4350);
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_1027ba20_v1563 *)esi)->a_0[0].f_0_1;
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
    if (zf)
    {
        goto L_1027bb4a;
    }
    eax = 0u;
L_1027bb05:;
E_1027bb05:;
    l_1b4.f_0 = arg1;
    l_1b8.f_0 = 0x100u;
    l_1bc.f_0 = (uintptr_t)(&l_150);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_150);
    {
        l_1b0.f_0 = l_1b0.f_0;
        t142 = (XI_AT(-448) fn_10313fa8((struct x_menu_conf1 *)(&l_150), 0x100u, (struct o_10313f6c_0 *)arg1, (*out_eax), (*out_ebp), (*out_ecx), edx, out_ecx));
    }
    t143 = (uint32_t)(*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_1027bb15:;
    if (eax != 0)
    {
        goto L_1027bac5;
    }
L_1027bb1c:;
E_1027bb1c:;
    l_1b4.f_0 = 0x1a0u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        t145 = sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_1027bb30:;
    l_1c0.f_0 = (uintptr_t)(&g_103b4324);
    ebx = arg2;
    loc_1c0 = (uintptr_t)(&g_103b4324);
    goto L_1027bb35;
L_1027bb4a:;
E_1027bb4a:;
    l_1b4.f_0 = (uintptr_t)(&g_103b435c);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = 0u;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t14 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b435c), out_edx));
    }
    t15 = (*out_ecx);
    t16 = (uint32_t)(*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1027bb57:;
    l_1bc.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t17 = (XI_AT(-448) fn_103128b2(eax, out_ecx));
    }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1027bb5d:;
    l_190.f_0 = eax;
    if (((int32_t)eax) >= 1)
    {
        esi = eax;
        loc_190 = eax;
        goto L_1027bba4;
    }
    esi = eax;
E_1027bb6b:;
    l_1b4.f_0 = 0x15fu;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        t20 = sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_1027bb7f:;
    l_1c0.f_0 = esi;
    l_1c4.f_0 = (uintptr_t)(&g_103b4310);
    l_1c8.f_0 = (uintptr_t)(&g_10362054);
    l_1cc.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = arg2;
    {
        l_1c8.f_0 = (uintptr_t)(&g_10362054);
        sq_debug_printf(-464, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
E_1027bb94:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
L_1027bba4:;
E_1027bba4:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t23 = ((XI_AT(-436) sqskSkeletonNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027b5a0_v26 *)pnx_callee_eax));
    }
    t24 = ((void *)(*out_ecx));
    t25 = (uint32_t)(*out_edx);
    eax = (uintptr_t)t23;
    ecx = (uintptr_t)t24;
    edx = t25;
E_1027bba9:;
    l_1b4.f_0 = esi;
    l_1b8.f_0 = eax;
    l_1a0 = (struct o_n22665 *)eax;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        l_1a8.f_0 = l_1a8.f_0;
        l_1a4.f_0 = l_1a4.f_0;
        l_1a0 = (struct o_n22665 *)eax;
        pnx_callee_eax = (*out_eax);
        t26 = ((XI_AT(-444) SqskSkeleton_SetNodeCount(0u, ((void *)(*out_ecx)), (struct o_1027c4e0_2 *)eax, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
E_1027bbb4:;
    l_19c.f_0 = 0u;
    if (((int32_t)esi) <= 0)
    {
        goto L_1027be2a;
    }
E_1027bbc3:;
    l_194.f_0 = 0u;
    l_198 = 0u;
    loc_19c = 0u;
    loc_194 = 0u;
    loc_198 = 0u;
L_1027bbdb:;
E_1027bbdb:;
    l_1b4.f_0 = arg1;
    l_1b8.f_0 = 0x100u;
    l_1bc.f_0 = (uintptr_t)(&l_150);
    *out_eax = eax;
    *out_ecx = ecx;
    {
        l_1b0.f_0 = l_1b0.f_0;
        t28 = (XI_AT(-448) fn_10313fa8((struct x_menu_conf1 *)(&l_150), 0x100u, (struct o_10313f6c_0 *)arg1, (*out_eax), (*out_ebp), (*out_ecx), (uintptr_t)(&l_150), out_ecx));
    }
    t29 = (uint32_t)(*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_1027bbeb:;
    if (eax == 0)
    {
        goto L_1027be39;
    }
E_1027bbf6:;
    l_1b4.f_0 = 0x16au;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&l_150);
    *out_eax = (uintptr_t)(&l_150);
    *out_edx = edx;
    t31 = (uintptr_t)(XI_AT(-448) sqMemPoolAlloc_wrapper((uintptr_t)(&l_150), (uintptr_t)(&g_103b40ec), 0x16au, in_df, (*out_ebp), (*out_ebx), (*out_edx), out_edx));
    t32 = (uint32_t)(*out_edx);
    eax = t31;
    edx = t32;
E_1027bc0a:;
    l_1c0.f_0 = (uintptr_t)(&g_103b435c);
    l_1c4.f_0 = (uintptr_t)(&l_150);
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1bc.f_0 = l_1bc.f_0;
        l_1b8.f_0 = l_1b8.f_0;
        t33 = (uint32_t)(XI_AT(-456) fn_103129b8((void *)(&l_150), (struct x_menu_conf1 *)(&l_150), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b435c), out_edx));
    }
    t34 = (*out_ecx);
    t35 = (uint32_t)(*out_edx);
    ecx = t34;
    edx = t35;
    ebp = eax;
    eax = t33;
E_1027bc1b:;
    l_1c8.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t36 = (uint32_t)(XI_AT(-460) fn_103128b2(eax, out_ecx));
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_1027bc21:;
    l_1cc.f_0 = (uintptr_t)(&g_103b435c);
    l_1d0.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1c8.f_0 = l_1c8.f_0;
        l_1c4.f_0 = l_1c4.f_0;
        t39 = (uint32_t)(XI_AT(-468) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b435c), out_edx));
    }
    t40 = (*out_ecx);
    t41 = (uint32_t)(*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_1027bc2d:;
    esi = 0u;
L_1027bc32:;
E_1027bc32:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t42 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
    }
    t43 = (*out_ecx);
    t44 = (uint32_t)(*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1027bc3e:;
    l_1bc.f_0 = eax;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        t45 = (uint32_t)(XI_AT(-448) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t46 = (uint32_t)(*out_ecx);
    t47 = (uint32_t)(*out_edx);
    d48 = xi_fpop(pnx_st, pnx_top);
    eax = t45;
    ecx = t46;
    edx = t47;
    x0 = d48;
E_1027bc44:;
    l_178[(int32_t)((uint32_t)esi)] = (float)((float)x0);
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1027bc32;
    }
E_1027bc51:;
    esi = 0u;
L_1027bc53:;
E_1027bc53:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t49 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
    }
    t50 = (*out_ecx);
    t51 = (uint32_t)(*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_1027bc5f:;
    l_1bc.f_0 = eax;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        t52 = (uint32_t)(XI_AT(-448) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t53 = (uint32_t)(*out_ecx);
    t54 = (uint32_t)(*out_edx);
    d55 = xi_fpop(pnx_st, pnx_top);
    eax = t52;
    ecx = t53;
    edx = t54;
    x0 = d55;
E_1027bc65:;
    l_160[(int32_t)((uint32_t)esi)] = (float)((float)x0);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1027bc53;
    }
E_1027bc72:;
    esi = 0u;
L_1027bc74:;
E_1027bc74:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t56 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
    }
    t57 = (*out_ecx);
    t58 = (uint32_t)(*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1027bc80:;
    l_1bc.f_0 = eax;
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1b8.f_0 = l_1b8.f_0;
        l_1b4.f_0 = l_1b4.f_0;
        t59 = (uint32_t)(XI_AT(-448) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    }
    t60 = (uint32_t)(*out_ecx);
    t61 = (uint32_t)(*out_edx);
    d62 = xi_fpop(pnx_st, pnx_top);
    eax = t59;
    ecx = t60;
    edx = t61;
    x0 = d62;
E_1027bc86:;
    l_16c[(int32_t)((uint32_t)esi)] = (float)((float)x0);
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1027bc74;
    }
E_1027bc93:;
    esi = 0u;
L_1027bc95:;
E_1027bc95:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t63 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
    }
    t64 = (*out_ecx);
    t65 = (uint32_t)(*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
E_1027bca1:;
    l_1bc.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t66 = (uint32_t)(XI_AT(-448) fn_103128b2(eax, out_ecx));
    }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
E_1027bca7:;
    l_184.a_0[(int32_t)((uint32_t)esi)] = eax;
    if (((int32_t)((uint32_t)esi + 1u)) < 3)
    {
        esi = (uint32_t)esi + 1u;
        goto L_1027bc95;
    }
E_1027bcb4:;
    if (((int32_t)arg2) <= 2)
    {
        loc_18c_f = (double)l_18c;
    }
    else
    {
    E_1027bcb9:;
        l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
        l_1b8.f_0 = 0u;
        *out_ebx = arg2;
        *out_eax = eax;
        {
            l_1b0.f_0 = l_1b0.f_0;
            l_1ac.f_0 = l_1ac.f_0;
            t69 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
        }
        t70 = (*out_ecx);
        t71 = (uint32_t)(*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    E_1027bcc5:;
        l_1bc.f_0 = eax;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1b8.f_0 = l_1b8.f_0;
            l_1b4.f_0 = l_1b4.f_0;
            t72 = (uint32_t)(XI_AT(-448) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        }
        t73 = (uint32_t)(*out_ecx);
        t74 = (uint32_t)(*out_edx);
        d75 = xi_fpop(pnx_st, pnx_top);
        eax = t72;
        ecx = t73;
        edx = t74;
        x0 = d75;
    E_1027bccb:;
        l_18c = (float)((float)((double)((float)x0)));
        loc_18c_f = (double)((float)x0);
    }
E_1027bcd2:;
    if (((int32_t)arg2) <= 3)
    {
        loc_188_f = (double)l_188.f_0;
    }
    else
    {
    E_1027bcdb:;
        l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
        l_1b8.f_0 = 0u;
        *out_ebx = arg2;
        *out_eax = eax;
        {
            l_1b0.f_0 = l_1b0.f_0;
            l_1ac.f_0 = l_1ac.f_0;
            t76 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
        }
        t77 = (*out_ecx);
        t78 = (uint32_t)(*out_edx);
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1027bce7:;
        l_1bc.f_0 = eax;
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        {
            l_1b8.f_0 = l_1b8.f_0;
            l_1b4.f_0 = l_1b4.f_0;
            t79 = (uint32_t)(XI_AT(-448) fn_10313922((void *)ecx, (struct x_menu_conf1 *)eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
        }
        t80 = (uint32_t)(*out_ecx);
        t81 = (uint32_t)(*out_edx);
        d82 = xi_fpop(pnx_st, pnx_top);
        eax = t79;
        ecx = t80;
        edx = t81;
        x0 = d82;
    E_1027bced:;
        l_188.f_0 = (float)((float)((double)((float)x0)));
        loc_18c_f = (double)l_18c;
        loc_188_f = (double)((float)x0);
    }
E_1027bcf4:;
    if (arg2 == 1u)
    {
    E_1027bcf9:;
        l_184.a_0[0] = 3u;
        ((struct o_100013c0_t3 *)&l_184.p_4)->f_0 = 4u;
        ((struct o_100013c0_t3 *)&l_184.p_8)->f_0 = 3u;
    }
E_1027bd09:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t83 = ((struct o_1027a310_v8 *)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx)));
    }
    eax = (uintptr_t)t83;
E_1027bd15:;
    esi = (uintptr_t)((struct o_1027a310_v8 *)eax);
    edi = (uintptr_t)(&g_103b42e4);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = ((struct o_1027ba20_v1563 *)esi)->a_0[0].f_0_1;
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
        goto L_1027be8f;
    }
E_1027bd2e:;
    l_1b4.f_0 = (uintptr_t)(&g_103b42ec);
    l_1b8.f_0 = 0u;
    *out_ebx = arg2;
    *out_eax = eax;
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        t84 = (uint32_t)(XI_AT(-444) fn_103129b8((void *)ecx, 0, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (uintptr_t)(&g_103b42ec), out_edx));
    }
    t85 = (*out_ecx);
    t86 = (uint32_t)(*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_1027bd39:;
    l_1bc.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t87 = (XI_AT(-448) fn_103128b2(eax, out_ecx));
    }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_1027bd3f:;
    if (((int32_t)eax) < (-1))
    {
        ebx = eax;
        goto L_1027bf7d;
    }
    ebx = eax;
E_1027bd4d:;
    if (((int32_t)ebx) >= ((int32_t)l_190.f_0))
    {
        goto L_1027bf7d;
    }
E_1027bd57:;
    if (ebx != 0xffffffffu)
    {
        goto L_1027bd68;
    }
E_1027bd5c:;
    if (((int32_t)l_198) > 0)
    {
        eax = l_198;
        goto L_1027bf06;
    }
L_1027bd68:;
E_1027bd68:;
    l_1b4.f_0 = (uintptr_t)(l_178);
    t97 = (struct o_1027ba20_20 *)XI_NARROW(l_194.f_0 + (uint32_t)l_1a0->a_0[0].f_24);
    l_1b8.f_0 = (uintptr_t)t97;
    *out_eax = (uintptr_t)(l_178);
    *out_edx = edx;
    t98 = l_198;
    t99 = l_1a0->a_0[0].f_20;
    t100 = sqskBone_set_translation((uintptr_t)t97, 0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
    esi = (uintptr_t)t97;
    edi = t98 + (uint32_t)t99;
E_1027bd89:;
    l_1bc.f_0 = (uintptr_t)(l_160);
    l_1c0.f_0 = esi;
    *out_eax = eax;
    *out_ecx = (uintptr_t)(l_160);
    t102 = sqskBone_set_rotation(esi, 0u, out_ecx);
    t103 = (*out_ecx);
    eax = t102;
    ecx = t103;
E_1027bd94:;
    l_1c4.f_0 = (uintptr_t)(l_16c);
    l_1c8.f_0 = esi;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(l_16c);
    sqskBone_set_scale(esi, 0u);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    ecx = t104;
    edx = t105;
E_1027bd9f:;
    l_1cc.f_0 = (uintptr_t)(&l_184);
    l_1d0.f_0 = (uintptr_t)((struct o_1027ba20_v2043 *)esi);
    *out_eax = (uintptr_t)(&l_184);
    *out_edx = edx;
    t106 = sqskBuildBinary_shared_step((struct o_102916f0_0 *)((struct o_1027ba20_v2043 *)esi), (struct o_102916f0_1 *)(&l_184));
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
E_1027bdaa:;
    t108 = *(uint32_t *)&l_18c;
    l_1d4.f_0 = t108;
    l_1d8.f_0 = (uintptr_t)((struct o_10203a50_v96 *)esi);
    *out_eax = eax;
    *out_ecx = t108;
    t109 = sqskBone_set_min_angle((struct o_10082090_0 *)((struct o_10203a50_v96 *)esi), t108);
    t110 = (uint32_t)(*out_ecx);
    eax = t109;
    ecx = t110;
E_1027bdb5:;
    t111 = *(uint32_t *)&l_188.f_0;
    l_1dc.f_0 = t111;
    l_1e0.f_0 = (uintptr_t)((struct o_1027ba20_20 *)esi);
    *out_ecx = ecx;
    *out_edx = t111;
    sqskBone_set_max_angle((struct o_10082080_0 *)((struct o_1027ba20_20 *)esi), t111);
    t112 = (*out_ecx);
    t113 = (uint32_t)(*out_edx);
    ecx = t112;
    edx = t113;
E_1027bdc0:;
    if (l_198 == 0u)
    {
        eax = l_198;
    }
    else
    {
    E_1027bdcb:;
        l_1b4.f_0 = (uintptr_t)((struct o_1027ba20_v2068 *)edi);
        t114 = (struct o_1027ba20_v2070 *)XI_NARROW(((uint32_t)ebx * 0xf8u) + (uint32_t)l_1a0->a_0[0].f_20);
        l_1b8.f_0 = (uintptr_t)t114;
        *out_eax = (uintptr_t)t114;
        *out_ecx = (uintptr_t)l_1a0;
        *out_edx = l_1a0->a_0[0].f_20;
        t115 = (uintptr_t)l_1a0;
        t116 = l_1a0->a_0[0].f_20;
        t117 = SqhiNode_AppendChild((struct o_1027b7c0_v338 *)t114, (struct o_10291f30_1 *)((struct o_1027ba20_v2068 *)edi));
        t118 = (*out_ecx);
        t119 = (*out_edx);
        eax = t117;
        ecx = t118;
        edx = t119;
    E_1027bde3:;
    }
E_1027bde6:;
    l_1b4.f_0 = 0x19bu;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = ebp;
    (XI_AT(-448) sqMemFree(ebp, (uintptr_t)(&g_103b40ec), 0x19bu, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_1027bdf6:;
    t120 = l_19c.f_0 + 1u;
    t121 = l_19c.f_0;
    l_19c.f_0 = t120;
    t122 = l_198 + 0xf8u;
    l_198 = t122;
    t123 = l_194.f_0 + 0x9cu;
    l_194.f_0 = t123;
    if (((int32_t)(t121 + 1u)) < ((int32_t)l_190.f_0))
    {
        eax = t120;
        ecx = l_190.f_0;
        loc_19c = t120;
        loc_198 = t122;
        loc_194 = t123;
        goto L_1027bbcd;
    }
L_1027be2a:;
E_1027be2a:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return (struct o_1027b7c0_v357 *)l_1a0;
L_1027bbcd:;
E_1027bbcd:;
    goto L_1027bbdb;
L_1027be39:;
E_1027be39:;
    l_1b4.f_0 = 0x168u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        t138 = sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
E_1027be4d:;
    t140 = l_19c.f_0;
    l_1c0.f_0 = t140;
    l_1c4.f_0 = (uintptr_t)(&g_103b42cc);
    l_1c8.f_0 = (uintptr_t)(&g_10362054);
    l_1cc.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = arg2;
    *out_ecx = t140;
    {
        l_1c8.f_0 = (uintptr_t)(&g_10362054);
        sq_debug_printf(-464, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t141 = (*out_ecx);
    ecx = t141;
E_1027be66:;
    if (l_1a0 == 0)
    {
        goto L_1027bb3d;
    }
    eax = (uintptr_t)l_1a0;
E_1027be75:;
    l_1b4.f_0 = (uintptr_t)(&l_1a0);
    {
        l_1b0.f_0 = l_1b0.f_0;
        l_1ac.f_0 = l_1ac.f_0;
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-440) SqskSkeleton_in_file_sqskSkeleton_d((struct o_1027b5a0_v26 **)(&l_1a0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
E_1027be7f:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
L_1027be8f:;
E_1027be8f:;
    l_1b4.f_0 = 0x183u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = arg2;
    *out_edx = 0u;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        l_1b4.f_0 = 0x183u;
        sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t131 = (*out_edx);
    edx = t131;
E_1027bea3:;
    if (ebp != 0)
    {
        eax = ebp;
    }
    else
    {
    E_1027beac:;
        eax = (uintptr_t)(&g_10362054);
    }
E_1027beb1:;
    t132 = l_19c.f_0;
    l_1b4.f_0 = t132;
    l_1b8.f_0 = (uintptr_t)(&g_103b42b0);
    l_1bc.f_0 = eax;
    l_1c0.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = arg2;
    *out_ecx = t132;
    *out_edx = edx;
    {
        l_1bc.f_0 = eax;
        sq_debug_printf(-452, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t133 = (*out_ecx);
    t134 = (*out_edx);
    ecx = t133;
    edx = t134;
E_1027bec6:;
    if (l_1a0 == 0)
    {
        eax = (uintptr_t)l_1a0;
    }
    else
    {
        eax = (uintptr_t)l_1a0;
    E_1027bed1:;
        l_1b4.f_0 = (uintptr_t)(&l_1a0);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_1a0);
        {
            l_1b0.f_0 = l_1b0.f_0;
            l_1ac.f_0 = l_1ac.f_0;
            pnx_callee_eax = (*out_eax);
            t135 = ((XI_AT(-440) SqskSkeleton_in_file_sqskSkeleton_d((struct o_1027b5a0_v26 **)(&l_1a0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t136 = (*out_ecx);
        t137 = (uint32_t)(*out_edx);
        eax = t135;
        ecx = t136;
        edx = t137;
    E_1027bedb:;
    }
E_1027bede:;
    if (ebp == 0)
    {
        goto L_1027bb3d;
    }
E_1027bee6:;
    l_1b4.f_0 = 0x183u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = ebp;
    (XI_AT(-448) sqMemFree(ebp, (uintptr_t)(&g_103b40ec), 0x183u, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_1027bef6:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
L_1027bf06:;
E_1027bf06:;
    l_1b4.f_0 = 0x18au;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        l_1b4.f_0 = 0x18au;
        sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t90 = (*out_edx);
    edx = t90;
E_1027bf1a:;
    if (ebp != 0)
    {
        eax = ebp;
    }
    else
    {
    E_1027bf23:;
        eax = (uintptr_t)(&g_10362054);
    }
E_1027bf28:;
    t91 = l_19c.f_0;
    l_1b4.f_0 = t91;
    l_1b8.f_0 = (uintptr_t)(&g_103b4290);
    l_1bc.f_0 = eax;
    l_1c0.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = t91;
    *out_edx = edx;
    {
        l_1bc.f_0 = eax;
        sq_debug_printf(-452, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    ecx = t92;
    edx = t93;
E_1027bf3d:;
    if (l_1a0 == 0)
    {
        eax = (uintptr_t)l_1a0;
    }
    else
    {
        eax = (uintptr_t)l_1a0;
    E_1027bf48:;
        l_1b4.f_0 = (uintptr_t)(&l_1a0);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_1a0);
        {
            l_1b0.f_0 = l_1b0.f_0;
            l_1ac.f_0 = l_1ac.f_0;
            pnx_callee_eax = (*out_eax);
            t94 = ((XI_AT(-440) SqskSkeleton_in_file_sqskSkeleton_d((struct o_1027b5a0_v26 **)(&l_1a0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t95 = (*out_ecx);
        t96 = (uint32_t)(*out_edx);
        eax = t94;
        ecx = t95;
        edx = t96;
    E_1027bf52:;
    }
E_1027bf55:;
    if (ebp == 0)
    {
        goto L_1027bb3d;
    }
E_1027bf5d:;
    l_1b4.f_0 = 0x18au;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = ebp;
    (XI_AT(-448) sqMemFree(ebp, (uintptr_t)(&g_103b40ec), 0x18au, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_1027bf6d:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
L_1027bf7d:;
E_1027bf7d:;
    l_1b4.f_0 = 0x187u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
        l_1b4.f_0 = 0x187u;
        sq_debug_printf(-448, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t124 = (*out_edx);
    edx = t124;
E_1027bf91:;
    if (ebp != 0)
    {
        eax = ebp;
    }
    else
    {
    E_1027bf9a:;
        eax = (uintptr_t)(&g_10362054);
    }
E_1027bf9f:;
    t125 = l_19c.f_0;
    l_1b4.f_0 = t125;
    l_1b8.f_0 = (uintptr_t)(&g_103b426c);
    l_1bc.f_0 = eax;
    l_1c0.f_0 = (uintptr_t)(&g_103b42fc);
    *out_ebx = ebx;
    *out_ecx = t125;
    *out_edx = edx;
    {
        l_1bc.f_0 = eax;
        sq_debug_printf(-452, (uintptr_t)(&g_103b42fc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b42fc));
    }
    t126 = (*out_ecx);
    t127 = (*out_edx);
    ecx = t126;
    edx = t127;
E_1027bfb4:;
    if (l_1a0 == 0)
    {
        eax = (uintptr_t)l_1a0;
    }
    else
    {
        eax = (uintptr_t)l_1a0;
    E_1027bfbf:;
        l_1b4.f_0 = (uintptr_t)(&l_1a0);
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uintptr_t)(&l_1a0);
        {
            l_1b0.f_0 = l_1b0.f_0;
            l_1ac.f_0 = l_1ac.f_0;
            pnx_callee_eax = (*out_eax);
            t128 = ((XI_AT(-440) SqskSkeleton_in_file_sqskSkeleton_d((struct o_1027b5a0_v26 **)(&l_1a0), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t129 = (*out_ecx);
        t130 = (uint32_t)(*out_edx);
        eax = t128;
        ecx = t129;
        edx = t130;
    E_1027bfc9:;
    }
E_1027bfcc:;
    if (ebp == 0)
    {
        goto L_1027bb3d;
    }
E_1027bfd4:;
    l_1b4.f_0 = 0x187u;
    l_1b8.f_0 = (uintptr_t)(&g_103b40ec);
    l_1bc.f_0 = ebp;
    (XI_AT(-448) sqMemFree(ebp, (uintptr_t)(&g_103b40ec), 0x187u, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_1027bfe4:;
    *out_ebx = l_1a4.f_0;
    *out_esi = l_1ac.f_0;
    *out_edi = l_1b0.f_0;
    *out_ebp = l_1a8.f_0;
    return 0;
}

#undef sq_debug_printf
#undef l_150
#undef l_160
#undef l_16c
#undef l_178
#undef l_184
#undef l_188
#undef l_18c
#undef l_190
#undef l_194
#undef l_198
#undef l_19c
#undef l_1a0
#undef l_1a4
#undef l_1a8
#undef l_1ac
#undef l_1b0
#undef l_1b4
#undef l_1b8
#undef l_1bc
#undef l_1c0
#undef l_1c4
#undef l_1c8
#undef l_1cc
#undef l_1d0
#undef l_1d4
#undef l_1d8
#undef l_1dc
#undef l_1e0
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqskSkeletonReadText(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30, a31) ((uint32_t)(uintptr_t)(XI_SP(a21) sqskSkeletonReadText(((a0) == 0x1027ba45u ? 1u : (a0) == 0x1027ba59u ? 2u : (a0) == 0x1027ba63u ? 3u : (a0) == 0x1027ba6fu ? 4u : (a0) == 0x1027ba74u ? 5u : (a0) == 0x1027ba79u ? 6u : (a0) == 0x1027ba7eu ? 7u : (a0) == 0x1027ba92u ? 8u : (a0) == 0x1027ba9cu ? 9u : (a0) == 0x1027baaeu ? 10u : (a0) == 0x1027babeu ? 11u : (a0) == 0x1027bac5u ? 12u : (a0) == 0x1027bad5u ? 13u : (a0) == 0x1027baddu ? 14u : (a0) == 0x1027bae1u ? 15u : (a0) == 0x1027baf0u ? 16u : (a0) == 0x1027bb05u ? 17u : (a0) == 0x1027bb15u ? 18u : (a0) == 0x1027bb1cu ? 19u : (a0) == 0x1027bb30u ? 20u : (a0) == 0x1027bb35u ? 21u : (a0) == 0x1027bb3au ? 22u : (a0) == 0x1027bb3du ? 23u : (a0) == 0x1027bb4au ? 24u : (a0) == 0x1027bb57u ? 25u : (a0) == 0x1027bb5du ? 26u : (a0) == 0x1027bb6bu ? 27u : (a0) == 0x1027bb7fu ? 28u : (a0) == 0x1027bb94u ? 29u : (a0) == 0x1027bba4u ? 30u : (a0) == 0x1027bba9u ? 31u : (a0) == 0x1027bbb4u ? 32u : (a0) == 0x1027bbc3u ? 33u : (a0) == 0x1027bbcdu ? 34u : (a0) == 0x1027bbdbu ? 35u : (a0) == 0x1027bbebu ? 36u : (a0) == 0x1027bbf6u ? 37u : (a0) == 0x1027bc0au ? 38u : (a0) == 0x1027bc1bu ? 39u : (a0) == 0x1027bc21u ? 40u : (a0) == 0x1027bc2du ? 41u : (a0) == 0x1027bc32u ? 42u : (a0) == 0x1027bc3eu ? 43u : (a0) == 0x1027bc44u ? 44u : (a0) == 0x1027bc51u ? 45u : (a0) == 0x1027bc53u ? 46u : (a0) == 0x1027bc5fu ? 47u : (a0) == 0x1027bc65u ? 48u : (a0) == 0x1027bc72u ? 49u : (a0) == 0x1027bc74u ? 50u : (a0) == 0x1027bc80u ? 51u : (a0) == 0x1027bc86u ? 52u : (a0) == 0x1027bc93u ? 53u : (a0) == 0x1027bc95u ? 54u : (a0) == 0x1027bca1u ? 55u : (a0) == 0x1027bca7u ? 56u : (a0) == 0x1027bcb4u ? 57u : (a0) == 0x1027bcb9u ? 58u : (a0) == 0x1027bcc5u ? 59u : (a0) == 0x1027bccbu ? 60u : (a0) == 0x1027bcd2u ? 61u : (a0) == 0x1027bcdbu ? 62u : (a0) == 0x1027bce7u ? 63u : (a0) == 0x1027bcedu ? 64u : (a0) == 0x1027bcf4u ? 65u : (a0) == 0x1027bcf9u ? 66u : (a0) == 0x1027bd09u ? 67u : (a0) == 0x1027bd15u ? 68u : (a0) == 0x1027bd2eu ? 69u : (a0) == 0x1027bd39u ? 70u : (a0) == 0x1027bd3fu ? 71u : (a0) == 0x1027bd4du ? 72u : (a0) == 0x1027bd57u ? 73u : (a0) == 0x1027bd5cu ? 74u : (a0) == 0x1027bd68u ? 75u : (a0) == 0x1027bd89u ? 76u : (a0) == 0x1027bd94u ? 77u : (a0) == 0x1027bd9fu ? 78u : (a0) == 0x1027bdaau ? 79u : (a0) == 0x1027bdb5u ? 80u : (a0) == 0x1027bdc0u ? 81u : (a0) == 0x1027bdcbu ? 82u : (a0) == 0x1027bde3u ? 83u : (a0) == 0x1027bde6u ? 84u : (a0) == 0x1027bdf6u ? 85u : (a0) == 0x1027be2au ? 86u : (a0) == 0x1027be39u ? 87u : (a0) == 0x1027be4du ? 88u : (a0) == 0x1027be66u ? 89u : (a0) == 0x1027be75u ? 90u : (a0) == 0x1027be7fu ? 91u : (a0) == 0x1027be8fu ? 92u : (a0) == 0x1027bea3u ? 93u : (a0) == 0x1027beacu ? 94u : (a0) == 0x1027beb1u ? 95u : (a0) == 0x1027bec6u ? 96u : (a0) == 0x1027bed1u ? 97u : (a0) == 0x1027bedbu ? 98u : (a0) == 0x1027bedeu ? 99u : (a0) == 0x1027bee6u ? 100u : (a0) == 0x1027bef6u ? 101u : (a0) == 0x1027bf06u ? 102u : (a0) == 0x1027bf1au ? 103u : (a0) == 0x1027bf23u ? 104u : (a0) == 0x1027bf28u ? 105u : (a0) == 0x1027bf3du ? 106u : (a0) == 0x1027bf48u ? 107u : (a0) == 0x1027bf52u ? 108u : (a0) == 0x1027bf55u ? 109u : (a0) == 0x1027bf5du ? 110u : (a0) == 0x1027bf6du ? 111u : (a0) == 0x1027bf7du ? 112u : (a0) == 0x1027bf91u ? 113u : (a0) == 0x1027bf9au ? 114u : (a0) == 0x1027bf9fu ? 115u : (a0) == 0x1027bfb4u ? 116u : (a0) == 0x1027bfbfu ? 117u : (a0) == 0x1027bfc9u ? 118u : (a0) == 0x1027bfccu ? 119u : (a0) == 0x1027bfd4u ? 120u : (a0) == 0x1027bfe4u ? 121u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (struct o_1027ba20_19 *)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (a22), (a23), (a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30), (uintptr_t *)(uintptr_t)(a31))))
