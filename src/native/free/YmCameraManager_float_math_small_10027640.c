/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027640 */
#define XI_TYPED
#include "YmCameraManager_float_math_small_10027640.h"

uintptr_t YmCameraManager_float_math_small(struct o_10021280_v129 *arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = (double)arg1->f_4;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)arg1->f_0)) + xi_fr(pnx_fcw, d1 * d1)))));
    return (uintptr_t)arg1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_float_math_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)YmCameraManager_float_math_small((struct o_10021280_v129 *)(uintptr_t)(a0), (a1), (a2), (a3)))
