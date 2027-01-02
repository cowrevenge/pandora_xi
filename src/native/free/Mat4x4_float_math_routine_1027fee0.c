/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027fee0 */
#define XI_TYPED
#include "Mat4x4_float_math_routine_1027fee0.h"

void Mat4x4_float_math_routine(uintptr_t arg1, uintptr_t arg2, struct o_10027e90_1 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_0) + ((double)arg3->f_0));
    ((struct o_10027e90_1 *)arg1)->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_4) + ((double)arg3->f_4));
    ((struct o_10027e90_1 *)arg1)->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_8) + ((double)arg3->f_8));
    ((struct o_10027e90_1 *)arg1)->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_c) + ((double)arg3->f_c));
    ((struct o_10027e90_1 *)arg1)->f_c = (float)((float)d4);
    d5 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_10) + ((double)arg3->f_10));
    ((struct o_10027e90_1 *)arg1)->f_10 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_14) + ((double)arg3->f_14));
    ((struct o_10027e90_1 *)arg1)->f_14 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_18) + ((double)arg3->f_18));
    ((struct o_10027e90_1 *)arg1)->f_18 = (float)((float)d7);
    d8 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_1c) + ((double)arg3->f_1c));
    ((struct o_10027e90_1 *)arg1)->f_1c = (float)((float)d8);
    d9 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_20) + ((double)arg3->f_20));
    ((struct o_10027e90_1 *)arg1)->f_20 = (float)((float)d9);
    d10 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_24) + ((double)arg3->f_24));
    ((struct o_10027e90_1 *)arg1)->f_24 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_28) + ((double)arg3->f_28));
    ((struct o_10027e90_1 *)arg1)->f_28 = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_2c) + ((double)arg3->f_2c));
    ((struct o_10027e90_1 *)arg1)->f_2c = (float)((float)d12);
    d13 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_30) + ((double)arg3->f_30));
    ((struct o_10027e90_1 *)arg1)->f_30 = (float)((float)d13);
    d14 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_34) + ((double)arg3->f_34));
    ((struct o_10027e90_1 *)arg1)->f_34 = (float)((float)d14);
    d15 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_38) + ((double)arg3->f_38));
    ((struct o_10027e90_1 *)arg1)->f_38 = (float)((float)d15);
    d16 = xi_fr(pnx_fcw, ((double)((struct o_10027e90_1 *)arg2)->f_3c) + ((double)arg3->f_3c));
    ((struct o_10027e90_1 *)arg1)->f_3c = (float)((float)d16);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4x4_float_math_routine(a0, a1, a2, a3, a4, a5) Mat4x4_float_math_routine((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10027e90_1 *)(uintptr_t)(a2), (a3), (a4), (a5))
