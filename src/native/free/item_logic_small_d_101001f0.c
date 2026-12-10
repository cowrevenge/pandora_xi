/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101001f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_logic_small_d_101001f0.h"

uint32_t item_logic_small_d(unsigned char *self, uint32_t unused, uint32_t addend, uint32_t edx_in, uint32_t *out_edx)
{
(void)unused;

    const uint8_t cl = (uint8_t)addend;

    const uint8_t v28 = (uint8_t)xi_ld8(self + (40));
    const uint8_t r28 = (uint8_t)(v28 + cl);
    xi_st8(self + (40), (uint8_t)(r28));

    const uint8_t v29 = (uint8_t)xi_ld8(self + (41));
    const uint8_t r29 = (uint8_t)(v29 + cl);
    xi_st8(self + (41), (uint8_t)(r29));

    *out_edx = (edx_in & 0xFFFFFF00u) | (uint32_t)r29;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
