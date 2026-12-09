/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e7a40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_cosf_102e7a40.h"

uint32_t D3DX_cosf(uint32_t in_eax, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const unsigned char *sp0 = pnx_sp0 + (0);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, cos((double)arg_0x4)));
    return in_eax;
    return 0u;
}
