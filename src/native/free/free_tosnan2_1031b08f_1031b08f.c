/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b08f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_tosnan2_1031b08f_1031b08f.h"

uint32_t free_tosnan2_1031b08f(uint32_t in_eax, uint32_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double x0;
    double xin0 = xi_st(pnx_st, pnx_top, 0);
    double xin1 = xi_st(pnx_st, pnx_top, 1);

    xi_st80(XI_PTR(unsigned char *, in_ebp - 0x9eu), xin0);
    if ((xi_ld8(XI_PTR(unsigned char *, in_ebp - 0x97u)) & 0x40u) == 0u)
    {
        x0 = xi_ld80(XI_PTR(const unsigned char *, in_ebp - 0x9eu));
        xi_st8(XI_PTR(unsigned char *, in_ebp - 0x90u), (uint8_t)(1u));
    }
    else
    {
        x0 = xi_ld80(XI_PTR(const unsigned char *, in_ebp - 0x9eu));
        xi_st8(XI_PTR(unsigned char *, in_ebp - 0x90u), (uint8_t)(7u));
    }
    *pnx_top = (*pnx_top + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xin1 + x0));
    return in_eax;
}
