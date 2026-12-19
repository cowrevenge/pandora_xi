/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step_10022290.h"

uint32_t XiSkeletonActor_update_turn_with_pitch_inner_step_inner_step(uint32_t index)
{
if ((int32_t)index >= 9)
    {
        return 0xFFFFFFFFu;
    }

    const uint32_t table = 0x1032A410u;
return (uint32_t)(uintptr_t)((uint32_t)(int32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, table + index)));
    return 0u;
}
