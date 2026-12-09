/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_call_helper_indirect_f_inner_step_100e7310.h"

void game_call_helper_indirect_f_inner_step(uint32_t arg1, uint32_t arg2)
{
uint32_t t1;

    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t1) + (666), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (922), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (452), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (452)) | 8u));
    return;
}
