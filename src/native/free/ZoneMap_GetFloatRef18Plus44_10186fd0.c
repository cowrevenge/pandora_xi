/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10186fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_GetFloatRef18Plus44_10186fd0.h"

uint32_t ZoneMap_GetFloatRef18Plus44(unsigned char *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (68)));
    return xi_ld32(self + (24));
    return 0u;
}
