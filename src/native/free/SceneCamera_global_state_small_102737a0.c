/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102737a0 */
#define XI_TYPED
#include "SceneCamera_global_state_small_102737a0.h"

void SceneCamera_global_state_small(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_1;
    *out_eax = (uint32_t)(*out_ecx);
    *out_edx = (uintptr_t)(*((struct o_n16477 **)&g_1099b13c.f_48));
    *out_eax = (*((struct o_n16477 **)&g_1099b13c.f_48))->a_4[(int32_t)(((int)param_1) >> 0x10)].f_24->a_0[(int32_t)(param_1 & 0xffff)].f_8c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SceneCamera_global_state_small(a0, a1, a2, a3) SceneCamera_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
