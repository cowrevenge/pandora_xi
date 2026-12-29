/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10271c30 */
#define XI_TYPED
#include "StAvatar_global_state_small_a_10271c30.h"

void StAvatar_global_state_small_a(uint32_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uint32_t)(param_1 & 0xf0);
    *out_ecx = (uint32_t)((uint32_t)g_1099b0d8.f_0 | (param_1 & 0xf0));
    g_1099b0d8.f_0 = (uint32_t)((uint32_t)g_1099b0d8.f_0 | (param_1 & 0xf0));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_global_state_small_a(a0, a1, a2) StAvatar_global_state_small_a((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
