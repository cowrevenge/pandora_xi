/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4f30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step_102b4f30.h"

uint32_t SqshCurves_in_file_sqshCurves_c_inner_step_inner_step_inner_step_shared_step(float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = fabs((double)arg_0x4);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 + d1) - (double)(XI_GLOBAL(uint32_t, 0x10329d38u))) * d1)) + (double)(XI_GLOBAL(uint32_t, 0x1032961cu))));
    return 0u;
    return 0u;
}
