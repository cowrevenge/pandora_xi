/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100282c0 */
#define XI_TYPED
#include "Mat4_TransformNormal_100282c0.h"

uintptr_t Mat4_TransformNormal(struct o_100282c0_0 *self, struct o_10003890_v392 *arg1, struct o_10003890_v392 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_20) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)self->f_10) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)self->f_0)));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_24) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)self->f_14) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_4) * ((double)arg2->f_0)));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_28) * ((double)arg2->f_8)) + xi_fr(pnx_fcw, ((double)self->f_18) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_8) * ((double)arg2->f_0)));
    arg1->f_8 = (float)((float)d3);
    *out_edx = (uintptr_t)arg1;
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Mat4_TransformNormal(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)Mat4_TransformNormal((struct o_100282c0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (struct o_10003890_v392 *)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6)))
