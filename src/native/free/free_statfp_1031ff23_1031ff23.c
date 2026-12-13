/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031ff23.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_statfp_1031ff23_1031ff23.h"

uint32_t free_statfp_1031ff23(uint32_t in_c0, uint32_t in_c1, uint32_t in_c2, uint32_t in_c3, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
;

    return (uint32_t)(int16_t)(xi_fsw_g(in_c3, in_c2, in_c1, in_c0, (*pnx_top), 0u, in_fswx) << 0x10u >> 0x10u);
    return 0u;
}
