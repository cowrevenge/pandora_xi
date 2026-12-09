/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b34e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetExecEnd_100b34e0.h"

void XiEvent_CodeSetExecEnd(unsigned char *self)
{
uint32_t t1;

    t1 = (XI_GLOBAL(uint32_t, 0x104808f0u));
    XI_GLOBAL(uint32_t, 0x104804c2u) = (uint8_t)(1u);
;
    if ((uint8_t)t1 == 0u)
    {
        XI_GLOBAL(uint32_t, 0x104808f0u) = (uint8_t)(1u);
;
    }
    xi_st8(self + (602), (uint8_t)(1u));
    return;
}
