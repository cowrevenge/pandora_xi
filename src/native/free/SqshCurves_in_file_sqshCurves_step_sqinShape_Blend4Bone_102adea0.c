/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102adea0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_102adea0.h"
#include "SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step_10274e00.h"
#include "sq_vec3_copy_10274670.h"
#include "sqinShape_Blend4Bone_102aeb60.h"

void SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uint32_t arg_0xc, uintptr_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_1003e0d0_5 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6146 l_94;
    struct o_10005a40_v6146 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6146 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_10005a40_v6653 l_64;
    struct o_1003e0d0_5 l_60;
    struct o_10005a40_v6653 l_50;
    struct o_10005a40_v6653 l_4c;
    struct o_10005a40_v6653 l_48;
    struct o_10005a40_v6653 l_44;
    struct o_100be760_v3108 l_40;
    struct o_100be760_v3108 l_30;
    struct o_100be760_v3108 l_20;
    struct o_100be760_v3108 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    double d1;
    double d10;
    double d12;
    double d14;
    double d16;
    double d17;
    double d5;
    double d7;
    double d8;
    uintptr_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uintptr_t esi;
    uint32_t t11;
    uintptr_t t13;
    uintptr_t t15;
    uint32_t t18;
    uint32_t t19;
    struct o_102add50_3 *t2;
    uint32_t t3;
    struct o_102add50_3 *t4;
    uint32_t t6;
    uintptr_t t9;
    l_68.f_0 = in_ebx;
    if (((int32_t)arg_0xc) >= 2)
    {
        ebx = arg_0xc;
        arg_0xc = ebx - 1u;
        d1 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)((int32_t)arg_0xc))));
        l_64.f_0 = (float)((float)d1);
    }
    else
    {
        ebx = arg_0xc;
        *(uint32_t *)&l_64.f_0 = 0x3f800000u;
    }
    if (((int32_t)(((uint32_t)arg_0x8) - 2u)) <= 1)
    {
        ebp = in_ebp;
        esi = in_esi;
        edi = in_edi;
    }
    else
    {
        ecx = ((uint32_t)arg_0x8) - 2u;
        l_6c.f_0 = in_ebp;
        l_70.f_0 = in_esi;
        l_74.f_0 = in_edi;
        t2 = ((struct o_102add50_3 *)arg_0x10);
        t3 = (uint32_t)arg_0x4;
        arg_0x8 = (uintptr_t)t2;
        arg_0x10 = ecx - 1u;
        eax = t3 + 0x18u;
        ebp = ebx * 0xcu;
    L_102adefc:;
        l_78.f_0 = (uintptr_t)(&l_10);
        l_7c.f_0 = (uintptr_t)(&l_20);
        l_80.f_0 = (uintptr_t)(&l_30);
        l_84.f_0 = (uintptr_t)(&l_40);
        l_88.f_0 = (uintptr_t)((((struct o_102adea0_v20 *)eax) + (1)));
        l_8c.f_0 = (uintptr_t)((struct o_102adea0_v20 *)eax);
        l_90.f_0 = (uintptr_t)((((struct o_102adea0_v20 *)eax) + (-1)));
        l_94.f_0 = (uintptr_t)((((struct o_102adea0_v20 *)eax) + (-2)));
        arg_0x4 = (uintptr_t)((((struct o_102adea0_v20 *)eax) + (1)));
        ((XI_AT(-152) sqinShape_Blend4Bone((uintptr_t)((((struct o_102adea0_v20 *)eax) + (1))), &l_40, &l_30, &l_20, &l_10, (uintptr_t)((((struct o_102adea0_v20 *)eax) + (-2))), (uintptr_t)((((struct o_102adea0_v20 *)eax) + (-1))), (struct o_102aeb60_0 *)((struct o_102adea0_v20 *)eax), (uint32_t)(*out_ebp), reg_ebx, (uint32_t)(*out_edi), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        arg_0xc = 0u;
        if (((int32_t)ebx) <= 0)
        {
            esi = (uintptr_t)((((struct o_102adea0_v20 *)eax) + (1)));
        }
        else
        {
            t4 = ((struct o_102add50_3 *)arg_0x8);
            arg_0x8 = (uintptr_t)(((unsigned char *)t4 + ((int32_t)ebp) * XI_BY(1, 5)));
            esi = (uintptr_t)t4;
            edi = ebx;
        L_102adf4d:;
            d5 = (double)xi_as_f32(arg_0xc);
            l_78.f_0 = (uintptr_t)(&l_40);
            l_7c.f_0 = (uintptr_t)(&l_60);
            t6 = arg_0xc;
            ((struct o_100013c0_t3 *)&l_60.p_8)->f_0 = t6;
            ((struct o_100013c0_t3 *)&l_60.p_c)->f_0 = 0x3f800000u;
            d7 = (double)((float)xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0xc)) * xi_fr(pnx_fcw, d5 * d5)));
            l_60.f_0 = (float)((float)d7);
            d8 = (double)((float)xi_fr(pnx_fcw, d5 * d5));
            ((struct o_10005a40_v6653 *)&l_60.p_4)->f_0 = (float)((float)d8);
            *out_ecx = (uintptr_t)(&l_60);
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((struct o_10026ef0_0 *)(&l_60), (struct o_1005ed30_2 *)(&l_40), pnx_st, pnx_top, pnx_fcw);
            t9 = (*out_ecx);
            d10 = xi_fpop(pnx_st, pnx_top);
            l_50.f_0 = (float)((float)((double)((float)d10)));
            l_80.f_0 = (uintptr_t)(&l_30);
            l_84.f_0 = (uintptr_t)(&l_60);
            *out_eax = (uintptr_t)(&l_60);
            t11 = SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((struct o_10026ef0_0 *)(&l_60), (struct o_1005ed30_2 *)(&l_30), pnx_st, pnx_top, pnx_fcw);
            d12 = xi_fpop(pnx_st, pnx_top);
            l_4c.f_0 = (float)((float)((double)((float)d12)));
            l_88.f_0 = (uintptr_t)(&l_20);
            l_8c.f_0 = (uintptr_t)(&l_60);
            *out_edx = (uintptr_t)(&l_60);
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((struct o_10026ef0_0 *)(&l_60), (struct o_1005ed30_2 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
            t13 = (*out_edx);
            d14 = xi_fpop(pnx_st, pnx_top);
            l_48.f_0 = (float)((float)((double)((float)d14)));
            l_90.f_0 = (uintptr_t)(&l_10);
            l_94.f_0 = (uintptr_t)(&l_60);
            *out_ecx = (uintptr_t)(&l_60);
            SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone_inner_step((struct o_10026ef0_0 *)(&l_60), (struct o_1005ed30_2 *)(&l_10), pnx_st, pnx_top, pnx_fcw);
            t15 = (*out_ecx);
            d16 = xi_fpop(pnx_st, pnx_top);
            l_44.f_0 = (float)((float)((double)((float)d16)));
            l_98.f_0 = (uintptr_t)(&l_50);
            l_9c.f_0 = (uintptr_t)((struct o_1029a470_v646 *)esi);
            sq_vec3_copy((struct o_10274670_0 *)((struct o_1029a470_v646 *)esi), (struct o_1010b4a0_v134 *)(&l_50));
            d17 = xi_fr(pnx_fcw, ((double)xi_as_f32(arg_0xc)) + ((double)l_64.f_0));
            arg_0xc = xi_as_u32((float)((float)d17));
            if (edi != 1u)
            {
                esi = (uintptr_t)((((struct o_1029a470_v646 *)esi) + (1)));
                edi = edi - 1u;
                goto L_102adf4d;
            }
            esi = arg_0x4;
        }
        t18 = ((uint32_t)arg_0x10) - 1u;
        t19 = (uint32_t)arg_0x10;
        arg_0x10 = t18;
        if (t19 != 1u)
        {
            eax = (uintptr_t)((struct o_102adea0_v20 *)esi);
            goto L_102adefc;
        }
        ebp = l_6c.f_0;
        esi = l_70.f_0;
        edi = l_74.f_0;
    }
    *out_esi = (uint32_t)esi;
    *out_edi = edi;
    *out_ebp = ebp;
    return;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a4) SqshCurves_in_file_sqshCurves_step_sqinShape_Blend4Bone((a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
