/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024c330 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "JkJobChangeRoot_OnDrawCalc_1024c330.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "StDancer_GetJobInfo_102519c0.h"
#include "StDancer_SetJobLock_102518b0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t JkJobChangeRoot_OnDrawCalc(uintptr_t self, uintptr_t in_eax, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100545a0_v33 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100545a0_v33 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    double d19;
    double d23;
    double d4;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t loc_10;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10014c10_v18 *t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t24;
    uint32_t t25;
    uint32_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = CTkInputCtrl_fn_10014cf0(in_eax, 0u, pnx_st, pnx_top, pnx_fcw);
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    d4 = xi_fpop(pnx_st, pnx_top);
    *out_edx = t3;
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (*out_edx);
    t7 = (uint32_t)((struct o_1024c330_0 *)self)->a_0[0].f_14_4 - t5;
    t8 = ((struct o_1024c330_0 *)self)->a_0[0].f_14_4;
    ((struct o_1024c330_0 *)self)->a_0[0].f_14_4 = t7;
    if (((int32_t)((uint32_t)t8 - t5)) >= 0)
    {
        ecx = t7;
        edx = t6;
    }
    else
    {
        t9 = ((struct o_1024c330_0 *)self)->a_0[0].f_24_4;
        t10 = ((struct o_1024c330_0 *)self)->a_0[0].f_28_4;
        ((struct o_1024c330_0 *)self)->a_0[0].f_14_4 = 3u;
        ((struct o_1024c330_0 *)self)->a_0[0].f_28_4 = (uint32_t)((uint32_t)t10 + 1u);
        if (((int32_t)((uint32_t)t10 + 1u)) < ((int32_t)t9))
        {
            ecx = t9;
            edx = (uint32_t)t10 + 1u;
        }
        else
        {
            ecx = t9;
            edx = (uint32_t)t10 + 1u;
            ((struct o_1024c330_0 *)self)->a_0[0].f_28_4 = 0u;
        }
    }
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_4bc)) == 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        loc_10 = in_esi;
    }
    else
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4bc);
        l_14.f_0 = 0xffffffffu;
        l_18.f_0 = 1u;
        l_1c.f_0 = 0x30u;
        l_20.f_0 = 0x3fu;
        *out_edx = edx;
        {
            l_20.f_0 = 0x3fu;
            l_10.f_0 = in_esi;
            l_c.f_0 = l_c.f_0;
            *(uint32_t *)&l_8.f_0 = *(uint32_t *)&l_8.f_0;
            t11 = (uint32_t)(XI_AT(-36) CTkInputCtrl_fn_10123a70(1u, eax, reg_ebx, (*out_edx), 0x30u, 0xffffffffu, &pnx_callee_eax, out_ecx, out_edx));
        }
        t12 = (*out_edx);
        if (((uint8_t)t11) != 0u)
        {
            edx = t12;
            if (((struct o_1024c330_0 *)self)->a_0[0].f_20_4 == 0)
            {
                ecx = (uintptr_t)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784));
                t13 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
                l_14.f_0 = t13;
                (XI_AT(-24) StDancer_SetJobLock((struct o_102518b0_0 *)((struct o_10014c10_v18 *)ecx), t13, edx));
                ((struct o_1024c330_0 *)self)->a_0[0].f_20_4 = 1u;
            }
            else
            {
                eax = ((struct o_1024c330_0 *)self)->a_0[0].f_20_4;
                ecx = (uintptr_t)(*((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784));
                l_14.f_0 = 0u;
                (XI_AT(-24) StDancer_SetJobLock((struct o_102518b0_0 *)((struct o_10014c10_v18 *)ecx), 0u, edx));
                ((struct o_1024c330_0 *)self)->a_0[0].f_20_4 = 0u;
            }
        }
        l_14.f_0 = (uintptr_t)(&l_8);
        l_18.f_0 = (uintptr_t)(&l_c);
        t14 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        l_1c.f_0 = t14;
        l_20.f_0 = 0u;
        *out_esi = self;
        *out_edx = (uintptr_t)(&l_c);
        t15 = *((struct o_10014c10_v18 **)&g_10668c78.a_0[0].p_784);
        t16 = (uint32_t)(XI_AT(-36) StDancer_GetJobInfo(0u, (struct o_101d9640_0 *)t15, 0u, t14, 0u, t14, (uintptr_t)(&l_c), (struct o_10003710_t3 *)(&l_8), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        if (t16 != 0u)
        {
            eax = t16;
            edx = t18;
            loc_10 = l_10.f_0;
        }
        else
        {
            eax = t16;
            ecx = t17;
            edx = t18;
            *out_ecx = ecx;
            *out_edx = edx;
            d19 = (double)l_8.f_0;
            xi_fpush(pnx_st, pnx_top, d19);
            t20 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t21 = (*out_ecx);
            t22 = (uint32_t)(*out_edx);
            d23 = (double)((struct o_10005a40_v6653 *)&l_8.p_4)->f_0;
            ((struct o_1024c330_0 *)self)->a_0[0].f_2c_4 = t20;
            *out_edx = t22;
            xi_fpush(pnx_st, pnx_top, d23);
            t24 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
            t25 = (uint32_t)(*out_edx);
            *(uintptr_t *)((unsigned char *)self + XI_BY(0x30, 0x60)) = t24;
            eax = t24;
            edx = t25;
            loc_10 = l_10.f_0;
        }
    }
    *out_esi = loc_10;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define JkJobChangeRoot_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) JkJobChangeRoot_OnDrawCalc((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
