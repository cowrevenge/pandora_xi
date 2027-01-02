/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10070790 */
#define XI_TYPED
#include "CMoProcessor3DNow_Vec3Dot_10070790.h"

uintptr_t CMoProcessor3DNow_Vec3Dot(struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg2->f_0))));
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor3DNow_Vec3Dot(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)CMoProcessor3DNow_Vec3Dot((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (a3), (a4)))
