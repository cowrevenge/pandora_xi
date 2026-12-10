/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001ee30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_get_target_distance_1001ee30.h"

uint32_t YmCameraManager_YmCameraManager_get_target_distance(struct YmCameraManager *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;

    d1 = xi_fr(pnx_fcw, (double)(self->field_0x50) - (double)(self->field_0x44));
    d2 = xi_fr(pnx_fcw, (double)(self->field_0x54) - (double)(self->field_0x48));
    d3 = xi_fr(pnx_fcw, (double)(self->field_0x58) - (double)(self->field_0x4c));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)))));
    return in_eax;
    return 0u;
}
