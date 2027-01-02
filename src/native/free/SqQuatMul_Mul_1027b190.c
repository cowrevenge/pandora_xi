/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027b190 */
#define XI_TYPED
#include "SqQuatMul_Mul_1027b190.h"

uintptr_t SqQuatMul_Mul(uintptr_t arg1, struct o_1005ed30_2 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)((struct o_10026ef0_0 *)arg3)->f_0)), xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_8) * ((double)arg2->f_4)))), xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_c) * ((double)arg2->f_0)))) - xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_4) * ((double)arg2->f_8)));
    ((struct o_1005ed30_2 *)arg1)->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_c) * ((double)arg2->f_4)), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)((struct o_10026ef0_0 *)arg3)->f_4)))), xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)((struct o_10026ef0_0 *)arg3)->f_0)))) - xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_8) * ((double)arg2->f_0)));
    ((struct o_1005ed30_2 *)arg1)->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_c) * ((double)arg2->f_8)), xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)((struct o_10026ef0_0 *)arg3)->f_8)))), xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_4) * ((double)arg2->f_0)))) - xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_0) * ((double)arg2->f_4)));
    ((struct o_1005ed30_2 *)arg1)->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_c) * ((double)arg2->f_c)) - xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_10026ef0_0 *)arg3)->f_0))) - xi_fr(pnx_fcw, ((double)((struct o_10026ef0_0 *)arg3)->f_4) * ((double)arg2->f_4))) - xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)((struct o_10026ef0_0 *)arg3)->f_8)));
    ((struct o_1005ed30_2 *)arg1)->f_c = (float)((float)d4);
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuatMul_Mul(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)SqQuatMul_Mul((uintptr_t)(uintptr_t)(a0), (struct o_1005ed30_2 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
