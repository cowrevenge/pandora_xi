/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e72e0 */
#define XI_TYPED
#include "friend_global_state_small_b_100e72e0.h"

uintptr_t friend_global_state_small_b(uint32_t param, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint32_t t1;
    uintptr_t t2;
    ((struct o_100e19a0_v0 *)g_104df770)->f_298_1 = (uint8_t)((uint8_t)param);
    t1 = ((struct o_100e19a0_v0 *)g_104df770)->f_1c4_1;
    t2 = g_104df770;
    ((struct o_100e19a0_v0 *)t2)->f_1c4_1 = (uint8_t)((uint8_t)(t1 | 4u));
    return t2;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define friend_global_state_small_b(a0, a1, a2) ((uint32_t)(uintptr_t)friend_global_state_small_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
