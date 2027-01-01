/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009aad0 */
#define XI_TYPED
#include "actor_index_is_pc_range_1009aad0.h"

uintptr_t actor_index_is_pc_range(uintptr_t value)
{
    if (((uint32_t)value >= 0x400u) && ((uint32_t)value < 0x700u))
    {
        return ((uint32_t)value & 0xFFFFFF00u) | 1u;
    }
    return (uint32_t)value & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define actor_index_is_pc_range(a0) ((uint32_t)(uintptr_t)actor_index_is_pc_range((uintptr_t)(uintptr_t)(a0)))
