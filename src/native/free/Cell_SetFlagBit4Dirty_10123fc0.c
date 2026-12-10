/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10123fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_SetFlagBit4Dirty_10123fc0.h"

void Cell_SetFlagBit4Dirty(unsigned char *self, uint32_t value)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + (value & 0xFFu)));
    const uint8_t b = xi_ld8(XI_PTR(unsigned char *, addr) + (0));

    xi_st8(XI_PTR(unsigned char *, addr) + (0), (uint8_t)((uint8_t)(b | 4u)));
    xi_st8(self + (256), (uint8_t)(1u));
}
