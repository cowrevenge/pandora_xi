/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102737a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "SceneCamera_global_state_small_102737a0.h"

void SceneCamera_global_state_small(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)(*((struct o_n22658 **)&g_1099b13c.f_48));
    {
        *out_eax = *(uint32_t *)((unsigned char *)(*(struct o_n22649 **)((unsigned char *)(*((struct o_n22658 **)&g_1099b13c.f_48)) + XI_BY(0x28, 0x30) + ((int32_t)((uint32_t)(((int32_t)param_1) >> 0x10u))) * XI_BY(44, 56))) + XI_BY(0x8c, 0xa0) + ((uint16_t)param_1) * XI_BY(144, 164));
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_global_state_small(a0, a1, a2, a3) SceneCamera_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
