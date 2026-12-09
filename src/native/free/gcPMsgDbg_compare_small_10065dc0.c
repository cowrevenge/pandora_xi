/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10065dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDbg_compare_small_10065dc0.h"

void gcPMsgDbg_compare_small(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_edx)
{
uint32_t eax;
    uint32_t edx;

    if (arg2 == 0u) goto L_10065de4;
    if (arg2 == 1u) goto L_10065dda;
    if (arg2 != 2u) goto L_10065dea;
    eax = xi_ld32(self + (4)) - arg1;
L_10065de8: ;
    xi_st32(self + (0), (uint32_t)(eax));
L_10065dea: ;
    if ((int32_t)xi_ld32(self + (0)) <= (int32_t)xi_ld32(self + (4)))
    {
        eax = xi_ld32(self + (0));
        edx = xi_ld32(self + (4));
    }
    else
    {
        eax = xi_ld32(self + (0));
        edx = xi_ld32(self + (4));
        xi_st32(self + (4), (uint32_t)(eax));
    }
    *out_edx = edx;
    return;
L_10065dda: ;
    eax = arg1 + xi_ld32(self + (0));
    goto L_10065de8;
L_10065de4: ;
    eax = arg1;
    goto L_10065de8;
}
