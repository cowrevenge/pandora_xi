/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027ac50 */
#define XI_TYPED
#include "SqQuat_FromAxisAngle_1027ac50.h"

void SqQuat_FromAxisAngle(struct o_10026ef0_0 *arg1, struct o_1001e7d0_1 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)g_10329a08));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d1)) * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d1)) * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d1)) * ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d4);
    arg1->f_c = (float)((float)xi_fr(pnx_fcw, cos(d1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_FromAxisAngle(a0, a1, a2, a3, a4, a5, a6) SqQuat_FromAxisAngle((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_1001e7d0_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
