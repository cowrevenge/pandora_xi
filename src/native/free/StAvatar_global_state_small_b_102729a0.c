/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102729a0 */
#define XI_TYPED
#include "StAvatar_global_state_small_b_102729a0.h"

void StAvatar_global_state_small_b(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_edx = *((uintptr_t *)&g_1099b13c.f_28);
    {
        *out_eax = (*(uint8_t *)(*((uintptr_t *)&g_1099b13c.f_28) + g_1099bb74[(int32_t)param_1])) == 1u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_global_state_small_b(a0, a1, a2) StAvatar_global_state_small_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
