/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10130150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_commonTimeOutCheck_10130150.h"

void CTkDelivery_commonTimeOutCheck(unsigned char *self)
{
if (xi_ld32(self + (448)) == 0u)
    {
        xi_st32(self + (448), (uint32_t)(0xffffffffu));
        xi_st16(self + (436), (uint16_t)(0x1au));
    }
    return;
}
