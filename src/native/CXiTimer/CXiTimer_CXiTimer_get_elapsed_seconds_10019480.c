/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_CXiTimer_get_elapsed_seconds_10019480.h"

uint32_t CXiTimer_CXiTimer_get_elapsed_seconds(struct CXiTimer *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int64_t)(int64_t)(uintptr_t)(self->field_0x40) / (double)(int64_t)(int64_t)(uintptr_t)(self->field_0x10)) * (XI_GLOBAL(uint32_t, 0x1032a110u))));
    return in_eax;
    return 0u;
}
