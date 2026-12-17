/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e72c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_global_state_small_a_100e72c0.h"

uint32_t friend_global_state_small_a(uint32_t arg1)
{
uint32_t t1;

    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104df770u))) + (672), (uint16_t)((uint16_t)arg1));
    t1 = (XI_GLOBAL(uint32_t, 0x104df770u));
    xi_st8(XI_PTR(unsigned char *, t1) + (452), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t1) + (452)) | 2u));
    return t1;
    return 0u;
}
