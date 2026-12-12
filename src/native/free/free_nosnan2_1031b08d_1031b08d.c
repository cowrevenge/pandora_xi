/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b08d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_nosnan2_1031b08d_1031b08d.h"

uint32_t free_nosnan2_1031b08d(unsigned char *self, uint32_t in_eax, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
const double xin0 = xi_st(pnx_st, pnx_top, 0);
    const double xin1 = xi_st(pnx_st, pnx_top, 1);

    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xin0);
    xi_fpush(pnx_st, pnx_top, xin1);
    return (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1031b08fu)(in_eax, (uint32_t)(uintptr_t)(self), in_edx));
    return 0u;
}
