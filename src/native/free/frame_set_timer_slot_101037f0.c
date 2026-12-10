/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101037f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "frame_set_timer_slot_101037f0.h"

void frame_set_timer_slot(uint32_t arg1, uint32_t arg2)
{
uint32_t ecx;

    if ((uint16_t)arg1 < 8u)
    {
        if ((XI_GLOBAL(uint32_t, 0x104e0af4u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x104e0af4u));
            xi_st32(XI_PTR(unsigned char *, ecx + (uint16_t)arg1 * 4u + 0x44cu), (uint32_t)(arg2));
        }
    }
    return;
}
