/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10028170 */
#define XI_TYPED
#include "KzObject_GetTargetableElemPos_10028170.h"

uintptr_t KzObject_GetTargetableElemPos(struct o_10027e90_1 *self, struct o_10026ef0_0 *arg1, struct o_10026ef0_0 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_30) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)self->f_10) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_20) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)self->f_0)));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_34) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)self->f_14) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_4) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)self->f_24) * ((double)arg2->f_8)));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_38) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)self->f_18) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_8) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)self->f_28) * ((double)arg2->f_8)));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_3c) * ((double)arg2->f_c)) + xi_fr(pnx_fcw, ((double)self->f_1c) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)self->f_c) * ((double)arg2->f_0))) + xi_fr(pnx_fcw, ((double)self->f_2c) * ((double)arg2->f_8)));
    arg1->f_c = (float)((float)d4);
    return (uintptr_t)arg2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_GetTargetableElemPos(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)KzObject_GetTargetableElemPos((struct o_10027e90_1 *)(uintptr_t)(a0), (struct o_10026ef0_0 *)(uintptr_t)(a1), (struct o_10026ef0_0 *)(uintptr_t)(a2), (a3), (a4), (a5)))
