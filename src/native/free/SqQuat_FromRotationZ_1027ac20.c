/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ac20 */
#define XI_TYPED
#include "SqQuat_FromRotationZ_1027ac20.h"

void SqQuat_FromRotationZ(struct o_1027ac20_0 *arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = xi_fr(pnx_fcw, ((double)arg_0x8) * ((double)g_10329a08));
    arg1->f_0 = 0u;
    arg1->f_4 = 0u;
    arg1->f_8 = (float)((float)xi_fr(pnx_fcw, sin(d1)));
    arg1->f_c = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_FromRotationZ(a0, a1, a2, a3, a4, a5) SqQuat_FromRotationZ((struct o_1027ac20_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (a5))
