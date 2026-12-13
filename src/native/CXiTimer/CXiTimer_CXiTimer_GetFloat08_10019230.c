/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10019230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiTimer_CXiTimer_GetFloat08_10019230.h"

uint32_t CXiTimer_CXiTimer_GetFloat08(struct CXiTimer *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)(self->field_0x8));
    return in_eax;
    return 0u;
}
