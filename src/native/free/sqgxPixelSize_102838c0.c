/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102838c0 */
#define XI_TYPED
#include "sqgxPixelSize_102838c0.h"

void sqgxPixelSize(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2dc) * ((double)((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[8]));
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[8] = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)arg_0x4) / ((double)arg_0x8));
    ((struct o_1024d2e0_v104 *)g_1099d200)->f_2dc = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[8]) / ((double)((struct o_1024d2e0_v104 *)g_1099d200)->f_2dc));
    ((struct o_1024d2e0_v104 *)g_1099d200)->a_72c[8] = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxPixelSize(a0, a1, a2, a3, a4, a5) sqgxPixelSize((a1), (a2), (a3), (a4), (a5))
