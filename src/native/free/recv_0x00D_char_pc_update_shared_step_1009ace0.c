/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ace0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x00D_char_pc_update_shared_step_1009ace0.h"

void recv_0x00D_char_pc_update_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    if (xi_ld8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)arg1 + 0x212u)) != (uint8_t)arg2)
    {
        t1 = (xi_ld32(self + (300)) & 0xffffff00u) | (uint8_t)(xi_ld32(self + (300)) | 0x80u);
        xi_st32(self + (300), (uint32_t)(t1));
        xi_st8(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)arg1 + 0x212u), (uint8_t)((uint8_t)arg2));
    }
    return;
}
