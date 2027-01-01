/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001ee30 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_get_target_distance_1001ee30.h"

uintptr_t YmCameraManager_YmCameraManager_get_target_distance(struct o_1001e7d0_0 *self, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, ((double)self->f_50) - ((double)self->f_44));
    d2 = xi_fr(pnx_fcw, ((double)self->f_54) - ((double)self->f_48));
    d3 = xi_fr(pnx_fcw, ((double)self->f_58) - ((double)self->f_4c));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_get_target_distance(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmCameraManager_YmCameraManager_get_target_distance((struct o_1001e7d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4)))
