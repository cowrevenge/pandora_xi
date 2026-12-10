/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10002ee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_GetAspectTableB_10002ee0.h"

uint32_t Gfx_GetAspectTableB(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;

    if ((int32_t)arg1 < 6)
    {
        eax = arg1;
    }
    else
    {
        eax = 5u;
    }
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, 0x1034f4a4u + eax * 8u)));
    return eax;
    return eax;
}
