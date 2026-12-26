/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6e4c */
#define XI_TYPED
#include "c_D3DXMatrixfDeterminant_102d6e4c.h"

uintptr_t c_D3DXMatrixfDeterminant(uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uintptr_t t1;
    t1 = arg_0x4;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_20) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_34)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_30) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_24)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_38) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_20)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_30) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_28)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_20) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_3c)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_30) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_2c)));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_38) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_24)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_28) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_34)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_3c) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_24)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_34) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_2c)));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_28) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_3c)) - xi_fr(pnx_fcw, ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_38) * ((double)((struct o_102d6e4c_1 *)arg_0x4)->f_2c)));
    arg_0x4 = (float)((float)d2);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_102d6e4c_1 *)t1)->f_14)) - xi_fr(pnx_fcw, d6 * ((double)((struct o_102d6e4c_1 *)t1)->f_18))) + xi_fr(pnx_fcw, d5 * ((double)((struct o_102d6e4c_1 *)t1)->f_1c))) * ((double)((struct o_102d6e4c_1 *)t1)->f_0)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * ((double)((struct o_102d6e4c_1 *)t1)->f_10)) - xi_fr(pnx_fcw, d4 * ((double)((struct o_102d6e4c_1 *)t1)->f_18))) + xi_fr(pnx_fcw, d3 * ((double)((struct o_102d6e4c_1 *)t1)->f_1c))) * ((double)((struct o_102d6e4c_1 *)t1)->f_4)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * ((double)((struct o_102d6e4c_1 *)t1)->f_10)) - xi_fr(pnx_fcw, d4 * ((double)((struct o_102d6e4c_1 *)t1)->f_14))) + xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)((struct o_102d6e4c_1 *)t1)->f_1c))) * ((double)((struct o_102d6e4c_1 *)t1)->f_8))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * ((double)((struct o_102d6e4c_1 *)t1)->f_10)) - xi_fr(pnx_fcw, d3 * ((double)((struct o_102d6e4c_1 *)t1)->f_14))) + xi_fr(pnx_fcw, ((double)arg_0x4) * ((double)((struct o_102d6e4c_1 *)t1)->f_18))) * ((double)((struct o_102d6e4c_1 *)t1)->f_c)));
    xi_fpush(pnx_st, pnx_top, d9);
    return t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define c_D3DXMatrixfDeterminant(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)c_D3DXMatrixfDeterminant((uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
