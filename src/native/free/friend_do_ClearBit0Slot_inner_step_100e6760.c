/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e6760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "friend_do_ClearBit0Slot_inner_step_100e6760.h"

uint32_t friend_do_ClearBit0Slot_inner_step(uint32_t arg1, uint32_t arg2, uint32_t in_df)
{
uint32_t ecx;
    uint32_t edi;
    uint32_t esi;

    esi = arg2;
    edi = (uint32_t)(int16_t)arg1 * 0x100u + (XI_GLOBAL(uint32_t, 0x104df770u)) + 0xb40u;
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    return (uint32_t)((uint32_t)(int16_t)arg1 << 8u);
}
