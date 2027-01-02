/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d4efb */
#define XI_TYPED
#include "D3DX_LoadSurfaceCore_102d4efb.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_Create_102e690b.h"
#include "CD3DXLockSurface_Lock_102e1026.h"
#include "CD3DXLockSurface_ctor_102e0f8c.h"
#include "CD3DXLockSurface_dtor_102e1021.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uintptr_t D3DX_LoadSurfaceCore_102d4efb(uint32_t in_edx, uint32_t in_ebx, uint32_t in_esi, uint32_t in_edi, uint32_t in_ebp, struct o_1004e8d0_v14387 **arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_ebx, uintptr_t *out_esi, uintptr_t *out_edi, uintptr_t *out_ebp, uintptr_t in_fs_base)
{
    XI_ENTER
#ifdef XI_STACK
#define l_fc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_102d320f_v99 *)(uintptr_t)(xi_my + (-216)))
#define l_8c (*(struct o_100031f0_4 *)(uintptr_t)(xi_my + (-140)))
#define l_74 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_n22806 *)(uintptr_t)(xi_my + (-108)))
#define l_54 (*(float *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(float *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_n22801 *)(uintptr_t)(xi_my + (-76)))
#define l_3c (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-52)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(float *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_102d320f_v98 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6146 l_e8;
    struct o_100013c0_t3 l_e4;
    struct o_100013c0_t3 l_e0;
    struct o_100013c0_t3 l_dc;
    struct o_102d320f_v99 l_d8;
    struct o_100031f0_4 l_8c;
    struct o_10005a40_v6146 l_74;
    struct x_YmMcb l_70;
    struct o_n22806 l_6c;
    float l_54;
    float l_50;
    struct o_n22801 l_4c;
    struct o_100545a0_v33 l_3c;
    struct o_1003e0d0_5 l_34;
    struct o_10005a40_v6146 l_24;
    float l_20;
    uint32_t l_1c;
    struct o_10005a40_v6146 l_18;
    uint32_t l_14;
    struct o_100013c0_t3 l_10;
    uint32_t l_c;
    struct o_102d320f_v98 *l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    double d31;
    double d32;
    double d38;
    double d40;
    double d41;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uint32_t loc_1c;
    double loc_20_f;
    double loc_2c_f;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t loc_dc;
    uint32_t loc_e0;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1004e8d0_v14387 *t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    struct o_102d320f_v98 *t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    struct o_102d320f_v139 *t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t39;
    struct o_1004e8d0_v14387 *t4;
    uintptr_t t42;
    uintptr_t t43;
    uint32_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uint32_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_102d320f_v732 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uint32_t t55;
    struct o_102d320f_v732 *t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_1004e8d0_v14387 *t7;
    uintptr_t t8;
    uint32_t t9;
    double x0;
    double x1;
    l_4.f_0 = in_ebp;
    l_dc.f_0 = in_ebx;
    l_e0.f_0 = in_esi;
    l_e4.f_0 = in_edi;
    l_8 = 0;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (CD3DXLockSurface_ctor((struct o_1001b990_1 *)(&l_4c), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg_0x4 != 0)
    {
        edi = (uintptr_t)arg_0x4;
        l_e8.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)edi);
        reg_eax = (uintptr_t)(*((struct o_1004e8d0_v14387 **)edi));
        *out_edx = (uint32_t)edx;
        t4 = *((struct o_1004e8d0_v14387 **)edi);
        t5 = XI_CALL_AT(-228, (uintptr_t)t4->f_34, 0x12u, (uintptr_t)0u, (uintptr_t)((uint32_t)ecx), (uintptr_t)0u, 1u, (uintptr_t)((struct o_1004e8d0_v14387 **)edi));
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
        l_e8.f_0 = (uintptr_t)(&l_8c);
        l_ec.f_0 = 0u;
        l_24.f_0 = eax;
        l_f0.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)edi);
        reg_eax = (uintptr_t)(*((struct o_1004e8d0_v14387 **)edi));
        *out_edx = (uint32_t)edx;
        t7 = *((struct o_1004e8d0_v14387 **)edi);
        t8 = XI_CALL_AT(-228, (uintptr_t)t7->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8c), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1004e8d0_v14387 **)edi), (uintptr_t)0u, (uintptr_t)(&l_8c));
        t9 = (uint32_t)(*out_ecx);
        t10 = (uint32_t)(*out_edx);
        eax = t8;
        ecx = t9;
        edx = t10;
        if (((int32_t)eax) >= 0)
        {
            t11 = l_74.f_0;
            l_18.f_0 = t11;
            l_e8.f_0 = (uint32_t)((uint32_t)t11 << 4u);
            reg_eax = (uint32_t)t11 << 4u;
            {
                pnx_callee_eax = (uint32_t)reg_eax;
                *out_edx = (uint32_t)edx;
                t12 = (uint32_t)(XI_AT(-236) Allocator_Generic(XI_ROOM((uint32_t)t11 << 4u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t13 = (*out_edx);
            eax = t12;
            edx = t13;
            if (((uint32_t)eax) == 0u)
            {
                ecx = l_e8.f_0;
                l_10.f_0 = 0u;
                loc_10 = 0u;
            }
            else
            {
                ecx = l_e8.f_0;
                esi = (uint32_t)eax;
                l_e8.f_0 = (uintptr_t)c_102d2a17;
                t14 = l_18.f_0;
                l_ec.f_0 = t14;
                l_f0.f_0 = 0x10u;
                l_f4.f_0 = (uint32_t)esi;
                *out_ecx = ecx;
                (XI_AT(-248) vector_ctor_iterator((uintptr_t)c_102d2a17, esi, 0x10u, t14, edx, &pnx_callee_eax, out_edx));
                t15 = (*out_ecx);
                t16 = (*out_edx);
                ecx = t15;
                edx = t16;
                l_10.f_0 = (uint32_t)esi;
                loc_10 = esi;
            }
            if (loc_10 != 0)
            {
                t17 = l_24.f_0;
                l_c = 0u;
                if (t17 == 0)
                {
                    loc_8 = (uintptr_t)l_8;
                    goto L_102d50d6;
                }
                loc_c = 0u;
                loc_8 = (uintptr_t)l_8;
            L_102d4f8f:;
                l_e8.f_0 = (uintptr_t)(&l_6c);
                l_ec.f_0 = loc_c;
                l_f0.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)edi);
                reg_eax = (uintptr_t)(*((struct o_1004e8d0_v14387 **)edi));
                *out_edx = edx;
                t18 = *((struct o_1004e8d0_v14387 **)edi);
                t19 = XI_CALL_AT(-228, (uintptr_t)t18->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_6c), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1004e8d0_v14387 **)edi), (uintptr_t)loc_c, (uintptr_t)(&l_6c));
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_10 = l_10.f_0;
                    loc_8 = (uintptr_t)l_8;
                    goto L_102d50d8;
                }
                l_e8.f_0 = (uintptr_t)(&l_8);
                t22 = l_c;
                l_ec.f_0 = t22;
                l_f0.f_0 = (uintptr_t)((struct o_1004e8d0_v14387 **)edi);
                *out_edx = edx;
                XI_CALL_AT(-228, (uintptr_t)(*((struct o_1004e8d0_v14387 **)edi))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_8), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1004e8d0_v14387 **)edi), (uintptr_t)t22, (uintptr_t)(&l_8));
                t23 = (*out_edx);
                edx = t23;
                t24 = l_c;
                if (t24 != 0u)
                {
                    l_e8.f_0 = 0u;
                    loc_e8 = 0u;
                }
                else
                {
                    l_e8.f_0 = 0x20000u;
                    loc_e8 = 0x20000u;
                }
                l_ec.f_0 = 0u;
                l_f0.f_0 = 0u;
                l_f4.f_0 = 0u;
                t25 = l_8;
                l_f8.f_0 = (uintptr_t)t25;
                l_fc.f_0 = (uintptr_t)(&l_d8);
                reg_eax = (uintptr_t)(&l_d8);
                {
                    pnx_callee_eax = (uintptr_t)((struct o_102d320f_v99 *)reg_eax);
                    t26 = (XI_AT(-256) CD3DXLockSurface_Lock(0u, (struct o_102e1026_1 *)(&l_4c), 0u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (*out_ebx), (struct o_102d320f_v732 ***)(*out_edi), (uintptr_t *)(*out_esi), (struct o_102e1026_13 *)(&l_d8), t25, 0u, 0u, 0u, loc_e8, loc_e8 >> 16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t27 = (*out_ecx);
                t28 = (*out_edx);
                eax = t26;
                ecx = t27;
                edx = t28;
                if (((int32_t)eax) < 0)
                {
                    esi = eax;
                    loc_10 = l_10.f_0;
                    loc_8 = (uintptr_t)l_8;
                    goto L_102d50d8;
                }
                t29 = *(uint32_t *)&l_54;
                *(uint32_t *)&l_20 = (uint32_t)t29;
                t30 = *(uint32_t *)&l_50;
                l_18.f_0 = t30;
                if (((int32_t)(*(uint32_t *)&l_54)) >= 0)
                {
                    ecx = t30;
                    ebx = t29;
                    loc_18 = t30;
                    x0 = (double)((int32_t)t29);
                }
                else
                {
                    ecx = t30;
                    ebx = t29;
                    loc_18 = t30;
                    x0 = (double)((int32_t)t29);
                    x0 = xi_fr(0x27fu, x0 + ((double)g_10345da4));
                }
                d31 = xi_fr(0x27fu, ((double)g_1032961c) / x0);
                *(uint32_t *)&l_20 = (uint32_t)ecx;
                ((struct o_10005a40_v6653 *)&l_34.p_8)->f_0 = (float)((float)((double)((float)d31)));
                if (((int32_t)ecx) >= 0)
                {
                    loc_2c_f = (double)((float)d31);
                    x1 = (double)((int32_t)ecx);
                    x0 = d31;
                }
                else
                {
                    loc_2c_f = (double)((float)d31);
                    x1 = (double)((int32_t)ecx);
                    x0 = d31;
                    x1 = xi_fr(0x27fu, x1 + ((double)g_10345da4));
                }
                d32 = xi_fr(0x27fu, ((double)g_1032961c) / x1);
                l_e8.f_0 = (uintptr_t)(&l_d8);
                ((struct o_10005a40_v6653 *)&l_34.p_c)->f_0 = (float)((float)((double)((float)d32)));
                l_34.f_0 = (float)((float)((double)((float)x0)));
                ((struct o_10005a40_v6653 *)&l_34.p_4)->f_0 = (float)((float)((double)((float)d32)));
                *out_ebp = (uintptr_t)(&l_70);
                reg_eax = (uintptr_t)(&l_d8);
                *out_edx = edx;
                t33 = ((struct o_102d320f_v139 *)(XI_AT(-236) CD3DXCodec_Create(0u, (*out_ebp), (*out_edi), (*out_edx), (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, 0u, (*out_edi), (*out_esi), (uintptr_t)(&l_d8), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
                t34 = (*out_edx);
                eax = (uintptr_t)t33;
                edx = t34;
                if (((struct o_102d320f_v139 *)eax) == 0)
                {
                    goto L_102d5105;
                }
                esi = (uintptr_t)((struct o_102d320f_v139 *)eax);
                t35 = l_14;
                l_14 = 0u;
                t36 = l_18.f_0;
                if (((int32_t)t36) <= 0)
                {
                    loc_14 = 0u;
                    goto L_102d50ac;
                }
                ecx = (uintptr_t)(&l_d8);
                loc_14 = 0u;
            L_102d5043:;
                t37 = l_1c;
                l_1c = 0u;
                if (((int32_t)ebx) <= 0)
                {
                    loc_1c = 0u;
                }
                else
                {
                    edi = l_10.f_0;
                    d38 = xi_fr(0x27fu, xi_fr(0x27fu, ((double)((int32_t)loc_14)) + ((double)g_10329a08)) * ((double)((struct o_10005a40_v6653 *)&l_34.p_c)->f_0));
                    l_20 = (float)((float)((double)((float)d38)));
                    loc_1c = 0u;
                    loc_20_f = (double)((float)d38);
                L_102d505d:;
                    t39 = arg_0xc;
                    l_e8.f_0 = t39;
                    ((struct o_100013c0_t3 *)&l_3c.p_4)->f_0 = (uint32_t)cow_f2bits(loc_20_f);
                    d40 = xi_fr(0x27fu, ((double)((int32_t)loc_1c)) + ((double)g_10329a08));
                    l_ec.f_0 = (uintptr_t)(&l_34);
                    d41 = xi_fr(0x27fu, d40 * ((double)((struct o_10005a40_v6653 *)&l_34.p_8)->f_0));
                    l_f0.f_0 = (uintptr_t)(&l_3c);
                    l_f4.f_0 = (uint32_t)edi;
                    l_3c.f_0 = (float)((float)((double)((float)d41)));
                    *out_edx = edx;
                    XI_CALL_AT(-228, (uintptr_t)arg_0x8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 4u, (uintptr_t)((uint32_t)edi), (uintptr_t)(&l_3c), (uintptr_t)(&l_34), (uintptr_t)t39);
                    t42 = (*out_ecx);
                    t43 = (*out_edx);
                    ecx = t42;
                    edx = t43;
                    t44 = l_1c;
                    l_1c = (uint32_t)(t44 + 1u);
                    if (((int32_t)(t44 + 1u)) < ((int32_t)ebx))
                    {
                        edi = ((uint32_t)edi) + 0x10u;
                        loc_14 = l_14;
                        loc_1c = t44 + 1u;
                        loc_20_f = (double)l_20;
                        goto L_102d505d;
                    }
                    loc_14 = l_14;
                    loc_1c = t44 + 1u;
                }
                t45 = l_10.f_0;
                l_e8.f_0 = t45;
                l_ec.f_0 = 0u;
                l_f0.f_0 = loc_14;
                *out_edx = edx;
                XI_CALL_AT(-228, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 3u, (uintptr_t)loc_14, (uintptr_t)0u, (uintptr_t)t45);
                t46 = (*out_ecx);
                t47 = (*out_edx);
                ecx = t46;
                edx = t47;
                t48 = l_14;
                l_14 = (uint32_t)(t48 + 1u);
                if (((int32_t)(t48 + 1u)) < ((int32_t)l_18.f_0))
                {
                    loc_14 = t48 + 1u;
                    goto L_102d5043;
                }
                loc_14 = t48 + 1u;
                edi = (uintptr_t)arg_0x4;
            L_102d50ac:;
                l_e8.f_0 = 1u;
                *out_edx = edx;
                XI_CALL_AT(-228, (uintptr_t)((struct o_102d320f_v139 *)esi)->f_0->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_102d320f_v139 *)esi), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t49 = (*out_ecx);
                t50 = (*out_edx);
                ecx = t49;
                edx = t50;
                if (l_8 == 0)
                {
                    loc_8 = (uintptr_t)l_8;
                }
                else
                {
                    eax = (uintptr_t)l_8;
                    l_e8.f_0 = (uintptr_t)((struct o_102d320f_v98 *)eax);
                    *out_edx = edx;
                    t51 = ((struct o_102d320f_v98 *)eax)->f_0;
                    XI_CALL_AT(-228, (uintptr_t)t51->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t51, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v98 *)eax));
                    t52 = (*out_ecx);
                    t53 = (*out_edx);
                    ecx = t52;
                    edx = t53;
                    t54 = (uintptr_t)l_8;
                    l_8 = 0;
                    loc_8 = 0u;
                }
                t55 = l_c;
                l_c = (uint32_t)(t55 + 1u);
                if ((t55 + 1u) < (uint32_t)l_24.f_0)
                {
                    loc_10 = l_10.f_0;
                    loc_c = t55 + 1u;
                    goto L_102d4f8f;
                }
                loc_10 = l_10.f_0;
            L_102d50d6:;
                esi = 0u;
            }
            else
            {
                esi = 0x8007000eu;
                loc_8 = (uintptr_t)l_8;
            }
        L_102d50d8:;
            if (((struct o_102d320f_v732 **)loc_8) == 0)
            {
                eax = (uintptr_t)((struct o_102d320f_v732 **)loc_8);
            }
            else
            {
                eax = (uintptr_t)((struct o_102d320f_v732 **)loc_8);
                l_e8.f_0 = (uintptr_t)((struct o_102d320f_v732 **)eax);
                reg_eax = (uintptr_t)((struct o_102d320f_v732 **)eax);
                *out_edx = edx;
                t56 = *((struct o_102d320f_v732 **)eax);
                t57 = XI_CALL_AT(-228, (uintptr_t)t56->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)t56, (uintptr_t)0u, 1u, (uintptr_t)((struct o_102d320f_v732 **)eax));
                t58 = (*out_ecx);
                t59 = (*out_edx);
                eax = t57;
                ecx = t58;
                edx = t59;
                l_8 = 0;
                loc_10 = l_10.f_0;
            }
            l_e8.f_0 = loc_10;
            reg_eax = eax;
            t60 = (uint32_t)(XI_AT(-236) operator_delete(loc_10, &pnx_callee_eax, out_ecx));
            t61 = (*out_edx);
            eax = t60;
            edx = t61;
            loc_4 = l_4.f_0;
            loc_dc = l_dc.f_0;
            loc_e0 = l_e0.f_0;
            loc_e4 = l_e4.f_0;
        }
        else
        {
            esi = eax;
            loc_4 = l_4.f_0;
            loc_dc = l_dc.f_0;
            loc_e0 = l_e0.f_0;
            loc_e4 = l_e4.f_0;
        }
    }
    else
    {
        esi = 0x8876086cu;
        loc_4 = in_ebp;
        loc_dc = in_ebx;
        loc_e0 = in_esi;
        loc_e4 = in_edi;
    }
    {
        *out_edx = edx;
        (XI_AT(-232) CD3DXLockSurface_dtor((struct o_102e1021_0 *)(&l_4c), reg_eax, (*out_ebx), (*out_edi), (*out_esi), out_edx));
    }
    t62 = (*out_edx);
    edx = t62;
    *out_ebx = l_dc.f_0;
    *out_esi = l_e0.f_0;
    *out_edi = l_e4.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return esi;
L_102d5105:;
    ecx = (uintptr_t)(&l_d8);
    esi = 0x8876086cu;
    loc_10 = l_10.f_0;
    loc_8 = (uintptr_t)l_8;
    goto L_102d50d8;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_34
#undef l_3c
#undef l_4
#undef l_4c
#undef l_50
#undef l_54
#undef l_6c
#undef l_70
#undef l_74
#undef l_8
#undef l_8c
#undef l_c
#undef l_d8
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
#define D3DX_LoadSurfaceCore_102d4efb(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a8) D3DX_LoadSurfaceCore_102d4efb((a0), (a1), (a2), (a3), (a4), (struct o_1004e8d0_v14387 **)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15))))
