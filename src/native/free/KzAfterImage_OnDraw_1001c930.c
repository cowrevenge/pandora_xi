/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001c930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzAfterImage_OnDraw_1001c930.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_inplace_100272b0.h"

void KzAfterImage_OnDraw(uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[4020];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 3980;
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
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_f44;
    uint32_t loc_f48;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t99;
;
    if (arg1 == 0u) goto L_1001c93d;
    xi_st32(pnx_sp0 + (-3916), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-3920), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-3924), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-3928), (uint32_t)(in_edi));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-3952), xi_ld32(pnx_sp0 + (-3928)));
    t1 = (MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3904)), &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3904)))), 0u);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3904))));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x100u));
    (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, (uint32_t)(uintptr_t)(pnx_sp0 + (-3904)), (XI_GLOBAL(uint32_t, 0x1045666cu)), edx), 0u);
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u) >= 0)
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u;
        ebp = ebp + 0x50u;
    }
    xi_st32(pnx_sp0 + (-3912), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) <= 0)
    {
        ebx = in_ebx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292));
        edi = ebp << 4u;
        loc_f48 = 0u;
L_1001c996: ;
        t4 = arg1 + edi + 0x540u;
        xi_st32(pnx_sp0 + (-3932), (uint32_t)(t4));
        t5 = arg1 + edi + 0x40u;
        xi_st32(pnx_sp0 + (-3936), (uint32_t)(t5));
        t6 = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3840));
        xi_st32(pnx_sp0 + (-3940), (uint32_t)(t6));
        *out_eax = eax;
        *out_ecx = t4;
        *out_edx = t5;
        xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
        t7 = (vec3_add(XI_CAST(uint32_t *, t6), XI_CAST(uint32_t *, t5), XI_CAST(uint32_t *, t4)), 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-3944), (uint32_t)(0x3f000000u));
        xi_st32(pnx_sp0 + (-3948), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3940)));
        (vec3_scale_inplace(XI_CAST(uint32_t *, t6), 0x3f000000u), 0u);
        t10 = xi_ld32(pnx_sp0 + (-3912)) + 1u;
        xi_st32(pnx_sp0 + (-3912), (uint32_t)(t10));
        if ((int32_t)(ebp - 1u) >= 0)
        {
            eax = ebp - 1u;
            ebx = t6;
            loc_f48 = t10;
            ebp = eax;
            edi = edi - 0x10u;
        }
        else
        {
            eax = ebp - 1u;
            ebx = t6;
            loc_f48 = t10;
            ebp = eax + 0x50u;
            edi = edi + 0x4f0u;
        }
        if ((int32_t)loc_f48 < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)))
        {
            eax = loc_f48;
            goto L_1001c996;
        }
    }
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(0u));
    t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t11));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    t12 = xi_ld32(XI_PTR(unsigned char *, t11) + (0));
    xi_st32(pnx_sp0 + (3940), xi_ld32(pnx_sp0 + (-3928)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t11), 0u, 1u, 2u);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t14));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 0u, 2u, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(0u));
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t15));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t15) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t15) + (0))), (uint32_t)(uintptr_t)(t15), 0u, 4u, 2u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(0u));
    t16 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t16));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t16) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (0))), (uint32_t)(uintptr_t)(t16), 0u, 5u, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(1u));
    t17 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t17));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t17) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t17) + (0))), (uint32_t)(uintptr_t)(t17), 1u, 1u, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(1u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3944), (uint32_t)(t18));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t18) + (0))), (uint32_t)(uintptr_t)(t18), 1u, 4u, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x89u));
    t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t19));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), (uint32_t)(uintptr_t)(t19), 0x89u, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x1cu));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t20));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t20) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (0))), (uint32_t)(uintptr_t)(t20), 0x1cu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0xeu));
    t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t21));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t21) + (0))), (uint32_t)(uintptr_t)(t21), 0xeu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x8fu));
    t22 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t22));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t22) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t22) + (0))), (uint32_t)(uintptr_t)(t22), 0x8fu, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x1bu));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t23));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t23), 0x1bu, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0xfu));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t24));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0xfu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x13u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t25));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 0x13u, 5u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x14u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t26));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 0x14u, 2u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x16u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t27));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 0x16u, 1u);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (5404)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288));
        if ((int32_t)(eax - 1u) >= 0)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            eax = eax + 0x50u;
        }
        xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-3908), (uint32_t)(0u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u) > 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
            loc_f48 = eax;
            ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2548));
            edi = eax << 4u;
            loc_f44 = 0u;
