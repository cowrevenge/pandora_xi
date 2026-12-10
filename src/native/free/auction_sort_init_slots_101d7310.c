/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_sort_init_slots_101d7310.h"

void auction_sort_init_slots(unsigned char *self)
{
    uint32_t edx = 0u;
edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    for (uint32_t i = 0u; i < 7u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(0xFFFFFFFFu));
        edx += 0xCu;
    }
}
