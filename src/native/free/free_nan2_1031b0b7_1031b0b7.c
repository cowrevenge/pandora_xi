/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b0b7.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_nan2_1031b0b7_1031b0b7.h"

uint32_t free_nan2_1031b0b7(uint32_t in_eax, uint32_t in_ebp, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double x0;
    double x1;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);
    const double xin1 = xi_st(pnx_st, pnx_top, 1);

    xi_st80(XI_PTR(unsigned char *, in_ebp) + (-158), (double)(xin0))
;
    if ((xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-151)) & 0x40u) == 0u)
    {
        x1 = xi_ld80(XI_PTR(unsigned char *, in_ebp) + (-158));
        x0 = xin1;
        goto L_1031b0ec;
    }
    x0 = xi_ld80(XI_PTR(unsigned char *, in_ebp) + (-158));
    xi_st80(XI_PTR(unsigned char *, in_ebp) + (-158), (double)(xin1))
;
    if ((xi_ld8(XI_PTR(unsigned char *, in_ebp) + (-151)) & 0x40u) == 0u)
    {
        x1 = xi_ld80(XI_PTR(unsigned char *, in_ebp) + (-158));
        goto L_1031b0ec;
    }
    x1 = xi_ld80(XI_PTR(unsigned char *, in_ebp) + (-158));
    xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(7u));
L_1031b0f3: ;
    (*pnx_top) = ((*pnx_top) + 2u) & 7u;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, x0 + x1));
    return in_eax;
L_1031b0ec: ;
    xi_st8(XI_PTR(unsigned char *, in_ebp) + (-144), (uint8_t)(1u));
    goto L_1031b0f3;
    return 0u;
}
