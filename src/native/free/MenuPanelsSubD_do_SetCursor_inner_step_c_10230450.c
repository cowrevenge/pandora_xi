/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230450.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_SetCursor_inner_step_c_10230450.h"

void MenuPanelsSubD_do_SetCursor_inner_step_c(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    xi_st32(self + (4), (uint32_t)(0u));
    xi_st16(self + (8), (uint16_t)(0u));
    xi_st16(self + (10), (uint16_t)(0u));
    t1 = xi_ld8(self + (27));
    xi_st8(self + (27), (uint8_t)((uint8_t)(t1 + 1u)));
    xi_st16(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint8_t)(t1 + 1u) * 2u + 0xcu), (uint16_t)((uint16_t)arg1));
    xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld8(self + (27)) + 0x16u), (uint8_t)((uint8_t)arg2));
    return;
}
