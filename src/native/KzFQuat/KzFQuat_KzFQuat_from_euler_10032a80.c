/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_from_euler_10032a80.h"

void KzFQuat_KzFQuat_from_euler(struct KzFQuat *self, float arg_0x4, float arg_0x8, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d11;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0xc * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) * (double)(XI_GLOBAL(uint32_t, 0x1032a840u)));
    arg_0xc = (float)((float)d1);
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, cos(d3)));
    d4 = (double)(float)xi_fr(pnx_fcw, cos(d2));
    d5 = (double)(float)xi_fr(pnx_fcw, cos((double)arg_0xc));
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, sin(d3)));
    d6 = xi_fr(pnx_fcw, sin((double)arg_0xc));
    d7 = xi_fr(pnx_fcw, d5 * d4);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, sin(d2)))) + xi_fr(pnx_fcw, d7 * (double)arg_0x4));
    self->field_0xc = (float)((float)d8);
;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)arg_0x8) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * xi_fr(pnx_fcw, sin(d2))) * (double)arg_0x4));
    self->field_0x0 = (float)((float)d9);
;
    d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * d6) * d4) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d2)) * d5) * (double)arg_0x4));
    self->field_0x4 = (float)((float)d10);
;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d4) * (double)arg_0x4) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(d2)) * (double)arg_0x8) * d5));
    self->field_0x8 = (float)((float)d11);
;
    return;
}
