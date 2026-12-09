/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d4a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiMovie_CXiMovie_GetDoubleField8_1021d4a0.h"

uint32_t CXiMovie_CXiMovie_GetDoubleField8(double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10666e7cu)) == 0u) goto L_1021d4ad;
    eax = (XI_GLOBAL(uint32_t, 0x10666e7cu));
    xi_fpush(pnx_st, pnx_top, xi_ldf64(XI_PTR(unsigned char *, eax) + (8)));
    return eax;
L_1021d4ad: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
    return eax;
}