L_1001cdae: ;
            t94 = arg1 + edi + 0x40u;
            xi_st32(pnx_sp0 + (-3932), (uint32_t)(t94));
            xi_st32(pnx_sp0 + (-3936), (uint32_t)(ebx - 0xcu));
            *out_eax = t94;
            *out_ecx = ebx - 0xcu;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
            t95 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebx - 0xcu), t94, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t96 = (*out_ecx);
            t97 = (*out_edx);
            *out_ecx = t96;
            *out_edx = t97;
            d98 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa4cu));
            xi_fpush(pnx_st, pnx_top, d98);
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3936)));
            t99 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t100 = (*out_ecx);
            t101 = (*out_edx);
            *out_ecx = t100;
            *out_edx = t101;
            d102 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa40u));
            xi_fpush(pnx_st, pnx_top, d102);
            t103 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t104 = (*out_ecx);
            t105 = (*out_edx);
            *out_ecx = t104;
            *out_edx = t105;
            d106 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa44u));
            xi_fpush(pnx_st, pnx_top, d106);
            t107 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t108 = (*out_ecx);
            t109 = (*out_edx);
            *out_ecx = t108;
            d110 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa48u));
            xi_fpush(pnx_st, pnx_top, d110);
            t111 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t112 = (*out_ecx);
            t113 = arg1 + edi + 0x540u;
            xi_st32(pnx_sp0 + (-3940), (uint32_t)(t113));
            xi_st32(pnx_sp0 + (-3944), (uint32_t)(ebx + 4u));
            t114 = ((t99 << 8u | t103) << 8u | t107) << 8u | t111;
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t114));
            *out_eax = ebx + 4u;
            *out_ecx = t112;
            *out_edx = t113;
            t115 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebx + 4u), t113, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t116 = (*out_ecx);
            t117 = (*out_edx);
            *out_ecx = t116;
            *out_edx = t117;
            d118 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf4cu));
            xi_fpush(pnx_st, pnx_top, d118);
            xi_st32(pnx_sp0 + (3936), xi_ld32(pnx_sp0 + (-3928)));
            t119 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t120 = (*out_ecx);
            t121 = (*out_edx);
            *out_ecx = t120;
            *out_edx = t121;
            d122 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf40u));
            xi_fpush(pnx_st, pnx_top, d122);
            t123 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t124 = (*out_ecx);
            t125 = (*out_edx);
            *out_ecx = t124;
            *out_edx = t125;
            d126 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf44u));
            xi_fpush(pnx_st, pnx_top, d126);
            t127 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t128 = (*out_ecx);
            t129 = (*out_edx);
            d130 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf48u));
            xi_fpush(pnx_st, pnx_top, d130);
            t131 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t132 = ((t119 << 8u | t123) << 8u | t127) << 8u | t131;
            t133 = xi_ld32(pnx_sp0 + (-3912));
            xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(t132));
            t134 = xi_ld32(pnx_sp0 + (-3908)) + 2u;
            xi_st32(pnx_sp0 + (-3908), (uint32_t)(t134));
            if ((int32_t)(t133 - 1u) >= 0)
            {
                eax = t133 - 1u;
                ebx = ebx + 0x20u;
                loc_f44 = t134;
                edi = edi - 0x10u;
            }
            else
            {
                eax = t133 - 1u;
                ebx = ebx + 0x20u;
                loc_f44 = t134;
                eax = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
            xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
            if ((int32_t)loc_f44 < (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
                loc_f48 = eax;
                goto L_1001cdae;
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288));
        if ((int32_t)(eax - 1u) >= 0)
        {
            eax = eax - 1u;
        }
        else
        {
            eax = eax - 1u;
            eax = eax + 0x50u;
        }
        xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-3908), (uint32_t)(0u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u) > 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
            loc_f48 = eax;
            ebx = eax << 4u;
            ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2548));
            loc_f44 = 0u;
