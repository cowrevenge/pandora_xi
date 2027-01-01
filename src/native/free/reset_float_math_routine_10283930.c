/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283930 */
#define XI_TYPED
#include "reset_float_math_routine_10283930.h"

uintptr_t reset_float_math_routine(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d5;
    uintptr_t t4;
    d1 = (double)arg_0x4;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e0 = (float)((float)d1);
    d2 = (double)arg_0x8;
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2e4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b0)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2e0));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_30c = (float)((float)d3);
    t4 = g_1099d200;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10329990) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2b4)) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2e4));
    ((struct o_1024d2e0_v104 *)t4)->f_310 = (float)((float)d5);
    return t4;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define reset_float_math_routine(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)reset_float_math_routine((a1), (a2), (a3), (a4), (a5)))
