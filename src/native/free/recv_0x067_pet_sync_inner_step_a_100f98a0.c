/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f98a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x067_pet_sync_inner_step_a_100f98a0.h"

void recv_0x067_pet_sync_inner_step_a(uint32_t target, uint32_t value)
{
if (target != 0u)
    {
        xi_st8(XI_PTR(unsigned char *, target) + (265282), (uint8_t)((uint8_t)value));
    }
}