L_1001cb7a: ;
            t28 = ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3840));
            xi_st32(pnx_sp0 + (-3932), (uint32_t)(t28));
            xi_st32(pnx_sp0 + (-3936), (uint32_t)(ebp - 0xcu));
            *out_eax = t28;
            *out_ecx = ebp - 0xcu;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
            t29 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebp - 0xcu), t28, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            *out_ecx = t30;
            *out_edx = t31;
            d32 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ebx + 0xa4cu));
            xi_fpush(pnx_st, pnx_top, d32);
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3936)));
            t33 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t34 = (*out_ecx);
            t35 = (*out_edx);
            *out_ecx = t34;
            *out_edx = t35;
            d36 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ebx + 0xa40u));
            xi_fpush(pnx_st, pnx_top, d36);
            t37 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t38 = (*out_ecx);
            t39 = (*out_edx);
            *out_ecx = t38;
            *out_edx = t39;
            d40 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ebx + 0xa44u));
            xi_fpush(pnx_st, pnx_top, d40);
            t41 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            *out_ecx = t42;
            d44 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + ebx + 0xa48u));
            xi_fpush(pnx_st, pnx_top, d44);
            t45 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t46 = (*out_ecx);
            t47 = arg1 + ebx + 0x40u;
            xi_st32(pnx_sp0 + (-3940), (uint32_t)(t47));
            xi_st32(pnx_sp0 + (-3944), (uint32_t)(ebp + 4u));
            t48 = ((t33 << 8u | t37) << 8u | t41) << 8u | t45;
            xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t48));
            VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebp + 4u), t47, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t49 = xi_ld32(pnx_sp0 + (-3912));
            xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(t48));
            t50 = xi_ld32(pnx_sp0 + (-3908)) + 2u;
            xi_st32(pnx_sp0 + (-3908), (uint32_t)(t50));
            if ((int32_t)(t49 - 1u) >= 0)
            {
                eax = t49 - 1u;
                ebp = ebp + 0x20u;
                loc_f44 = t50;
                ebx = ebx - 0x10u;
            }
            else
            {
                eax = t49 - 1u;
                ebp = ebp + 0x20u;
                loc_f44 = t50;
                eax = eax + 0x50u;
                ebx = ebx + 0x4f0u;
            }
            xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
            if ((int32_t)loc_f44 < (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
                loc_f48 = eax;
                goto L_1001cb7a;
            }
        }
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u - 2u) > 0)
        {
            xi_st32(pnx_sp0 + (-3932), (uint32_t)(0x42u));
            t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-3936), (uint32_t)(t51));
            xi_st32(pnx_sp0 + (3936), xi_ld32(pnx_sp0 + (-3928)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (0))), (uint32_t)(uintptr_t)(t51), 0x42u);
            xi_st32(pnx_sp0 + (-3932), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-3936), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2560))));
            t52 = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u - 2u;
            xi_st32(pnx_sp0 + (-3940), (uint32_t)(t52));
            xi_st32(pnx_sp0 + (-3944), (uint32_t)(5u));
            *out_ebx = ebx;
            KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, t52, (uint32_t)(uintptr_t)(pnx_sp0 + (-2560)), 0x10u, ebp, ebx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
        }
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (5288)) - 1u;
            eax = eax + 0x50u;
        }
        xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-3908), (uint32_t)(0u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u) > 0)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
            loc_f48 = eax;
            ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2548));
            edi = eax << 4u;
            loc_f44 = 0u;
