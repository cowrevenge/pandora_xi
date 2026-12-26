/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10023620 */
#define XI_TYPED
#include "cloth_skin_apply_inner_step_10023620.h"

void cloth_skin_apply_inner_step(struct o_10023620_0 *arg4, struct o_10023620_1 *arg1, struct o_10023620_2 *arg2, struct o_10023620_3 *arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_20) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg4->f_10) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg4->f_30) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, ((double)arg2->f_4) * ((double)arg4->f_0))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_30) * ((double)arg2->f_18)) + xi_fr(pnx_fcw, ((double)arg3->f_20) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg3->f_10) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg2->f_0) * ((double)arg3->f_0))));
    arg1->f_c = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_24) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg4->f_14) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg4->f_4) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg4->f_34) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_34) * ((double)arg2->f_18)) + xi_fr(pnx_fcw, ((double)arg3->f_24) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg3->f_14) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg3->f_4) * ((double)arg2->f_0))));
    arg1->f_10 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg4->f_28) * ((double)arg2->f_14)) + xi_fr(pnx_fcw, ((double)arg4->f_18) * ((double)arg2->f_c))) + xi_fr(pnx_fcw, ((double)arg4->f_8) * ((double)arg2->f_4))) + xi_fr(pnx_fcw, ((double)arg4->f_38) * ((double)arg2->f_1c))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)arg3->f_38) * ((double)arg2->f_18)) + xi_fr(pnx_fcw, ((double)arg3->f_28) * ((double)arg2->f_10))) + xi_fr(pnx_fcw, ((double)arg3->f_18) * ((double)arg2->f_8))) + xi_fr(pnx_fcw, ((double)arg3->f_8) * ((double)arg2->f_0))));
    arg1->f_14 = (float)((float)d3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define cloth_skin_apply_inner_step(a0, a1, a2, a3, a4, a5, a6) cloth_skin_apply_inner_step((struct o_10023620_0 *)(uintptr_t)(a0), (struct o_10023620_1 *)(uintptr_t)(a1), (struct o_10023620_2 *)(uintptr_t)(a2), (struct o_10023620_3 *)(uintptr_t)(a3), (a4), (a5), (a6))
