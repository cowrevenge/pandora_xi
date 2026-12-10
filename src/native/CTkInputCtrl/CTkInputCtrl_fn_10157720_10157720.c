/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157720.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_fn_10157720_10157720.h"

void CTkInputCtrl_fn_10157720(struct CTkInputCtrl *self, uint32_t arg1, uint32_t arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d2;
    double d3;
    double d5;
    double d6;
    uint32_t t1;
    uint32_t t4;

    t1 = (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x106218b8u));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg1 - xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) / xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    d3 = xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    self->field_0x8c = (float)((float)d2);
;
    t4 = (uint32_t)(int16_t)(XI_GLOBAL(uint32_t, 0x106218bau));
    self->field_0x55 = (uint8_t)(1u);
;
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg2 - xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) / xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))));
    d6 = xi_fr(pnx_fcw, (double)(int32_t)t4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    self->field_0x90 = (float)((float)d5);
;
    return;
}
