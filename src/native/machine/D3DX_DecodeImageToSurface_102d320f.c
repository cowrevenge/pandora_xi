/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d320f */
#define XI_TYPED
#include "D3DX_DecodeImageToSurface_102d320f.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_Create_102e690b.h"
#include "CD3DXLockSurface_Lock_102e1026.h"
#include "CD3DXLockSurface_ctor_102e0f8c.h"
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t D3DX_DecodeImageToSurface_102d320f(uint32_t in_edx, uintptr_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_1004e8d0_v14387 **arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-220)))
#define l_c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-196)))
#define l_bc (*(struct o_102d320f_v91 *)(uintptr_t)(xi_my + (-188)))
#define l_9c (*(struct o_102d320f_v99 *)(uintptr_t)(xi_my + (-156)))
#define l_50 (*(struct o_n22801 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-60)))
#define l_30 (*(struct o_102da371_v22 *)(uintptr_t)(xi_my + (-48)))
#define l_c (*(struct o_102d320f_v98 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6146 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100031f0_4 l_dc;
    struct o_10005a40_v6146 l_c4;
    struct o_102d320f_v91 l_bc;
    struct o_102d320f_v99 l_9c;
    struct o_n22801 l_50;
    struct o_10005a40_v6146 l_40;
    struct o_100c63d0_v5265 l_3c;
    struct o_102da371_v22 l_30;
    struct o_102d320f_v98 *l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    double d114;
    double d116;
    double d117;
    double d140;
    double d142;
    double d165;
    double d167;
    double d168;
    double d36;
    double d37;
    double d39;
    double d40;
    double d63;
    double d65;
    double d66;
    double d89;
    double d91;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    double loc_10_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uintptr_t loc_1c;
    double loc_20_f;
    uintptr_t loc_24;
    uint32_t loc_4;
    uint32_t loc_8;
    uintptr_t loc_c;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_ec;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t100;
    uintptr_t t101;
    struct o_1004e8d0_v14387 *t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    struct o_102d320f_v98 *t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    struct o_102d320f_v139 *t110;
    uintptr_t t111;
    uint32_t t112;
    uint32_t t113;
    uintptr_t t115;
    uintptr_t t118;
    uintptr_t t119;
    uint32_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    struct o_1004e8d0_v14387 *t128;
    uintptr_t t129;
    uint32_t t13;
    uintptr_t t130;
    uintptr_t t131;
    struct o_102d320f_v98 *t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    struct o_102d320f_v139 *t136;
    uintptr_t t137;
    uint32_t t138;
    uint32_t t139;
    uintptr_t t14;
    uintptr_t t141;
    uintptr_t t143;
    uintptr_t t144;
    uint32_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    struct o_1004e8d0_v14387 *t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    struct o_102d320f_v98 *t157;
    uintptr_t t158;
    uintptr_t t159;
    uintptr_t t16;
    uintptr_t t160;
    struct o_102d320f_v139 *t161;
    uintptr_t t162;
    uint32_t t163;
    uint32_t t164;
    uintptr_t t166;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uint32_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    struct o_102d320f_v732 *t178;
    uintptr_t t179;
    struct o_1004e8d0_v14387 *t18;
    uintptr_t t180;
    uint32_t t181;
    struct o_102d320f_v732 *t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_1004e8d0_v14387 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    struct o_102d320f_v98 *t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_102d320f_v139 *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t38;
    struct o_1004e8d0_v14387 *t4;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1004e8d0_v14387 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_102d320f_v98 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    struct o_102d320f_v139 *t59;
    uint32_t t6;
    uintptr_t t60;
    uint32_t t61;
    uint32_t t62;
    uintptr_t t64;
    uintptr_t t67;
    uintptr_t t68;
    uint32_t t69;
    struct o_1004e8d0_v14387 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    struct o_1004e8d0_v14387 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_102d320f_v98 *t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    struct o_102d320f_v139 *t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t9;
    uintptr_t t90;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    l_4.f_0 = in_ebp;
    l_e0.f_0 = in_esi;
    l_e4.f_0 = in_edi;
    l_c = 0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (CD3DXLockSurface_ctor((struct o_1001b990_1 *)(&l_50), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg_0x4 != 0)
    {
        esi = (uintptr_t)arg_0x4;
        l_e8.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)esi);
        reg_eax = (uintptr_t)(*((struct o_1004e8d0_v14387 **)esi));
        *out_edx = (uint32_t)edx;
        t4 = *((struct o_1004e8d0_v14387 **)esi);
        t5 = XI_CALL_AT(-228, (uintptr_t)t4->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1004e8d0_v14387 **)esi));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        l_e8.f_0 = (uintptr_t)(&l_dc);
        l_ec.f_0 = 0u;
        l_40.f_0 = eax;
        l_f0.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)esi);
        reg_eax = (uintptr_t)(*((struct o_1004e8d0_v14387 **)esi));
        *out_edx = (uint32_t)edx;
        t7 = *((struct o_1004e8d0_v14387 **)esi);
        t8 = XI_CALL_AT(-228, (uintptr_t)t7->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_dc), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1004e8d0_v14387 **)esi), (uintptr_t)0u, (uintptr_t)(&l_dc));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        if (((int32_t)eax) >= 0)
        {
            l_e8.f_0 = in_ebx;
            t11 = l_c4.f_0;
            l_ec.f_0 = (uint32_t)((uint32_t)t11 << 4u);
            reg_eax = (uint32_t)t11 << 4u;
            {
                pnx_callee_eax = (uint32_t)reg_eax;
                *out_edx = (uint32_t)edx;
                t12 = (uint32_t)(XI_AT(-240) Allocator_Generic(XI_ROOM((uint32_t)t11 << 4u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t13 = (uint32_t)(*out_edx);
            eax = t12;
            edx = t13;
            ebx = t11;
            if (((uint32_t)eax) == 0u)
            {
                ecx = l_ec.f_0;
                ((struct o_100013c0_t3 *)&l_30.p_14)->f_0 = 0u;
                loc_1c = 0u;
            }
            else
            {
                ecx = l_ec.f_0;
                esi = (uint32_t)eax;
                l_ec.f_0 = (uintptr_t)c_102d2a17;
                l_f0.f_0 = ebx;
                l_f4.f_0 = 0x10u;
                l_f8.f_0 = esi;
                *out_ecx = ecx;
                (XI_AT(-252) vector_ctor_iterator((uintptr_t)c_102d2a17, esi, 0x10u, ebx, edx, &pnx_callee_eax, out_edx));
                t14 = (*out_ecx);
                t15 = (uint32_t)(*out_edx);
                ecx = t14;
                edx = t15;
                ((struct o_100013c0_t3 *)&l_30.p_14)->f_0 = (uint32_t)esi;
                loc_1c = esi;
            }
            if (loc_1c != 0)
            {
                t16 = l_40.f_0;
                *((uint32_t *)&l_30.p_c) = 0u;
                if (t16 == 0)
                {
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a4;
                }
                loc_24 = 0u;
                loc_c = (uintptr_t)l_c;
            L_102d32a0:;
                l_ec.f_0 = (uintptr_t)(&l_c);
                l_f0.f_0 = loc_24;
                l_f4.f_0 = 0u;
                t17 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t17;
                reg_eax = t17;
                *out_edx = (uintptr_t)(&l_c);
                t18 = *arg_0x4;
                t19 = XI_CALL_AT(-232, (uintptr_t)t18->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t18, (uintptr_t)0u, 4u, (uintptr_t)t17, (uintptr_t)0u, (uintptr_t)loc_24, (uintptr_t)(&l_c));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_bc);
                t22 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t22;
                t23 = (uintptr_t)arg_0x4;
                l_f4.f_0 = t23;
                reg_eax = t23;
                *out_edx = (uintptr_t)(&l_bc);
                t24 = *arg_0x4;
                t25 = XI_CALL_AT(-232, (uintptr_t)t24->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)t24, (uintptr_t)0u, 3u, (uintptr_t)t23, (uintptr_t)t22, (uintptr_t)(&l_bc));
                t26 = (*out_ecx);
                t27 = (*out_edx);
                eax = t25;
                ecx = t26;
                edx = t27;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                t28 = *((uint32_t *)&l_30.p_c);
                if (t28 != 0u)
                {
                    l_ec.f_0 = 0u;
                    loc_ec = 0u;
                }
                else
                {
                    l_ec.f_0 = 0x20000u;
                    loc_ec = 0x20000u;
                }
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t29 = l_c;
                l_fc.f_0 = (uintptr_t)t29;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t30 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t29, 0u, 0u, 0u, loc_ec, loc_ec >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t31 = (*out_ecx);
                t32 = (*out_edx);
                eax = t30;
                ecx = t31;
                edx = t32;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t33 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t34 = (*out_edx);
                eax = (uintptr_t)t33;
                edx = t34;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t35 = *(uint32_t *)&(*((float *)&l_bc.p_18));
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = t35;
                *((uint32_t *)&l_30.p_18) = t35;
                if (((int32_t)(*(uint32_t *)&(*((float *)&l_bc.p_18)))) >= 0)
                {
                    eax = t35;
                    loc_18 = t35;
                    x0 = (double)((int32_t)t35);
                }
                else
                {
                    eax = t35;
                    loc_18 = t35;
                    x0 = (double)((int32_t)t35);
                    x0 = xi_fr(0x27fu, x0 + ((double)g_10345da4));
                }
                d36 = xi_fr(0x27fu, ((double)g_1032961c) / x0);
                *((uint32_t *)&l_30.p_1c) = 0u;
                ((struct o_10005a40_v6653 *)&l_30.p_20)->f_0 = (float)((float)((double)((float)d36)));
                l_3c.f_0 = (float)((float)((double)((float)0.0)));
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = (uint32_t)cow_f2bits((double)((float)d36));
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = (uint32_t)cow_f2bits((double)((float)d36));
                if (((int32_t)((uint32_t)eax)) <= 0)
                {
                    loc_10_f = (double)((float)d36);
                    goto L_102d33bd;
                }
                ecx = cow_f2bits((double)((float)d36));
                loc_14 = 0u;
                loc_10_f = (double)((float)d36);
            L_102d3346:;
                l_8 = 0u;
                d37 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * loc_10_f));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d37)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_20_f = (double)((float)d37);
                loc_8 = 0u;
            L_102d3363:;
                t38 = arg_0xc;
                l_ec.f_0 = t38;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                d39 = xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08));
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                d40 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, d39 * loc_10_f));
                ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)d40)));
                l_30.f_0 = (float)((float)((double)((float)1.0)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t38);
                t41 = (*out_ecx);
                t42 = (*out_edx);
                ecx = t41;
                edx = t42;
                t43 = l_8;
                l_8 = (uint32_t)(t43 + 1u);
                if (((int32_t)(t43 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    loc_18 = *((uint32_t *)&l_30.p_18);
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_10_f = (double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                    loc_8 = t43 + 1u;
                    goto L_102d3363;
                }
                t44 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t44;
                l_f0.f_0 = 0u;
                t45 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t45;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0u, (uintptr_t)t44);
                t46 = (*out_ecx);
                t47 = (*out_edx);
                ecx = t46;
                edx = t47;
                ebx = t45;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_18 = *((uint32_t *)&l_30.p_18);
                    loc_14 = ((uint32_t)ebx) + 1u;
                    loc_10_f = (double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                    goto L_102d3346;
                }
                loc_18 = *((uint32_t *)&l_30.p_18);
                loc_10_f = (double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
            L_102d33bd:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t48 = (*out_edx);
                edx = t48;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    l_c = 0;
                    loc_c = 0u;
                }
                l_ec.f_0 = (uintptr_t)(&l_c);
                t49 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t49;
                l_f4.f_0 = 1u;
                t50 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t50;
                reg_eax = t50;
                *out_edx = (uintptr_t)(&l_c);
                t51 = *arg_0x4;
                t52 = XI_CALL_AT(-232, (uintptr_t)t51->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)1u, (uintptr_t)t49, (uintptr_t)(&l_c));
                t53 = (*out_ecx);
                t54 = (*out_edx);
                eax = t52;
                ecx = t53;
                edx = t54;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t55 = l_c;
                l_fc.f_0 = (uintptr_t)t55;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t56 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t55, 0u, 0u, 0u, 0u, 0u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t57 = (*out_ecx);
                t58 = (*out_edx);
                eax = t56;
                ecx = t57;
                edx = t58;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t59 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t60 = (*out_edx);
                eax = (uintptr_t)t59;
                edx = t60;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t61 = *((uint32_t *)&l_30.p_18);
                l_3c.f_0 = (float)((float)((double)((float)0.0)));
                t62 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = t62;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = t62;
                *((uint32_t *)&l_30.p_1c) = 0u;
                if (((int32_t)t61) <= 0)
                {
                    goto L_102d34b1;
                }
                ecx = (uintptr_t)(&l_9c);
                loc_14 = 0u;
            L_102d3438:;
                l_8 = 0u;
                d63 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d63)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_8 = 0u;
                loc_20_f = (double)((float)d63);
            L_102d3455:;
                t64 = arg_0xc;
                l_ec.f_0 = t64;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                d65 = xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08));
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                *(uint32_t *)&l_30.f_0 = 0xbf800000u;
                d66 = xi_fr(0x27fu, xi_fr(0x27fu, d65 * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) - ((double)g_1032961c));
                ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)d66)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t64);
                t67 = (*out_ecx);
                t68 = (*out_edx);
                ecx = t67;
                edx = t68;
                t69 = l_8;
                l_8 = (uint32_t)(t69 + 1u);
                if (((int32_t)(t69 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_8 = t69 + 1u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    goto L_102d3455;
                }
                t70 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t70;
                l_f0.f_0 = 0u;
                t71 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t71;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t71, (uintptr_t)0u, (uintptr_t)t70);
                t72 = (*out_ecx);
                t73 = (*out_edx);
                ecx = t72;
                edx = t73;
                ebx = t71;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_14 = ((uint32_t)ebx) + 1u;
                    goto L_102d3438;
                }
            L_102d34b1:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t74 = (*out_edx);
                edx = t74;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    l_c = 0;
                    loc_c = 0u;
                }
                l_ec.f_0 = (uintptr_t)(&l_c);
                t75 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t75;
                l_f4.f_0 = 2u;
                t76 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t76;
                reg_eax = t76;
                *out_edx = (uintptr_t)(&l_c);
                t77 = *arg_0x4;
                t78 = XI_CALL_AT(-232, (uintptr_t)t77->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t77, (uintptr_t)0u, 4u, (uintptr_t)t76, (uintptr_t)2u, (uintptr_t)t75, (uintptr_t)(&l_c));
                t79 = (*out_ecx);
                t80 = (*out_edx);
                eax = t78;
                ecx = t79;
                edx = t80;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t81 = l_c;
                l_fc.f_0 = (uintptr_t)t81;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t82 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t81, 0u, 0u, 0u, 0u, 0u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t83 = (*out_ecx);
                t84 = (*out_edx);
                eax = t82;
                ecx = t83;
                edx = t84;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t85 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t86 = (*out_edx);
                eax = (uintptr_t)t85;
                edx = t86;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t87 = *((uint32_t *)&l_30.p_18);
                ((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = (float)((float)((double)((float)0.0)));
                t88 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                *(uint32_t *)&l_3c.f_0 = t88;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = t88;
                *((uint32_t *)&l_30.p_1c) = 0u;
                if (((int32_t)t87) <= 0)
                {
                    goto L_102d35a3;
                }
                ecx = (uintptr_t)(&l_9c);
                loc_14 = 0u;
            L_102d352c:;
                l_8 = 0u;
                d89 = xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) - ((double)g_1032961c));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d89)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_8 = 0u;
                loc_20_f = (double)((float)d89);
            L_102d3549:;
                t90 = arg_0xc;
                l_ec.f_0 = t90;
                ((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (float)((float)((double)((float)1.0)));
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                d91 = xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) - ((double)g_1032961c));
                l_30.f_0 = (float)((float)((double)((float)d91)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t90);
                t92 = (*out_ecx);
                t93 = (*out_edx);
                ecx = t92;
                edx = t93;
                t94 = l_8;
                l_8 = (uint32_t)(t94 + 1u);
                if (((int32_t)(t94 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_8 = t94 + 1u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    goto L_102d3549;
                }
                t95 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t95;
                l_f0.f_0 = 0u;
                t96 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t96;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t96, (uintptr_t)0u, (uintptr_t)t95);
                t97 = (*out_ecx);
                t98 = (*out_edx);
                ecx = t97;
                edx = t98;
                ebx = t96;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_14 = ((uint32_t)ebx) + 1u;
                    goto L_102d352c;
                }
            L_102d35a3:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t99 = (*out_edx);
                edx = t99;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    l_c = 0;
                    loc_c = 0u;
                }
                l_ec.f_0 = (uintptr_t)(&l_c);
                t100 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t100;
                l_f4.f_0 = 3u;
                t101 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t101;
                reg_eax = t101;
                *out_edx = (uintptr_t)(&l_c);
                t102 = *arg_0x4;
                t103 = XI_CALL_AT(-232, (uintptr_t)t102->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t102, (uintptr_t)0u, 4u, (uintptr_t)t101, (uintptr_t)3u, (uintptr_t)t100, (uintptr_t)(&l_c));
                t104 = (*out_ecx);
                t105 = (*out_edx);
                eax = t103;
                ecx = t104;
                edx = t105;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t106 = l_c;
                l_fc.f_0 = (uintptr_t)t106;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t107 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t106, 0u, 0u, 0u, 0u, 0u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t108 = (*out_ecx);
                t109 = (*out_edx);
                eax = t107;
                ecx = t108;
                edx = t109;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t110 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t111 = (*out_edx);
                eax = (uintptr_t)t110;
                edx = t111;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t112 = *((uint32_t *)&l_30.p_18);
                ((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = (float)((float)((double)((float)0.0)));
                t113 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                *(uint32_t *)&l_3c.f_0 = t113;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = t113;
                *((uint32_t *)&l_30.p_1c) = 0u;
                if (((int32_t)t112) <= 0)
                {
                    goto L_102d3697;
                }
                ecx = (uintptr_t)(&l_9c);
                loc_14 = 0u;
            L_102d361e:;
                l_8 = 0u;
                d114 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d114)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_8 = 0u;
                loc_20_f = (double)((float)d114);
            L_102d363b:;
                t115 = arg_0xc;
                l_ec.f_0 = t115;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                d116 = xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08));
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = 0xbf800000u;
                d117 = xi_fr(0x27fu, xi_fr(0x27fu, d116 * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) - ((double)g_1032961c));
                l_30.f_0 = (float)((float)((double)((float)d117)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t115);
                t118 = (*out_ecx);
                t119 = (*out_edx);
                ecx = t118;
                edx = t119;
                t120 = l_8;
                l_8 = (uint32_t)(t120 + 1u);
                if (((int32_t)(t120 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_8 = t120 + 1u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    goto L_102d363b;
                }
                t121 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t121;
                l_f0.f_0 = 0u;
                t122 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t122;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t122, (uintptr_t)0u, (uintptr_t)t121);
                t123 = (*out_ecx);
                t124 = (*out_edx);
                ecx = t123;
                edx = t124;
                ebx = t122;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_14 = ((uint32_t)ebx) + 1u;
                    goto L_102d361e;
                }
            L_102d3697:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t125 = (*out_edx);
                edx = t125;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    l_c = 0;
                    loc_c = 0u;
                }
                l_ec.f_0 = (uintptr_t)(&l_c);
                t126 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t126;
                l_f4.f_0 = 4u;
                t127 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t127;
                reg_eax = t127;
                *out_edx = (uintptr_t)(&l_c);
                t128 = *arg_0x4;
                t129 = XI_CALL_AT(-232, (uintptr_t)t128->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t128, (uintptr_t)0u, 4u, (uintptr_t)t127, (uintptr_t)4u, (uintptr_t)t126, (uintptr_t)(&l_c));
                t130 = (*out_ecx);
                t131 = (*out_edx);
                eax = t129;
                ecx = t130;
                edx = t131;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t132 = l_c;
                l_fc.f_0 = (uintptr_t)t132;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t133 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t132, 0u, 0u, 0u, 0u, 0u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t134 = (*out_ecx);
                t135 = (*out_edx);
                eax = t133;
                ecx = t134;
                edx = t135;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t136 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t137 = (*out_edx);
                eax = (uintptr_t)t136;
                edx = t137;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t138 = *((uint32_t *)&l_30.p_18);
                ((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = (float)((float)((double)((float)0.0)));
                t139 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                *(uint32_t *)&l_3c.f_0 = t139;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = t139;
                *((uint32_t *)&l_30.p_1c) = 0u;
                if (((int32_t)t138) <= 0)
                {
                    goto L_102d3789;
                }
                ecx = (uintptr_t)(&l_9c);
                loc_14 = 0u;
            L_102d3712:;
                l_8 = 0u;
                d140 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d140)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_8 = 0u;
                loc_20_f = (double)((float)d140);
            L_102d372f:;
                t141 = arg_0xc;
                l_ec.f_0 = t141;
                ((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = (float)((float)((double)((float)1.0)));
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                d142 = xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)) - ((double)g_1032961c));
                l_30.f_0 = (float)((float)((double)((float)d142)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t141);
                t143 = (*out_ecx);
                t144 = (*out_edx);
                ecx = t143;
                edx = t144;
                t145 = l_8;
                l_8 = (uint32_t)(t145 + 1u);
                if (((int32_t)(t145 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_8 = t145 + 1u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    goto L_102d372f;
                }
                t146 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t146;
                l_f0.f_0 = 0u;
                t147 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t147;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t147, (uintptr_t)0u, (uintptr_t)t146);
                t148 = (*out_ecx);
                t149 = (*out_edx);
                ecx = t148;
                edx = t149;
                ebx = t147;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_14 = ((uint32_t)ebx) + 1u;
                    goto L_102d3712;
                }
            L_102d3789:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t150 = (*out_edx);
                edx = t150;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v98 *)eax)->f_0, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    l_c = 0;
                    loc_c = 0u;
                }
                l_ec.f_0 = (uintptr_t)(&l_c);
                t151 = *((uint32_t *)&l_30.p_c);
                l_f0.f_0 = t151;
                l_f4.f_0 = 5u;
                t152 = (uintptr_t)arg_0x4;
                l_f8.f_0 = t152;
                reg_eax = t152;
                *out_edx = (uintptr_t)(&l_c);
                t153 = *arg_0x4;
                t154 = XI_CALL_AT(-232, (uintptr_t)t153->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)t153, (uintptr_t)0u, 4u, (uintptr_t)t152, (uintptr_t)5u, (uintptr_t)t151, (uintptr_t)(&l_c));
                t155 = (*out_ecx);
                t156 = (*out_edx);
                eax = t154;
                ecx = t155;
                edx = t156;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                l_f8.f_0 = 0u;
                t157 = l_c;
                l_fc.f_0 = (uintptr_t)t157;
                l_100.f_0 = (uintptr_t)(&l_9c);
                reg_eax = (uintptr_t)(&l_9c);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t158 = (XI_AT(-260) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_50), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_9c), t157, 0u, 0u, 0u, 0u, 0u >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t159 = (*out_ecx);
                t160 = (*out_edx);
                eax = t158;
                ecx = t159;
                edx = t160;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_c = (uintptr_t)l_c;
                    goto L_102d38a6;
                }
                l_ec.f_0 = (uintptr_t)(&l_9c);
                *out_ebp = (uintptr_t)(((void *)&l_9c.p_2c));
                reg_eax = (uintptr_t)(&l_9c);
                *out_edx = edx;
                t161 = ((struct o_102d320f_v139 *)(XI_AT(-240) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_9c), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t162 = (*out_edx);
                eax = (uintptr_t)t161;
                edx = t162;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d38d3;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t163 = *((uint32_t *)&l_30.p_18);
                ((struct o_10005a40_v6653 *)&l_3c.p_8)->f_0 = (float)((float)((double)((float)0.0)));
                t164 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_20)->f_0;
                *(uint32_t *)&l_3c.f_0 = t164;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_3c.p_4)->f_0 = t164;
                *((uint32_t *)&l_30.p_1c) = 0u;
                if (((int32_t)t163) <= 0)
                {
                    goto L_102d387d;
                }
                ecx = (uintptr_t)(&l_9c);
                loc_14 = 0u;
            L_102d3804:;
                l_8 = 0u;
                d165 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_14), (double)((int32_t)loc_14))) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)));
                ((struct o_10005a40_v6653 *)&l_30.p_10)->f_0 = (float)((float)((double)((float)d165)));
                ebx = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                loc_8 = 0u;
                loc_20_f = (double)((float)d165);
            L_102d3821:;
                t166 = arg_0xc;
                l_ec.f_0 = t166;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_4)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                l_f0.f_0 = (uintptr_t)(&l_3c);
                d167 = xi_fr(0x27fu, xi_fr(0x27fu, xi_faddp((double)((int32_t)loc_8), (double)((int32_t)loc_8))) + ((double)g_10329a08));
                l_f4.f_0 = (uintptr_t)(&l_30);
                l_f8.f_0 = ebx;
                *(uint32_t *)&((struct o_10005a40_v6653 *)&l_30.p_8)->f_0 = 0xbf800000u;
                d168 = xi_fr(0x27fu, ((double)g_1032961c) - xi_fr(0x27fu, d167 * ((double)((struct o_10005a40_v6653 *)&l_30.p_20)->f_0)));
                l_30.f_0 = (float)((float)((double)((float)d168)));
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)ebx, (uintptr_t)(&l_30), (uintptr_t)(&l_3c), (uintptr_t)t166);
                t169 = (*out_ecx);
                t170 = (*out_edx);
                ecx = t169;
                edx = t170;
                t171 = l_8;
                l_8 = (uint32_t)(t171 + 1u);
                if (((int32_t)(t171 + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    ebx = (uint32_t)ebx + 0x10u;
                    loc_14 = *((uint32_t *)&l_30.p_1c);
                    loc_8 = t171 + 1u;
                    loc_20_f = (double)((struct o_10005a40_v6653 *)&l_30.p_10)->f_0;
                    goto L_102d3821;
                }
                t172 = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                l_ec.f_0 = t172;
                l_f0.f_0 = 0u;
                t173 = *((uint32_t *)&l_30.p_1c);
                l_f4.f_0 = t173;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)t173, (uintptr_t)0u, (uintptr_t)t172);
                t174 = (*out_ecx);
                t175 = (*out_edx);
                ecx = t174;
                edx = t175;
                ebx = t173;
                *((uint32_t *)&l_30.p_1c) = (uint32_t)(((uint32_t)ebx) + 1u);
                if (((int32_t)(((uint32_t)ebx) + 1u)) < ((int32_t)(*((uint32_t *)&l_30.p_18))))
                {
                    loc_14 = ((uint32_t)ebx) + 1u;
                    goto L_102d3804;
                }
            L_102d387d:;
                l_ec.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-232, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t176 = (*out_ecx);
                t177 = (*out_edx);
                ecx = t176;
                edx = t177;
                if (l_c == 0)
                {
                    loc_c = (uintptr_t)l_c;
                }
                else
                {
                    eax = (uintptr_t)l_c;
                    l_ec.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    *out_edx = edx;
                    t178 = ((struct o_102d320f_v98 *)eax)->f_0;
                    XI_CALL_AT(-232, (uintptr_t)t178->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t178, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    t179 = (*out_ecx);
                    t180 = (*out_edx);
                    ecx = t179;
                    edx = t180;
                    l_c = 0;
                    loc_c = 0u;
                }
                t181 = *((uint32_t *)&l_30.p_c);
                *((uint32_t *)&l_30.p_c) = (uint32_t)(t181 + 1u);
                if ((t181 + 1u) < (uint32_t)l_40.f_0)
                {
                    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
                    loc_24 = t181 + 1u;
                    goto L_102d32a0;
                }
                loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
            L_102d38a4:;
                esi = 0u;
            }
            else
            {
                esi = 0x8007000eu;
                loc_c = (uintptr_t)l_c;
            }
        L_102d38a6:;
            if (((struct o_102d320f_v732 **)loc_c) == 0)
            {
                eax = (uintptr_t)((struct o_102d320f_v732 **)loc_c);
                ebx = l_e8.f_0;
            }
            else
            {
                eax = (uintptr_t)((struct o_102d320f_v732 **)loc_c);
                ebx = l_e8.f_0;
                l_e8.f_0 = (uintptr_t)((struct o_102d320f_v732 **)eax);
                reg_eax = (uintptr_t)((struct o_102d320f_v732 **)eax);
                *out_edx = edx;
                t182 = *((struct o_102d320f_v732 **)eax);
                t183 = XI_CALL_AT(-228, (uintptr_t)t182->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t182, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v732 **)eax));
                t184 = (*out_ecx);
                t185 = (*out_edx);
                eax = t183;
                ecx = t184;
                edx = t185;
                l_c = 0;
                loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
            }
            l_e8.f_0 = loc_1c;
            reg_eax = eax;
            t186 = (uint32_t)(XI_AT(-236) operator_delete(loc_1c, &pnx_callee_eax, out_ecx));
            t187 = (*out_edx);
            eax = t186;
            edx = t187;
            loc_4 = l_4.f_0;
            loc_e0 = l_e0.f_0;
            loc_e4 = l_e4.f_0;
        }
        else
        {
            ebx = in_ebx;
            esi = eax;
            loc_4 = l_4.f_0;
            loc_e0 = l_e0.f_0;
            loc_e4 = l_e4.f_0;
        }
    }
    else
    {
        ebx = in_ebx;
        esi = 0x8876086cu;
        loc_4 = in_ebp;
        loc_e0 = in_esi;
        loc_e4 = in_edi;
    }
    {
        *out_edx = edx;
        (XI_AT(-232) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(&l_50), reg_eax, (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t188 = (*out_edx);
    edx = t188;
    *out_ebx = ebx;
    *out_esi = l_e0.f_0;
    *out_edi = l_e4.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
L_102d38d3:;
    ecx = (uintptr_t)(&l_9c);
    esi = 0x8876086cu;
    loc_1c = ((struct o_100013c0_t3 *)&l_30.p_14)->f_0;
    loc_c = (uintptr_t)l_c;
    goto L_102d38a6;
    return 0u;
}

#undef l_100
#undef l_30
#undef l_3c
#undef l_4
#undef l_40
#undef l_50
#undef l_8
#undef l_9c
#undef l_bc
#undef l_c
#undef l_c4
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_DecodeImageToSurface_102d320f(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DX_DecodeImageToSurface_102d320f((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (struct o_1004e8d0_v14387 **)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15))))
