/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10032da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzFQuat_KzFQuat_normalize_10032da0.h"

void KzFQuat_KzFQuat_normalize(struct KzFQuat *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    uint32_t eax;
    double x0;

    d1 = (double)(self->field_0x4);
    d2 = (double)(self->field_0x8);
    d3 = (double)(self->field_0xc);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(self->field_0x0) * (double)(self->field_0x0)) + xi_fr(pnx_fcw, d1 * d1)) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3));
    if ((xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        x0 = (double)(XI_GLOBAL(uint32_t, 0x1032961cu));
    }
    else
    {
        eax = xi_fsw(d4, (XI_GLOBAL(uint32_t, 0x1032a108u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d4;
        x0 = xi_fr(pnx_fcw, (XI_GLOBAL(uint32_t, 0x1032a100u)) / xi_fr(pnx_fcw, sqrt(x0)));
    }
    d5 = xi_fr(pnx_fcw, x0 * (double)(self->field_0x0));
    self->field_0x0 = (float)((float)d5);
;
    d6 = xi_fr(pnx_fcw, x0 * (double)(self->field_0x4));
    self->field_0x4 = (float)((float)d6);
;
    d7 = xi_fr(pnx_fcw, x0 * (double)(self->field_0x8));
    self->field_0x8 = (float)((float)d7);
;
    d8 = xi_fr(pnx_fcw, x0 * (double)(self->field_0xc));
    self->field_0xc = (float)((float)d8);
;
    return;
}
