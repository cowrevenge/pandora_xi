/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1016d4c0 */
#define XI_TYPED
#include "CollisionDetect_shared_step_a_1016d4c0.h"

void CollisionDetect_shared_step_a(uintptr_t arg1, struct o_100282c0_0 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)((struct o_10003890_v392 *)arg3)->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_10003890_v392 *)arg3)->f_0)));
    ((struct o_10003890_v392 *)arg1)->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)((struct o_10003890_v392 *)arg3)->f_4)));
    ((struct o_10003890_v392 *)arg1)->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)((struct o_10003890_v392 *)arg3)->f_4)));
    ((struct o_10003890_v392 *)arg1)->f_8 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CollisionDetect_shared_step_a(a0, a1, a2, a3, a4, a5) CollisionDetect_shared_step_a((uintptr_t)(uintptr_t)(a0), (struct o_100282c0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
