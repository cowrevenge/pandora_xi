/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101da710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMenuEq_OnKeyDown_101da710.h"

uint32_t YkWndAuctionMenuEq_OnKeyDown(uint32_t param, uint32_t in_eax)
{
if ((uint8_t)param == 0u)
    {
        return in_eax & 0xFFFFFF00u;
    }

    const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x10663428u));
    if (ptr != 0u)
    {
        xi_st16(XI_PTR(unsigned char *, ptr) + (2206), (uint16_t)((uint16_t)0u));
    }

    return ptr;
    return 0u;
}
