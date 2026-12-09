/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009aad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "actor_index_is_pc_range_1009aad0.h"

uint32_t actor_index_is_pc_range(uint32_t value)
{
if (value >= 0x400u && value < 0x700u)
    {
        return (value & 0xFFFFFF00u) | 1u;
    }

    return value & 0xFFFFFF00u;
    return 0u;
}
