/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025df70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_table_release_1025df70.h"

uint32_t input_action_table_release(unsigned char *self, uint32_t arg, uint32_t entry_eax)
{
const uint16_t ax = (uint16_t)arg;
    const int16_t v = (int16_t)ax;

    if (v >= 0 && v < 256)
    {
        const uint32_t idx = (uint32_t)v;
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + idx * 4u), (uint8_t)(0u));
        return idx;
    }

    return (entry_eax & 0xFFFF0000u) | (uint32_t)ax;
    return 0u;
}
