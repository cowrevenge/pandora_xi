/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b0f6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_1031b0f6_1031b0f6.h"

uint32_t fn_1031b0f6(uint32_t in_eax, uint32_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double x0;

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-144)) > 0)
    {
        x0 = (XI_GLOBAL(uint32_t, 0x103d0980u));
    }
    else
    {
        x0 = (XI_GLOBAL(uint32_t, 0x103d0980u));
        xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(1u));
    }
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, x0);
    return in_eax;
    return 0u;
}
