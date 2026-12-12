/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d6800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionItem_dtor_101d6800.h"

void YkWndAuctionItem_dtor(unsigned char *self, uint32_t saved_esi, uint32_t *out_esi)
{
xi_st32(self + (0), (uint32_t)(0x103384c8u));

    *out_esi = (uint32_t)(uintptr_t)(self);
    ((uint32_t (*)(void))(uintptr_t)0x101d6850u)();
    *out_esi = saved_esi;

    ((uint32_t (*)(void))(uintptr_t)0x101f6870u)();
}
