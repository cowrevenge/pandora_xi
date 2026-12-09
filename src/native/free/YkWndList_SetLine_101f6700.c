/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f6700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndList_SetLine_101f6700.h"

void YkWndList_SetLine(unsigned char *self, uint32_t arg1)
{
uint32_t t1;

    t1 = xi_ld16(self + (32));
    xi_st16(self + (24), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (34), (uint16_t)((uint16_t)(t1 - (uint16_t)arg1)));
    if ((int16_t)(t1 - (uint16_t)arg1) < 0)
    {
        xi_st16(self + (34), (uint16_t)(0u));
    }
    return;
}
