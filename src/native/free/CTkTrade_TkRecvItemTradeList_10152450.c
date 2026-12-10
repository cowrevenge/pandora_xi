/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TkRecvItemTradeList_10152450.h"

void CTkTrade_TkRecvItemTradeList(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0xc8u), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)arg1 * 8u + 0xccu), (uint32_t)(arg3));
    xi_st32(self + (196), (uint32_t)(3u));
    xi_st32(self + (192), (uint32_t)(3u));
    return;
}
