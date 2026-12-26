/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10274ea0 */
#define XI_TYPED
#include "game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step_10274ea0.h"

void game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step(struct o_10274ea0_0 *arg1, struct o_10274ea0_1 *arg2, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_0));
    arg1->f_0 = (float)((float)d1);
    d2 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_4));
    arg1->f_4 = (float)((float)d2);
    d3 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_8));
    arg1->f_8 = (float)((float)d3);
    d4 = xi_fr(pnx_fcw, ((double)arg_0xc) * ((double)arg2->f_c));
    arg1->f_c = (float)((float)d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step(a0, a1, a2, a3, a4, a5, a6) game_in_file_sqshCurves_a_step_sq_vec3_copy_inner_step_inner_step((struct o_10274ea0_0 *)(uintptr_t)(a0), (struct o_10274ea0_1 *)(uintptr_t)(a1), (a3), (a4), (a5), (a6))
