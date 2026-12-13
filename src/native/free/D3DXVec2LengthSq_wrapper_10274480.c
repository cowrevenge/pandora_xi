/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXVec2LengthSq_wrapper_10274480.h"

uint32_t D3DXVec2LengthSq_wrapper(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;

    ((uint32_t (*)(uint32_t))(uintptr_t)0x10274460u)(arg1);
    d1 = xi_fpop(pnx_st, pnx_top);
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(d1)));
    return 0u;
    return 0u;
}
