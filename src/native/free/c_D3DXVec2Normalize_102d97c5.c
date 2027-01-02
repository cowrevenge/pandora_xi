/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d97c5 */
#define XI_TYPED
#include "c_D3DXVec2Normalize_102d97c5.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXVec2Normalize(void *self, struct o_10021280_v129 *arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(float *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    float l_14;
    float l_10;
    float l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
#endif
    double d10;
    double d11;
    double d12;
    double d13;
    double d2;
    double d3;
    double d4;
    double d5;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_10021280_v129 *t1;
    uint32_t t6;
    struct o_10021280_v129 *t7;
    uint32_t t8;
    uint32_t t9;
    l_4.f_0 = in_ebp;
    *(uint32_t *)&l_8 = (uint32_t)(uintptr_t)self;
    *(uint32_t *)&l_c = (uint32_t)(uintptr_t)self;
    t1 = ((struct o_10021280_v129 *)arg_0x8);
    *(uint32_t *)&l_10 = (uint32_t)(uintptr_t)t1;
    *(uint32_t *)&l_14 = (uint32_t)(uintptr_t)t1;
    d2 = (double)((struct o_10021280_v129 *)arg_0x8)->f_4;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)t1->f_0) * ((double)t1->f_0)) + xi_fr(pnx_fcw, d2 * d2));
    d4 = (double)t1->f_0;
    arg_0x8 = xi_as_u32((float)((float)d3));
    l_10 = (float)((float)((double)((float)1.0)));
    d5 = (double)((float)((double)xi_as_f32((uint32_t)arg_0x8)));
    l_14 = (float)((float)d5);
    *out_ecx = (uintptr_t)t1;
    *out_edx = in_edx;
    t6 = WithinEpsilon(in_eax, in_fswx, xi_as_f32(cow_f2bits(d5)), xi_as_f32(cow_f2bits((double)((float)1.0))), pnx_st, pnx_top, pnx_fcw);
    t7 = ((struct o_10021280_v129 *)(*out_ecx));
    t8 = (uint32_t)(*out_edx);
    if (t6 == 0u)
    {
        eax = t6;
        ecx = (uintptr_t)t7;
        edx = t8;
        goto L_102d9810;
    }
    ecx = (uintptr_t)t7;
    edx = t8;
    if (arg1 == ((struct o_10021280_v129 *)ecx))
    {
        goto L_102d984e;
    }
    t9 = *(uint32_t *)&((struct o_10021280_v129 *)ecx)->f_0;
    *(uint32_t *)&arg1->f_0 = t9;
    ecx = *(uint32_t *)&((struct o_10021280_v129 *)ecx)->f_4;
    edx = t9;
L_102d980b:;
    *(uint32_t *)&arg1->f_4 = (uint32_t)ecx;
L_102d984e:;
    *out_edx = edx;
    return (uintptr_t)arg1;
L_102d9810:;
    d10 = (double)xi_as_f32((uint32_t)arg_0x8);
    if (((xi_fsw(d10, (double)g_1032ac8c, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        goto L_102d9845;
    }
    d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / xi_fr(pnx_fcw, sqrt((double)xi_as_f32((uint32_t)arg_0x8))));
    d12 = (double)((float)xi_fr(pnx_fcw, d11 * ((double)((struct o_10021280_v129 *)ecx)->f_0)));
    l_c = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, d11 * ((double)((struct o_10021280_v129 *)ecx)->f_4));
    *(uint32_t *)&arg1->f_0 = (uint32_t)cow_f2bits(d12);
    l_8 = (float)((float)((double)((float)d13)));
    ecx = cow_f2bits((double)((float)d13));
    goto L_102d980b;
L_102d9845:;
    arg1->f_0 = (float)((float)0.0);
    arg1->f_4 = (float)((float)0.0);
    goto L_102d984e;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXVec2Normalize(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) c_D3DXVec2Normalize((void *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
