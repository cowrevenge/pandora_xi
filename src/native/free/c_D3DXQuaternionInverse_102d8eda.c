/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d8eda */
#define XI_TYPED
#include "c_D3DXQuaternionInverse_102d8eda.h"
#include "WithinEpsilon_102d6203.h"

uintptr_t c_D3DXQuaternionInverse(struct o_1027b2e0_9 *arg1, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t10;
    uint32_t t12;
    struct o_1027b2e0_9 *t13;
    uintptr_t t14;
    struct o_10026ef0_0 *t5;
    double x0;
    d1 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_0;
    d2 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_4;
    d3 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_8;
    d4 = (double)((struct o_10026ef0_0 *)arg_0x8)->f_c;
    t5 = ((struct o_10026ef0_0 *)arg_0x8);
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4)));
    d6 = (double)((uint32_t)arg_0x8);
    if (((xi_fsw(d6, (double)g_10345db8, (*pnx_top), 0u, in_fswx) >> 8u) & 0x41u) != 0u)
    {
        edx = (uintptr_t)t5;
        goto L_102d8f75;
    }
    edx = (uintptr_t)t5;
    d7 = (double)((struct o_10026ef0_0 *)edx)->f_0;
    arg1->f_0 = (float)((float)(-d7));
    d8 = (double)((struct o_10026ef0_0 *)edx)->f_4;
    arg1->f_4 = (float)((float)(-d8));
    d9 = (double)((struct o_10026ef0_0 *)edx)->f_8;
    arg1->f_8 = (float)((float)(-d9));
    t10 = *(uint32_t *)&((struct o_10026ef0_0 *)edx)->f_c;
    *(uint32_t *)&arg1->f_c = t10;
    d11 = (double)((float)((double)((uint32_t)arg_0x8)));
    *out_ecx = (uintptr_t)arg1;
    *out_edx = (uintptr_t)((struct o_10026ef0_0 *)edx);
    t12 = WithinEpsilon(cow_f2bits(d11), cow_f2bits((double)((float)1.0)), cow_f2bits(d11), cow_f2bits((double)((float)1.0)), pnx_st, pnx_top, 0u);
    t13 = ((struct o_1027b2e0_9 *)(*out_ecx));
    t14 = (*out_edx);
    if (t12 != 0u)
    {
        ecx = (uintptr_t)t13;
        edx = t14;
        goto L_102d8f88;
    }
    ecx = (uintptr_t)t13;
    edx = t14;
    d15 = xi_fr(pnx_fcw, 1.0 / ((double)((uint32_t)arg_0x8)));
    d16 = xi_fr(pnx_fcw, d15 * ((double)((struct o_1027b2e0_9 *)ecx)->f_0));
    ((struct o_1027b2e0_9 *)ecx)->f_0 = (float)((float)d16);
    d17 = xi_fr(pnx_fcw, d15 * ((double)((struct o_1027b2e0_9 *)ecx)->f_4));
    ((struct o_1027b2e0_9 *)ecx)->f_4 = (float)((float)d17);
    d18 = xi_fr(pnx_fcw, d15 * ((double)((struct o_1027b2e0_9 *)ecx)->f_8));
    ((struct o_1027b2e0_9 *)ecx)->f_8 = (float)((float)d18);
    x0 = xi_fr(pnx_fcw, d15 * ((double)((struct o_1027b2e0_9 *)ecx)->f_c));
L_102d8f85:;
    ((struct o_1000be50_v36 *)ecx)->f_c = (float)((float)x0);
L_102d8f88:;
    *out_edx = edx;
    return ecx;
L_102d8f75:;
    arg1->f_0 = (float)((float)0.0);
    arg1->f_4 = (float)((float)0.0);
    arg1->f_8 = (float)((float)0.0);
    ecx = (uintptr_t)arg1;
    x0 = 0.0;
    goto L_102d8f85;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXQuaternionInverse(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)c_D3DXQuaternionInverse((struct o_1027b2e0_9 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
