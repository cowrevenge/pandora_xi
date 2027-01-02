/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ae180 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_102ae180.h"
#include "Mat4x4_TransformVec4_1027f000.h"
#include "SqVec_ZeroDwords_10274660.h"
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step_102ae2b0.h"
#include "sq_vec3_copy_10274670.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void game_in_file_sqshCurves_a_step_sq_vec3_copy_a(struct o_102ae180_0 *arg4, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uint32_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1005e9c0_v296 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_102ae180_v41 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100013c0_t3 l_48;
    uint32_t l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_34;
    uint32_t l_30;
    uint32_t l_2c;
    struct o_10005a40_v6653 l_28;
    struct o_100013c0_t3 l_24;
    struct o_1005e9c0_v296 l_20;
    struct o_102ae180_v41 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    double d15;
    double d16;
    double d17;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    double loc_28_f;
    uintptr_t t1;
    struct x_YmKeyFrame *t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t18;
    uint32_t t19;
    uint32_t t20;
    uintptr_t t21;
    struct o_1026e110_v1 *t22;
    uint32_t t4;
    uintptr_t t5;
    l_34.f_0 = in_ebp;
    l_38.f_0 = in_esi;
    t1 = arg_0x4;
    l_3c.f_0 = t1;
    l_40.f_0 = (uintptr_t)arg4;
    sq_vec3_copy((struct o_10274670_0 *)arg4, (struct o_1010b4a0_v134 *)t1);
    arg_0x4 = 1u;
    l_30 = (uint32_t)(arg2 - 3u);
    l_2c = (uint32_t)((uint32_t)arg3 - 1u);
    d2 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)(arg2 - 3u))) / ((double)((int32_t)((uint32_t)arg3 - 1u)))));
    l_28.f_0 = (float)((float)d2);
    if (((int32_t)((uint32_t)arg3 - 1u)) <= 1)
    {
        ebx = in_ebx;
        ebp = t1;
        edi = in_edi;
    }
    else
    {
        ebp = t1;
        loc_28_f = d2;
        l_3c.f_0 = in_ebx;
        l_40.f_0 = in_edi;
        eax = arg2;
        ecx = arg3;
        edx = (uint32_t)arg3 - 1u;
        ebx = (uintptr_t)(&arg4->p_c);
        esi = (uintptr_t)(&arg4->p_14);
    L_102ae1d2:;
        d3 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) * loc_28_f);
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, d3);
        t4 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t5 = (*out_ecx);
        l_24.f_0 = t4;
        l_44 = (uint32_t)(arg2 - 3u);
        l_48.f_0 = t4;
        l_20.f_0 = 0x3f800000u;
        d6 = (double)((float)xi_fr(pnx_fcw, d3 - ((double)((int32_t)t4))));
        *((float *)&l_20.a_4[0]) = (float)((float)d6);
        d7 = xi_fr(pnx_fcw, d3 - ((double)((int32_t)t4)));
        d8 = (double)((float)xi_fr(pnx_fcw, d7 * d7));
        *((float *)&l_20.a_4[1]) = (float)((float)d8);
        d9 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * d7) * d7));
        *((float *)&l_20.a_4[2]) = (float)((float)d9);
        {
            pnx_callee_eax = reg_eax;
            t10 = (game_in_file_sqshCurves_a_step_sq_vec3_copy_a_inner_step(t4, arg2 - 3u, &pnx_callee_eax, out_edx), ((struct x_YmKeyFrame *)pnx_callee_eax));
        }
        l_4c.f_0 = (uintptr_t)(&l_20);
        l_50.f_0 = (uintptr_t)t10;
        l_54.f_0 = (uintptr_t)(&l_10);
        *out_ecx = (uintptr_t)(&l_20);
        *out_edx = (uintptr_t)(&l_10);
        Mat4x4_TransformVec4((struct o_1005ed30_2 *)(&l_10), (struct o_10027e90_1 *)t10, (struct o_1005ed30_2 *)(&l_20), pnx_st, pnx_top, pnx_fcw);
        t11 = 0u;
        t12 = (*out_ecx);
        t13 = (*out_edx);
        l_58.f_0 = ebx;
        *out_edx = t13;
        SqVec_ZeroDwords((struct o_1000d950_0 *)ebx);
        t14 = (*out_edx);
        eax = ((uint32_t)ebp + (t4 * 0xcu)) + 8u;
        ecx = 0u;
        edx = t14;
    L_102ae234:;
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)eax)[-2]) * ((double)(*(float *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))))) + ((double)((float *)esi)[-2]));
        ((float *)esi)[-2] = (float)((float)d15);
        d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float *)eax)[-1]) * ((double)(*(float *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))))) + ((double)((float *)esi)[-1]));
        ((float *)esi)[-1] = (float)((float)d16);
        d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)(*((float *)eax))) * ((double)(*(float *)((unsigned char *)&l_10 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))))) + ((double)(*((float *)esi))));
        *((float *)esi) = (float)((float)d17);
        if (((int32_t)(((uint32_t)ecx) + 1u)) <= 3)
        {
            eax = (uintptr_t)(((float *)eax) + (3));
            ecx = ((uint32_t)ecx) + 1u;
            goto L_102ae234;
        }
        t18 = arg_0x4 + 1u;
        t19 = l_2c;
        t20 = arg_0x4;
        arg_0x4 = t18;
        if (((int32_t)(t20 + 1u)) < ((int32_t)t19))
        {
            eax = t18;
            ecx = t19;
            ebx = (uint32_t)ebx + 0xcu;
            esi = (uintptr_t)(((float *)esi) + (3));
            goto L_102ae1d2;
        }
        ebx = l_3c.f_0;
        edi = l_40.f_0;
    }
    t21 = ((arg2 * 0xcu) + (uint32_t)ebp) - 0xcu;
    l_3c.f_0 = t21;
    t22 = (struct o_1026e110_v1 *)(((unsigned char *)arg4 - 12 + ((int32_t)((uint32_t)arg3)) * XI_BY(12, 24)));
    l_40.f_0 = (uintptr_t)t22;
    sq_vec3_copy((struct o_10274670_0 *)t22, (struct o_1010b4a0_v134 *)t21);
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a_step_sq_vec3_copy_a(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) game_in_file_sqshCurves_a_step_sq_vec3_copy_a((struct o_102ae180_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
