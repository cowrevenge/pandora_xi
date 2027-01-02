/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10171440 */
#define XI_TYPED
#include "VCalibrate2_es_anmo_inner_step_b_shared_step_10171440.h"

uint32_t VCalibrate2_es_anmo_inner_step_b_shared_step(struct o_10003890_v392 *arg1, struct o_10171440_1 *arg2, float arg_0xc, float arg_0x10, float arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_10)), xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg2->f_20)))), xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_0)))) + ((double)arg2->f_30));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_4)), xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_14)))), xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg2->f_24)))) + ((double)arg2->f_34));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_8)), xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_18)))), xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg2->f_28)))) + ((double)arg2->f_38));
    arg1->f_8 = (float)((float)d3);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_c)), xi_fr(pnx_fcw, ((double)arg_0x10) * ((double)arg2->f_1c)))), xi_fr(pnx_fcw, ((double)arg_0x14) * ((double)arg2->f_2c)))) + ((double)arg2->f_3c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_es_anmo_inner_step_b_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) VCalibrate2_es_anmo_inner_step_b_shared_step((struct o_10003890_v392 *)(uintptr_t)(a0), (struct o_10171440_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6), (a7), (a8))
