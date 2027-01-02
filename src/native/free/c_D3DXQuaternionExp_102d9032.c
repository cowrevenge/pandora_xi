/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d9032 */
#define XI_TYPED
#include "c_D3DXQuaternionExp_102d9032.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXQuaternionExp(void *self, uint32_t in_ebp, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(float *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(float *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    float l_18;
    float l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    float l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    double d1;
    double d15;
    double d16;
    double d17;
    double d18;
    double d5;
    double d6;
    double d7;
    double d9;
    struct o_10003890_v392 *ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t10;
    struct o_10003890_v392 *t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    struct o_10003890_v392 *t3;
    struct o_102d9032_4 *t4;
    uintptr_t t8;
    l_4.f_0 = in_ebp;
    *(uint32_t *)&l_8 = (uint32_t)(uintptr_t)self;
    l_c.f_0 = (uintptr_t)self;
    l_10.f_0 = in_esi;
    d1 = (double)((struct o_10003890_v392 *)arg_0x8)->f_0;
    t2 = (uintptr_t)(&((struct o_102d9032_4 *)arg_0x4)->p_c);
    t3 = ((struct o_10003890_v392 *)arg_0x8);
    t4 = ((struct o_102d9032_4 *)arg_0x4);
    d5 = (double)((struct o_10003890_v392 *)arg_0x8)->f_4;
    d6 = (double)((struct o_10003890_v392 *)arg_0x8)->f_8;
    arg_0x4 = t2;
    l_c.f_0 = (uintptr_t)(&arg_at_8);
    d7 = (double)((float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d5 * d5)) + xi_fr(pnx_fcw, d6 * d6)))));
    l_8 = (float)((float)d7);
    t8 = arg_0x4;
    ((struct o_10005a40_v6653 *)t8)->f_0 = (float)((float)xi_fr(pnx_fcw, cos(d7)));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, sin(d7))));
    *(uint32_t *)&l_14 = (uint32_t)(uintptr_t)t3;
    *(uint32_t *)&l_18 = (uint32_t)(uintptr_t)t3;
    l_14 = (float)((float)((double)((float)0.0)));
    d9 = (double)((float)((double)xi_as_f32((uint32_t)arg_0x8)));
    l_18 = (float)((float)d9);
    *out_ecx = (uintptr_t)t3;
    *out_edx = t8;
    t10 = WithinEpsilon((uintptr_t)(&arg_at_8), 0u, xi_as_f32(cow_f2bits(d9)), xi_as_f32(cow_f2bits((double)((float)0.0))), pnx_st, pnx_top, pnx_fcw);
    t11 = ((struct o_10003890_v392 *)(*out_ecx));
    t12 = (*out_edx);
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        esi = (uintptr_t)t4;
        d15 = xi_fr(pnx_fcw, ((double)xi_as_f32((uint32_t)arg_0x8)) / ((double)l_8));
        d16 = xi_fr(pnx_fcw, d15 * ((double)ecx->f_0));
        ((struct o_102d9032_4 *)esi)->f_0 = (float)((float)d16);
        d17 = xi_fr(pnx_fcw, d15 * ((double)ecx->f_4));
        ((struct o_102d9032_4 *)esi)->f_4 = (float)((float)d17);
        d18 = xi_fr(pnx_fcw, d15 * ((double)ecx->f_8));
        ((struct o_102d9032_4 *)esi)->f_8 = (float)((float)d18);
    }
    else
    {
        ecx = t11;
        edx = t12;
        esi = (uintptr_t)t4;
        if ((uintptr_t)((struct o_102d9032_4 *)esi) != (uintptr_t)ecx)
        {
            *(uint32_t *)&((struct o_102d9032_4 *)esi)->f_0 = *(uint32_t *)&ecx->f_0;
            t13 = *(uint32_t *)&ecx->f_4;
            *(uint32_t *)&((struct o_102d9032_4 *)esi)->f_4 = t13;
            t14 = *(uint32_t *)&ecx->f_8;
            *(uint32_t *)&((struct o_102d9032_4 *)esi)->f_8 = t14;
        }
    }
    *out_edx = edx;
    return esi;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionExp(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) c_D3DXQuaternionExp((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