L_1001cc97: ;
            t53 = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3840));
            xi_st32(pnx_sp0 + (-3932), (uint32_t)(t53));
            xi_st32(pnx_sp0 + (-3936), (uint32_t)(ebx - 0xcu));
            *out_eax = t53;
            *out_ecx = ebx - 0xcu;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
            t54 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebx - 0xcu), t53, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t55 = (*out_ecx);
            t56 = (*out_edx);
            *out_ecx = t55;
            *out_edx = t56;
            d57 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa4cu));
            xi_fpush(pnx_st, pnx_top, d57);
            xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3936)));
            t58 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t59 = (*out_ecx);
            t60 = (*out_edx);
            *out_ecx = t59;
            *out_edx = t60;
            d61 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa40u));
            xi_fpush(pnx_st, pnx_top, d61);
            t62 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            *out_ecx = t63;
            *out_edx = t64;
            d65 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa44u));
            xi_fpush(pnx_st, pnx_top, d65);
            t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t67 = (*out_ecx);
            t68 = (*out_edx);
            *out_ecx = t67;
            d69 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xa48u));
            xi_fpush(pnx_st, pnx_top, d69);
            t70 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t71 = (*out_ecx);
            t72 = arg1 + edi + 0x540u;
            xi_st32(pnx_sp0 + (-3940), (uint32_t)(t72));
            xi_st32(pnx_sp0 + (-3944), (uint32_t)(ebx + 4u));
            t73 = ((t58 << 8u | t62) << 8u | t66) << 8u | t70;
            xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t73));
            *out_eax = ebx + 4u;
            *out_ecx = t71;
            *out_edx = t72;
            t74 = VCalibrate2_fn_10026eb0(XI_CAST(uint32_t *, ebx + 4u), t72, eax, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
            t75 = (*out_ecx);
            t76 = (*out_edx);
            *out_ecx = t75;
            *out_edx = t76;
            d77 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf4cu));
            xi_fpush(pnx_st, pnx_top, d77);
            xi_st32(pnx_sp0 + (3936), xi_ld32(pnx_sp0 + (-3928)));
            t78 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t79 = (*out_ecx);
            t80 = (*out_edx);
            *out_ecx = t79;
            *out_edx = t80;
            d81 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf40u));
            xi_fpush(pnx_st, pnx_top, d81);
            t82 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t83 = (*out_ecx);
            t84 = (*out_edx);
            *out_ecx = t83;
            *out_edx = t84;
            d85 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf44u));
            xi_fpush(pnx_st, pnx_top, d85);
            t86 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t87 = (*out_ecx);
            t88 = (*out_edx);
            d89 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1 + edi + 0xf48u));
            xi_fpush(pnx_st, pnx_top, d89);
            t90 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t91 = ((t78 << 8u | t82) << 8u | t86) << 8u | t90;
            t92 = xi_ld32(pnx_sp0 + (-3912));
            xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(t91));
            t93 = xi_ld32(pnx_sp0 + (-3908)) + 2u;
            xi_st32(pnx_sp0 + (-3908), (uint32_t)(t93));
            if ((int32_t)(t92 - 1u) >= 0)
            {
                eax = t92 - 1u;
                ebx = ebx + 0x20u;
                loc_f44 = t93;
                edi = edi - 0x10u;
            }
            else
            {
                eax = t92 - 1u;
                ebx = ebx + 0x20u;
                loc_f44 = t93;
                eax = eax + 0x50u;
                edi = edi + 0x4f0u;
            }
            xi_st32(pnx_sp0 + (-3912), (uint32_t)(eax));
            if ((int32_t)loc_f44 < (int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u;
                loc_f48 = eax;
                goto L_1001cc97;
            }
        }
    }
    if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u - 2u) > 0)
    {
        xi_st32(pnx_sp0 + (-3932), (uint32_t)(0x42u));
        t135 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-3936), (uint32_t)(t135));
        xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t135) + (0))) + (304))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t135) + (0))), (uint32_t)(uintptr_t)(t135), 0x42u);
        xi_st32(pnx_sp0 + (-3932), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-3936), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2560))));
        t136 = xi_ld32(XI_PTR(unsigned char *, arg1) + (5292)) * 2u - 2u;
        xi_st32(pnx_sp0 + (-3940), (uint32_t)(t136));
        xi_st32(pnx_sp0 + (-3944), (uint32_t)(5u));
        *out_ebx = ebx;
        KO_MapLocation_fn_1000cd00(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 5u, t136, (uint32_t)(uintptr_t)(pnx_sp0 + (-2560)), 0x10u, ebp, ebx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx));
    }
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x89u));
    t137 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (3928), xi_ld32(pnx_sp0 + (-3928)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t137) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t137) + (0))), (uint32_t)(uintptr_t)(t137), 0x89u, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x1cu));
    t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t138));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t138) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t138) + (0))), (uint32_t)(uintptr_t)(t138), 0x1cu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0xeu));
    t139 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t139));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t139) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (0))), (uint32_t)(uintptr_t)(t139), 0xeu, 1u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x8fu));
    t140 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t140));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t140) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t140) + (0))), (uint32_t)(uintptr_t)(t140), 0x8fu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0x1bu));
    t141 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t141));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t141) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (0))), (uint32_t)(uintptr_t)(t141), 0x1bu, 0u);
    xi_st32(pnx_sp0 + (-3932), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3936), (uint32_t)(0xfu));
    t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-3940), (uint32_t)(t142));
    *out_eax = t142;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t143 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t144 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t142) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (0))), (uint32_t)(uintptr_t)(t142), 0xfu, 1u);
    t145 = (*out_edx);
    *out_edx = t145;
    t146 = (MathVector_Nop(), 0u);
    t147 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-3916));
    *out_esi = xi_ld32(pnx_sp0 + (-3924));
    *out_edi = xi_ld32(pnx_sp0 + (-3928));
    *out_ebp = xi_ld32(pnx_sp0 + (-3920));
    *out_edx = t147;
    return;
L_1001c93d: ;
    *out_ebx = in_ebx;
    return;
}
