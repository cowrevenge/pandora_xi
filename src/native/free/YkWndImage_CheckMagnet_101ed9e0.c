/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed9e0 */
#define XI_TYPED
#include "YkWndImage_CheckMagnet_101ed9e0.h"
#include "YkWndImage_SetPosAuto_101ef990.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndImage_CheckMagnet(struct o_101ed9e0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6653 l_1c;
    float l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t reg_eax = 0u;
    double d13;
    double d14;
    double d21;
    double d3;
    double d4;
    double d9;
    struct o_100f8ad0_0 *eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_4.f_0 = 0u;
    t1 = (uint32_t)((int16_t)self->a_0_148[0].f_1c_2);
    l_8 = t1;
    t2 = (uint32_t)((int16_t)self->a_0_148[0].f_6c_2);
    l_8 = t2;
    *out_ecx = t2;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t1)) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4))) + ((double)self->f_24_4)) + ((double)g_10329a08)) + ((double)((int32_t)t2)));
    d4 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4));
    xi_fpush(pnx_st, pnx_top, d3);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)((int16_t)self->a_0_148[0].f_1e_2);
    l_8 = t7;
    t8 = (uint32_t)((int16_t)self->a_0_148[0].f_6e_2);
    l_8 = t8;
    *out_ecx = t6;
    *out_edx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) * d4) + ((double)self->f_28_4)) + ((double)g_10329a08)) + ((double)((int32_t)t8)));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (uint32_t)(*out_ecx);
    t12 = (uint32_t)(*out_edx);
    d13 = (double)xi_as_f32(arg_0x4);
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * d13) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = self->a_0_148[0].f_7a_2;
    arg_0x4 = t15;
    if (((int16_t)t16) > 0)
    {
        ecx = (uint32_t)((int16_t)t16);
        ebx = t5;
        ebp = t10;
        *(uint32_t *)&l_18 = (uint32_t)in_edi;
        l_8 = ecx;
        edi = (uintptr_t)self->f_94;
        loc_4 = 0u;
        loc_8 = ecx;
    L_101eda79:;
        if ((((struct o_101ed9e0_v29 *)edi)->f_0 & 0x20u) == 0u)
        {
            t17 = ((uint32_t)((int16_t)((struct o_101ed9e0_v29 *)edi)->f_6)) - ebx;
            if (((int32_t)((t17 * t17) + ((((uint32_t)((int16_t)((struct o_101ed9e0_v29 *)edi)->f_8)) - ebp) * (((uint32_t)((int16_t)((struct o_101ed9e0_v29 *)edi)->f_8)) - ebp)))) >= 25)
            {
                ecx = (t17 * t17) + ((((uint32_t)((int16_t)((struct o_101ed9e0_v29 *)edi)->f_8)) - ebp) * (((uint32_t)((int16_t)((struct o_101ed9e0_v29 *)edi)->f_8)) - ebp));
                if (((int32_t)ecx) < ((int32_t)arg_0x4))
                {
                    arg_0x4 = ecx;
                    l_4.f_0 = (uintptr_t)((struct o_101ed9e0_v29 *)edi);
                    loc_4 = (uintptr_t)((struct o_101ed9e0_v29 *)edi);
                }
            }
        }
        l_8 = (uint32_t)(loc_8 - 1u);
        if (loc_8 != 1u)
        {
            edi = (uintptr_t)((((struct o_101ed9e0_v29 *)edi) + (1)));
            loc_8 = loc_8 - 1u;
            goto L_101eda79;
        }
        if (((struct o_100f8ad0_0 *)loc_4) != 0)
        {
            eax = ((struct o_100f8ad0_0 *)loc_4);
            t18 = (uint32_t)((int16_t)eax->f_8);
            t19 = eax->f_6;
            arg_0x4 = t18;
            t20 = arg_0x4;
            arg_0x4 = (uint32_t)((int16_t)t19);
            l_18 = (float)((float)((double)((float)((double)((int32_t)t20)))));
            d21 = (double)((float)((double)((int32_t)arg_0x4)));
            l_1c.f_0 = (float)((float)d21);
            YkWndImage_SetPosAuto((struct o_101ef990_0 *)self, 0u, cow_f2bits(d21), cow_f2bits((double)((float)((double)((int32_t)t20)))), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        }
    }
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_CheckMagnet(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndImage_CheckMagnet((struct o_101ed9e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
