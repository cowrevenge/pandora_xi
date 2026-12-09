/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100195c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimerLow_CXiTimerLow_get_elapsed_ms_float_100195c0.h"

uint32_t CXiTimerLow_CXiTimerLow_get_elapsed_ms_float(struct CXiTimerLow *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t t1;

    t1 = (self->field_0x14);
    xi_fpush(pnx_st, pnx_top, (double)(int64_t)cow_i64(t1, 0u));
    return t1;
    return 0u;
}
