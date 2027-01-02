/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d934b */
#define XI_TYPED
#include "c_D3DXPlaneNormalize_102d934b.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXPlaneNormalize(void *self, struct o_10026ef0_0 *arg1, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    float l_10;
    float l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d3;
    double d5;
    double d8;
    double d9;
    uint32_t eax;
    struct o_10026ef0_0 *edi;
    uint32_t edx;
    struct o_10026ef0_0 *esi;
    struct o_10026ef0_0 *t4;
    uint32_t t6;
    uint32_t t7;
    double x0;
    l_4.f_0 = in_ebp;
    l_8.f_0 = in_esi;
    *(uint32_t *)&l_c = (uint32_t)(uintptr_t)self;
    *(uint32_t *)&l_10 = (uint32_t)(uintptr_t)self;
    d1 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_0;
    d2 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_4;
    d3 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_8;
    t4 = ((struct o_10026ef0_0 *)arg_0x8);
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3))));
    l_c = (float)((float)((double)((float)1.0)));
    d5 = (double)((float)((double)xi_as_f32((uint32_t)arg_0x8)));
    l_10 = (float)((float)d5);
    *out_edx = in_edx;
    t6 = WithinEpsilon(in_eax, in_fswx, xi_as_f32(cow_f2bits(d5)), xi_as_f32(cow_f2bits((double)((float)1.0))), pnx_st, pnx_top, pnx_fcw);
    t7 = (uint32_t)(*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        edx = t7;
        esi = t4;
        d8 = (double)xi_as_f32((uint32_t)arg_0x8);
        if (((xi_fsw(d8, (double)g_1032ac8c, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
        {
            arg1->f_0 = (float)((float)0.0);
            arg1->f_4 = (float)((float)0.0);
            arg1->f_8 = (float)((float)0.0);
            x0 = 0.0;
        }
        else
        {
            d9 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt((double)xi_as_f32((uint32_t)arg_0x8))));
            d10 = xi_fr(pnx_fcw, d9 * ((double)esi->f_0));
            arg1->f_0 = (float)((float)d10);
            d11 = xi_fr(pnx_fcw, d9 * ((double)esi->f_4));
            arg1->f_4 = (float)((float)d11);
            d12 = xi_fr(pnx_fcw, d9 * ((double)esi->f_8));
            arg1->f_8 = (float)((float)d12);
            x0 = xi_fr(pnx_fcw, d9 * ((double)esi->f_c));
        }
        arg1->f_c = (float)((float)x0);
    }
    else
    {
        edx = t7;
        esi = t4;
        if (arg1 != esi)
        {
            *(uint32_t *)&l_c = (uint32_t)in_edi;
            edi = arg1;
            *(uint32_t *)&edi->f_0 = *(uint32_t *)&esi->f_0;
            *(uint32_t *)&edi->f_0 = *(uint32_t *)&esi->f_0;
            *(uint32_t *)&edi->f_0 = *(uint32_t *)&esi->f_0;
            *(uint32_t *)&edi->f_0 = *(uint32_t *)&esi->f_0;
        }
    }
    *out_edx = edx;
    return (uintptr_t)arg1;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXPlaneNormalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) c_D3DXPlaneNormalize((void *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
