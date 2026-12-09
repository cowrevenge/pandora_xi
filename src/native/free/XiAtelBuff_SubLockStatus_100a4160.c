/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a4160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_SubLockStatus_100a4160.h"

void XiAtelBuff_SubLockStatus(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;
    uint32_t t1;

    xi_st16(self + (284), (uint16_t)((uint16_t)(xi_ld16(self + (284)) - 1u)));
    t1 = xi_ld16(self + (284));
    xi_st16(self + (286), (uint16_t)(0x708u));
    if ((int16_t)t1 >= 0)
    {
        eax = (in_eax & 0xffff0000u) | t1;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | t1;
        xi_st16(self + (284), (uint16_t)(0u));
    }
    return;
}
