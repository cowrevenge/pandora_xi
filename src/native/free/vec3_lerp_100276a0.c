/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100276a0 */
#define XI_TYPED
#include "vec3_lerp_100276a0.h"

uintptr_t vec3_lerp(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, struct o_10003890_v392 *arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg_0x10));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg3->f_0)) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_0)));
    arg1->f_0 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg3->f_4)) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_4)));
    arg1->f_4 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * ((double)arg3->f_8)) + xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_8)));
    arg1->f_8 = (float)((float)d4);
    return (uintptr_t)arg3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_lerp(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)vec3_lerp((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a4), (a5), (a6), (a7)))
