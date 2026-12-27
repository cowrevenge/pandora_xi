/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f4473 */
#define XI_TYPED
#include "x86_D3DXVec4Transform_102f4473.h"

uintptr_t x86_D3DXVec4Transform(struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, struct o_10028170_0 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_30));
    d1 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0)), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_10)))), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_20)))), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_30))));
    d2 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_4)), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_14)))), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_24)))), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_34))));
    d3 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_8)), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_18)))), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_28)))), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_38))));
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_c)), xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg3->f_1c)))), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)arg3->f_2c)))), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)arg3->f_3c))));
    arg1->f_0 = (float)((float)d1);
    arg1->f_4 = (float)((float)d2);
    arg1->f_8 = (float)((float)d3);
    arg1->f_c = (float)((float)d4);
    *out_edx = (uintptr_t)arg3;
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define x86_D3DXVec4Transform(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)x86_D3DXVec4Transform((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10028170_0 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
