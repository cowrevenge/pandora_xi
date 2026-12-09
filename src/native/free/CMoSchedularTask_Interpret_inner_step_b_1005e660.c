/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1005e660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoSchedularTask_Interpret_inner_step_b_1005e660.h"

uint32_t CMoSchedularTask_Interpret_inner_step_b(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;

    t1 = (uint32_t)(int16_t)xi_ld16(self + (52));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)t1 / (double)xi_ldf32(self + (54))));
    return 0u;
    return 0u;
}
