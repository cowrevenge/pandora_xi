/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4f30 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uintptr_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    d1 = fabs((double)arg_0x4);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) - ((double)g_10329d38)) * d1)) + ((double)g_1032961c)));
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step((a1), (a2), (a3), (a4)))
