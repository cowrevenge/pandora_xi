/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181f60 */
#define XI_TYPED
#include "ZoneMap_MulPointXyz_10181f60.h"

uintptr_t ZoneMap_MulPointXyz(struct o_10003890_v392 *arg1, struct o_10027e90_1 *arg2, uintptr_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_20) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_10) * ((double)((struct o_10003890_v392 *)arg3)->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + ((double)arg2->f_30));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_24) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_14) * ((double)((struct o_10003890_v392 *)arg3)->f_4))) + ((double)arg2->f_34));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_28) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_8) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_18) * ((double)((struct o_10003890_v392 *)arg3)->f_4))) + ((double)arg2->f_38));
    arg1->f_8 = (float)((float)d3);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg2->f_2c) * ((double)((struct o_10003890_v392 *)arg3)->f_8)) + xi_fr(pnx_fcw, ((double)arg2->f_c) * ((double)((struct o_10003890_v392 *)arg3)->f_0))) + xi_fr(pnx_fcw, ((double)arg2->f_1c) * ((double)((struct o_10003890_v392 *)arg3)->f_4))) + ((double)arg2->f_3c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneMap_MulPointXyz(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)ZoneMap_MulPointXyz((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10027e90_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5)))
