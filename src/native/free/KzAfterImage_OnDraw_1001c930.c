/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001c930 */
#define XI_TYPED
#include "KzAfterImage_OnDraw_1001c930.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_inplace_100272b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t KzAfterImage_OnDraw(struct o_1001c930_0 *arg1, uint32_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_f6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3948)))
#define l_f68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3944)))
#define l_f64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3940)))
#define l_f60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-3936)))
#define l_f5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3932)))
#define l_f58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3928)))
#define l_f54 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3924)))
#define l_f50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3920)))
#define l_f4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-3916)))
#define l_f48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3912)))
#define l_f44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-3908)))
#define l_f40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-3904)))
#define l_f00 (*(struct o_10246d50_v824 *)(uintptr_t)(xi_my + (-3840)))
#define l_a00 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-2560)))
#define l_9f4 (*(struct o_10023290_v4 *)(uintptr_t)(xi_my + (-2548)))
#else
    struct o_10005a40_v6732 l_f6c;
    struct o_10005a40_v6146 l_f68;
    struct o_10005a40_v6732 l_f64;
    struct o_10005a40_v6146 l_f60;
    struct o_10005a40_v6732 l_f5c;
    struct o_100013c0_t3 l_f58;
    struct o_100013c0_t3 l_f54;
    struct o_100013c0_t3 l_f50;
    struct o_10005a40_v6732 l_f4c;
    struct o_100013c0_t3 l_f48;
    struct o_100013c0_t3 l_f44;
    struct o_10003890_v407 l_f40;
    struct o_10246d50_v824 l_f00;
    struct x_YmMcb l_a00;
    struct o_10023290_v4 l_9f4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    double d102;
    double d106;
    double d110;
    double d118;
    double d122;
    double d126;
    double d130;
    double d32;
    double d36;
    double d40;
    double d44;
    double d57;
    double d61;
    double d65;
    double d69;
    double d77;
    double d81;
    double d85;
    double d89;
    double d98;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_f44;
    uint32_t loc_f48;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t100;
    uint32_t t101;
    uint32_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t107;
    uintptr_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uint32_t t121;
    uint32_t t123;
    uintptr_t t124;
    uint32_t t125;
    uint32_t t127;
    uintptr_t t128;
    uint32_t t129;
    uintptr_t t13;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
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
    uintptr_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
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
    uint32_t t33;
    uintptr_t t34;
    uint32_t t35;
    uint32_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t41;
    uintptr_t t42;
    uint32_t t43;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uint32_t t49;
    uintptr_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uint32_t t62;
    uintptr_t t63;
    uint32_t t64;
    uint32_t t66;
    uintptr_t t67;
    uint32_t t68;
    uintptr_t t7;
    uint32_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uint32_t t82;
    uintptr_t t83;
    uint32_t t84;
    uint32_t t86;
    uintptr_t t87;
    uint32_t t88;
    uintptr_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uint32_t t99;
    if (arg1 == 0)
    {
        goto L_1001c93d;
    }
    l_f4c.f_0 = in_ebx;
    l_f50.f_0 = in_ebp;
    l_f54.f_0 = in_esi;
    l_f58.f_0 = in_edi;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (MathVector_ReturnThis((uintptr_t)(&l_f40), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    matrix44_set_identity(&l_f40);
    t3 = (*out_edx);
    l_f5c.f_0 = (uintptr_t)(&l_f40);
    l_f60.f_0 = 0x100u;
    KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_f40), out_ecx, out_edx);
    if (((int32_t)(arg1->f_14a8 - 1u)) >= 0)
    {
        ebp = arg1->f_14a8 - 1u;
    }
    else
    {
        ebp = arg1->f_14a8 - 1u;
        ebp = ((uint32_t)ebp) + 0x50u;
    }
    l_f48.f_0 = 0u;
    if (((int32_t)arg1->f_14ac) <= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = arg1->f_14ac;
        edi = ((uint32_t)ebp) << 4u;
        loc_f48 = 0u;
    L_1001c996:;
        t4 = (uintptr_t)(&arg1->a_540[(int32_t)edi]);
        l_f5c.f_0 = t4;
        t5 = (uintptr_t)(&arg1->a_40[(int32_t)edi]);
        l_f60.f_0 = t5;
        t6 = (uintptr_t)(&l_f00.a_0[(int32_t)edi]);
        l_f64.f_0 = t6;
        *out_eax = eax;
        *out_ecx = t4;
        *out_edx = t5;
        t7 = vec3_add((struct o_10003890_v392 *)t6, (struct o_10003890_v392 *)t5, (struct o_10003890_v392 *)t4);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        l_f68.f_0 = 0x3f000000u;
        l_f6c.f_0 = t6;
        (vec3_scale_inplace((struct o_10003890_v392 *)t6, xi_as_f32(0x3f000000u), &pnx_callee_eax), pnx_callee_eax);
        t10 = l_f48.f_0 + 1u;
        l_f48.f_0 = t10;
        if (((int32_t)(((uint32_t)ebp) - 1u)) >= 0)
        {
            eax = ((uint32_t)ebp) - 1u;
            ebx = t6;
            loc_f48 = t10;
            ebp = eax;
            edi = edi - 0x10u;
        }
        else
        {
            eax = ((uint32_t)ebp) - 1u;
            ebx = t6;
            loc_f48 = t10;
            ebp = eax + 0x50u;
            edi = edi + 0x4f0u;
        }
        if (((int32_t)loc_f48) < ((int32_t)arg1->f_14ac))
        {
            eax = loc_f48;
            goto L_1001c996;
        }
    }
    l_f5c.f_0 = 2u;
    l_f60.f_0 = 1u;
    l_f64.f_0 = 0u;
    t11 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t11;
    *out_edx = ((struct o_10003890_t3 *)t11)->f_0;
    t12 = ((struct o_10003890_t3 *)t11)->f_0;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)t12)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 4u, (uintptr_t)t11, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)2u);
    t13 = (*out_edx);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 2u;
    l_f64.f_0 = 0u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t14;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t14, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
    l_f5c.f_0 = 2u;
    l_f60.f_0 = 4u;
    l_f64.f_0 = 0u;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t15;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t15)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t15)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t15, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)2u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 5u;
    l_f64.f_0 = 0u;
    t16 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t16;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t16)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t16)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t16, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 1u;
    l_f64.f_0 = 1u;
    t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t17;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 4u;
    l_f64.f_0 = 1u;
    t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f68.f_0 = t18;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t18, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0x89u;
    t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t19;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)0x89u, (uintptr_t)0u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0x1cu;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t20;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t20)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t20)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0xeu;
    t21 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t21;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t21, (uintptr_t)0xeu, (uintptr_t)0u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0x8fu;
    t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t22;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t22)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t22)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t22, (uintptr_t)0x8fu, (uintptr_t)1u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0x1bu;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t23;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)0x1bu, (uintptr_t)1u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0xfu;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t24;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t24, (uintptr_t)0xfu, (uintptr_t)0u);
    l_f5c.f_0 = 5u;
    l_f60.f_0 = 0x13u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t25;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t25, (uintptr_t)0x13u, (uintptr_t)5u);
    l_f5c.f_0 = 2u;
    l_f60.f_0 = 0x14u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t26;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x14u, (uintptr_t)2u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0x16u;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t27;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t27, (uintptr_t)0x16u, (uintptr_t)1u);
    if (arg1->f_151c == 0u)
    {
        eax = arg1->f_14a8;
        if (((int32_t)(eax - 1u)) >= 0)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            eax = eax + 0x50u;
        }
        l_f48.f_0 = eax;
        l_f44.f_0 = 0u;
        if (((int32_t)(arg1->f_14ac * 2u)) > 0)
        {
            edx = arg1->f_14ac * 2u;
            loc_f48 = eax;
            ebx = (uintptr_t)(&l_9f4);
            edi = eax << 4u;
            loc_f44 = 0u;
        L_1001cdae:;
            t94 = (uintptr_t)(&arg1->a_40[(int32_t)edi]);
            l_f5c.f_0 = t94;
            l_f60.f_0 = (uintptr_t)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14);
            *out_eax = t94;
            *out_ecx = (uintptr_t)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14);
            *out_edx = edx;
            t95 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14), (struct o_10026eb0_1 *)t94, &pnx_callee_eax, out_edx);
            t96 = (*out_ecx);
            t97 = (*out_edx);
            *out_ecx = t96;
            *out_edx = t97;
            d98 = (double)(*(float *)&arg1->a_a4c[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d98);
            t99 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t100 = (*out_ecx);
            t101 = (uint32_t)(*out_edx);
            *out_ecx = t100;
            *out_edx = t101;
            d102 = (double)(*(float *)&arg1->a_a40[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d102);
            t103 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t104 = (*out_ecx);
            t105 = (uint32_t)(*out_edx);
            *out_ecx = t104;
            *out_edx = t105;
            d106 = (double)(*(float *)&arg1->a_a44[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d106);
            t107 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t108 = (*out_ecx);
            t109 = (uint32_t)(*out_edx);
            *out_ecx = t108;
            d110 = (double)(*(float *)&arg1->a_a48[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d110);
            t111 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t112 = (*out_ecx);
            t113 = (uintptr_t)(&arg1->a_540[(int32_t)edi]);
            l_f64.f_0 = t113;
            l_f68.f_0 = (uintptr_t)(&((struct o_1001c930_v131 *)ebx)->p_4);
            t114 = (((((t99 << 8u) | t103) << 8u) | t107) << 8u) | t111;
            ((struct o_1001c930_v131 *)ebx)->f_0 = t114;
            *out_eax = (uintptr_t)(&((struct o_1001c930_v131 *)ebx)->p_4);
            *out_ecx = t112;
            *out_edx = t113;
            t115 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1001c930_v131 *)ebx)->p_4), (struct o_10026eb0_1 *)t113, &pnx_callee_eax, out_edx);
            t116 = (*out_ecx);
            t117 = (*out_edx);
            *out_ecx = t116;
            *out_edx = t117;
            d118 = (double)(*(float *)&arg1->a_f4c[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d118);
            t119 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t120 = (*out_ecx);
            t121 = (uint32_t)(*out_edx);
            *out_ecx = t120;
            *out_edx = t121;
            d122 = (double)(*(float *)&arg1->a_f40[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d122);
            t123 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t124 = (*out_ecx);
            t125 = (uint32_t)(*out_edx);
            *out_ecx = t124;
            *out_edx = t125;
            d126 = (double)(*(float *)&arg1->a_f44[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d126);
            t127 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t128 = (*out_ecx);
            t129 = (uint32_t)(*out_edx);
            d130 = (double)(*(float *)&arg1->a_f48[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d130);
            t131 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t132 = (((((t119 << 8u) | t123) << 8u) | t127) << 8u) | t131;
            t133 = l_f48.f_0;
            ((struct o_1001c930_v131 *)ebx)->f_10 = t132;
            t134 = l_f44.f_0 + 2u;
            l_f44.f_0 = t134;
            if (((int32_t)(t133 - 1u)) >= 0)
            {
                eax = t133 - 1u;
                ebx = (uintptr_t)((((struct o_1001c930_v131 *)ebx) + (1)));
                loc_f44 = t134;
                edi = edi - 0x10u;
            }
            else
            {
                eax = t133 - 1u;
                ebx = (uintptr_t)((((struct o_1001c930_v131 *)ebx) + (1)));
                loc_f44 = t134;
                eax = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
            l_f48.f_0 = eax;
            if (((int32_t)loc_f44) < ((int32_t)(arg1->f_14ac * 2u)))
            {
                edx = arg1->f_14ac * 2u;
                loc_f48 = eax;
                goto L_1001cdae;
            }
        }
    }
    else
    {
        eax = arg1->f_14a8;
        if (((int32_t)(eax - 1u)) >= 0)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            eax = eax + 0x50u;
        }
        l_f48.f_0 = eax;
        l_f44.f_0 = 0u;
        if (((int32_t)(arg1->f_14ac * 2u)) > 0)
        {
            edx = arg1->f_14ac * 2u;
            loc_f48 = eax;
            ebx = eax << 4u;
            ebp = (uintptr_t)(&l_9f4);
            loc_f44 = 0u;
        L_1001cb7a:;
            t28 = (uintptr_t)(&l_f00.a_0[(int32_t)((uint32_t)ebx)]);
            l_f5c.f_0 = t28;
            l_f60.f_0 = (uintptr_t)(&(((struct o_1001c930_v131 *)ebp) + (-1))->p_14);
            *out_eax = t28;
            *out_ecx = (uintptr_t)(&(((struct o_1001c930_v131 *)ebp) + (-1))->p_14);
            *out_edx = edx;
            t29 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&(((struct o_1001c930_v131 *)ebp) + (-1))->p_14), (struct o_10026eb0_1 *)t28, &pnx_callee_eax, out_edx);
            t30 = (*out_ecx);
            t31 = (*out_edx);
            *out_ecx = t30;
            *out_edx = t31;
            d32 = (double)(*(float *)&arg1->a_a4c[(int32_t)((uint32_t)ebx)]);
            xi_fpush(pnx_st, pnx_top, d32);
            t33 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t34 = (*out_ecx);
            t35 = (uint32_t)(*out_edx);
            *out_ecx = t34;
            *out_edx = t35;
            d36 = (double)(*(float *)&arg1->a_a40[(int32_t)((uint32_t)ebx)]);
            xi_fpush(pnx_st, pnx_top, d36);
            t37 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t38 = (*out_ecx);
            t39 = (uint32_t)(*out_edx);
            *out_ecx = t38;
            *out_edx = t39;
            d40 = (double)(*(float *)&arg1->a_a44[(int32_t)((uint32_t)ebx)]);
            xi_fpush(pnx_st, pnx_top, d40);
            t41 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t42 = (*out_ecx);
            t43 = (uint32_t)(*out_edx);
            *out_ecx = t42;
            d44 = (double)(*(float *)&arg1->a_a48[(int32_t)((uint32_t)ebx)]);
            xi_fpush(pnx_st, pnx_top, d44);
            t45 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t46 = (*out_ecx);
            t47 = (uintptr_t)(&arg1->a_40[(int32_t)((uint32_t)ebx)]);
            l_f64.f_0 = t47;
            l_f68.f_0 = (uintptr_t)(&((struct o_1001c930_v131 *)ebp)->p_4);
            t48 = (((((t33 << 8u) | t37) << 8u) | t41) << 8u) | t45;
            ((struct o_1001c930_v131 *)ebp)->f_0 = t48;
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1001c930_v131 *)ebp)->p_4), (struct o_10026eb0_1 *)t47, &pnx_callee_eax, out_edx);
            t49 = l_f48.f_0;
            ((struct o_1001c930_v131 *)ebp)->f_10 = t48;
            t50 = l_f44.f_0 + 2u;
            l_f44.f_0 = t50;
            if (((int32_t)(t49 - 1u)) >= 0)
            {
                eax = t49 - 1u;
                ebp = (uintptr_t)((((struct o_1001c930_v131 *)ebp) + (1)));
                loc_f44 = t50;
                ebx = (uint32_t)ebx - 0x10u;
            }
            else
            {
                eax = t49 - 1u;
                ebp = (uintptr_t)((((struct o_1001c930_v131 *)ebp) + (1)));
                loc_f44 = t50;
                eax = eax + 0x50u;
                ebx = (uint32_t)ebx + 0x4f0u;
            }
            l_f48.f_0 = eax;
            if (((int32_t)loc_f44) < ((int32_t)(arg1->f_14ac * 2u)))
            {
                edx = arg1->f_14ac * 2u;
                loc_f48 = eax;
                goto L_1001cb7a;
            }
        }
        if (((int32_t)((arg1->f_14ac * 2u) - 2u)) > 0)
        {
            l_f5c.f_0 = 0x42u;
            t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_f60.f_0 = t51;
            XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t51, (uintptr_t)0x42u);
            l_f5c.f_0 = 0x10u;
            l_f60.f_0 = (uintptr_t)(&l_a00);
            t52 = (arg1->f_14ac * 2u) - 2u;
            l_f64.f_0 = t52;
            l_f68.f_0 = 5u;
            *out_ebx = ebx;
            (XI_AT(-3948) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 5u, t52, (uintptr_t)(&l_a00), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        }
        if (((int32_t)(arg1->f_14a8 - 1u)) >= 0)
        {
            eax = arg1->f_14a8 - 1u;
        }
        else
        {
            eax = arg1->f_14a8 - 1u;
            eax = eax + 0x50u;
        }
        l_f48.f_0 = eax;
        l_f44.f_0 = 0u;
        if (((int32_t)(arg1->f_14ac * 2u)) > 0)
        {
            edx = arg1->f_14ac * 2u;
            loc_f48 = eax;
            ebx = (uintptr_t)(&l_9f4);
            edi = eax << 4u;
            loc_f44 = 0u;
        L_1001cc97:;
            t53 = (uintptr_t)(&l_f00.a_0[(int32_t)edi]);
            l_f5c.f_0 = t53;
            l_f60.f_0 = (uintptr_t)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14);
            *out_eax = t53;
            *out_ecx = (uintptr_t)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14);
            *out_edx = edx;
            t54 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&(((struct o_1001c930_v131 *)ebx) + (-1))->p_14), (struct o_10026eb0_1 *)t53, &pnx_callee_eax, out_edx);
            t55 = (*out_ecx);
            t56 = (*out_edx);
            *out_ecx = t55;
            *out_edx = t56;
            d57 = (double)(*(float *)&arg1->a_a4c[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d57);
            t58 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t59 = (*out_ecx);
            t60 = (uint32_t)(*out_edx);
            *out_ecx = t59;
            *out_edx = t60;
            d61 = (double)(*(float *)&arg1->a_a40[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d61);
            t62 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t63 = (*out_ecx);
            t64 = (uint32_t)(*out_edx);
            *out_ecx = t63;
            *out_edx = t64;
            d65 = (double)(*(float *)&arg1->a_a44[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d65);
            t66 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t67 = (*out_ecx);
            t68 = (uint32_t)(*out_edx);
            *out_ecx = t67;
            d69 = (double)(*(float *)&arg1->a_a48[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d69);
            t70 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t71 = (*out_ecx);
            t72 = (uintptr_t)(&arg1->a_540[(int32_t)edi]);
            l_f64.f_0 = t72;
            l_f68.f_0 = (uintptr_t)(&((struct o_1001c930_v131 *)ebx)->p_4);
            t73 = (((((t58 << 8u) | t62) << 8u) | t66) << 8u) | t70;
            ((struct o_1001c930_v131 *)ebx)->f_0 = t73;
            *out_eax = (uintptr_t)(&((struct o_1001c930_v131 *)ebx)->p_4);
            *out_ecx = t71;
            *out_edx = t72;
            t74 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&((struct o_1001c930_v131 *)ebx)->p_4), (struct o_10026eb0_1 *)t72, &pnx_callee_eax, out_edx);
            t75 = (*out_ecx);
            t76 = (*out_edx);
            *out_ecx = t75;
            *out_edx = t76;
            d77 = (double)(*(float *)&arg1->a_f4c[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d77);
            t78 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t79 = (*out_ecx);
            t80 = (uint32_t)(*out_edx);
            *out_ecx = t79;
            *out_edx = t80;
            d81 = (double)(*(float *)&arg1->a_f40[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d81);
            t82 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t83 = (*out_ecx);
            t84 = (uint32_t)(*out_edx);
            *out_ecx = t83;
            *out_edx = t84;
            d85 = (double)(*(float *)&arg1->a_f44[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d85);
            t86 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t87 = (*out_ecx);
            t88 = (uint32_t)(*out_edx);
            d89 = (double)(*(float *)&arg1->a_f48[(int32_t)edi]);
            xi_fpush(pnx_st, pnx_top, d89);
            t90 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t91 = (((((t78 << 8u) | t82) << 8u) | t86) << 8u) | t90;
            t92 = l_f48.f_0;
            ((struct o_1001c930_v131 *)ebx)->f_10 = t91;
            t93 = l_f44.f_0 + 2u;
            l_f44.f_0 = t93;
            if (((int32_t)(t92 - 1u)) >= 0)
            {
                eax = t92 - 1u;
                ebx = (uintptr_t)((((struct o_1001c930_v131 *)ebx) + (1)));
                loc_f44 = t93;
                edi = edi - 0x10u;
            }
            else
            {
                eax = t92 - 1u;
                ebx = (uintptr_t)((((struct o_1001c930_v131 *)ebx) + (1)));
                loc_f44 = t93;
                eax = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
            l_f48.f_0 = eax;
            if (((int32_t)loc_f44) < ((int32_t)(arg1->f_14ac * 2u)))
            {
                edx = arg1->f_14ac * 2u;
                loc_f48 = eax;
                goto L_1001cc97;
            }
        }
    }
    if (((int32_t)((arg1->f_14ac * 2u) - 2u)) > 0)
    {
        l_f5c.f_0 = 0x42u;
        t135 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_f60.f_0 = t135;
        XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t135)->f_0)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t135)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t135, (uintptr_t)0x42u);
        l_f5c.f_0 = 0x10u;
        l_f60.f_0 = (uintptr_t)(&l_a00);
        t136 = (arg1->f_14ac * 2u) - 2u;
        l_f64.f_0 = t136;
        l_f68.f_0 = 5u;
        *out_ebx = ebx;
        (XI_AT(-3948) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x10u, 5u, t136, (uintptr_t)(&l_a00), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
    }
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0x89u;
    t137 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t137;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t137)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t137)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t137, (uintptr_t)0x89u, (uintptr_t)1u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0x1cu;
    t138 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t138;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t138)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t138)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t138, (uintptr_t)0x1cu, (uintptr_t)0u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0xeu;
    t139 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t139;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t139)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t139)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t139, (uintptr_t)0xeu, (uintptr_t)1u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0x8fu;
    t140 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t140;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t140)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t140)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t140, (uintptr_t)0x8fu, (uintptr_t)0u);
    l_f5c.f_0 = 0u;
    l_f60.f_0 = 0x1bu;
    t141 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t141;
    XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t141)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t141)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t141, (uintptr_t)0x1bu, (uintptr_t)0u);
    l_f5c.f_0 = 1u;
    l_f60.f_0 = 0xfu;
    t142 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_f64.f_0 = t142;
    *out_eax = t142;
    *out_edx = g_1045666c;
    t143 = g_1045666c;
    t144 = XI_CALL_AT(-3928, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t142)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t142)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t142, (uintptr_t)0xfu, (uintptr_t)1u);
    t145 = (*out_edx);
    *out_edx = t145;
    MathVector_Nop();
    t146 = 0u;
    t147 = (*out_edx);
    *out_ebx = l_f4c.f_0;
    *out_esi = l_f54.f_0;
    *out_edi = l_f58.f_0;
    *out_ebp = l_f50.f_0;
    *out_edx = t147;
    return t146;
L_1001c93d:;
    *out_ebx = in_ebx;
    return in_eax;
}

#undef free_ftol_10311c6c
#undef l_9f4
#undef l_a00
#undef l_f00
#undef l_f40
#undef l_f44
#undef l_f48
#undef l_f4c
#undef l_f50
#undef l_f54
#undef l_f58
#undef l_f5c
#undef l_f60
#undef l_f64
#undef l_f68
#undef l_f6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_OnDraw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a7) KzAfterImage_OnDraw((struct o_1001c930_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
