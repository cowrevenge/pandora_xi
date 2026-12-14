/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10311c6c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t free_ftol_10311c6c(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
int64_t q2;
    uint32_t t1;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);

    t1 = pnx_fcw;
    pnx_fcw = (pnx_fcw << 0x10u >> 0x10u & 0xffff00ffu) | (pnx_fcw << 0x10u >> 0x18u | 0xcu) << 8u;
    q2 = xi_fist64(pnx_fcw, xin0);
    pnx_fcw = t1 << 0x10u >> 0x10u;
    *out_edx = cow_qhi(q2);
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    return cow_qlo(q2);
    return 0u;
}
