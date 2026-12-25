/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311c93.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_statusfp_10311c93_10311c93.h"
#include "free_abstract_sw_10311e4b_10311e4b.h"

uint32_t free_statusfp_10311c93(uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
const unsigned char *buf = pnx_sp0 - (4);
    uint16_t sw = xi_fsw(0.0, 0.0, (*pnx_top), 0u, in_fswx);
    xi_st16(pnx_sp0 + (-4), (uint16_t)(sw));
    uint32_t arg = xi_ld32(pnx_sp0 + (-4));
    *out_eax = free_abstract_sw_10311e4b(arg);
    *out_ecx = arg;
    return (*out_eax);
    return 0u;
}
