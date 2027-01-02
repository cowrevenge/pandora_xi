/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006d900 */
#define XI_TYPED
#include "CMoProcessor_CMoProcessor_Vec3Transform_1006d900.h"

void CMoProcessor_CMoProcessor_Vec3Transform(struct o_10026ef0_0 *arg1, struct o_10027e90_1 *arg2, struct o_10003890_v392 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    d1 = (double)arg3->f_8;
    d2 = (double)arg3->f_4;
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_20)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg3->f_0) * ((double)arg2->f_0))) + ((double)arg2->f_30));
    d4 = (double)arg3->f_0;
    arg1->f_0 = (float)((float)d3);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_24)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_14))) + xi_fr(pnx_fcw, d4 * ((double)arg2->f_4))) + ((double)arg2->f_34));
    arg1->f_4 = (float)((float)d5);
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_28)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_18))) + xi_fr(pnx_fcw, d4 * ((double)arg2->f_8))) + ((double)arg2->f_38));
    arg1->f_8 = (float)((float)d6);
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg2->f_2c)) + xi_fr(pnx_fcw, d2 * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, d4 * ((double)arg2->f_c))) + ((double)arg2->f_3c));
    arg1->f_c = (float)((float)d7);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_CMoProcessor_Vec3Transform(a0, a1, a2, a3, a4, a5) CMoProcessor_CMoProcessor_Vec3Transform((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5))
