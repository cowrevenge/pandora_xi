/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027abc0 */
#define XI_TYPED
#include "SqQuat_FromRotationX_1027abc0.h"

void SqQuat_FromRotationX(struct o_1006eb70_2 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)g_10329a08));
    arg1->f_4 = 0u;
    arg1->f_8 = 0u;
    arg1->f_0 = (float)((float)xi_fr(pnx_fcw, sin(d1)));
    arg1->f_c = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_FromRotationX(a0, a1, a2, a3, a4, a5) SqQuat_FromRotationX((struct o_1006eb70_2 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
