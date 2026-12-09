/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_define_get_float_10064400.h"

uint32_t script_define_get_float(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(self + (24)));
    return 0u;
    return 0u;
}
