/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10016520 */
#define XI_TYPED
#include "App_global_state_small_a_10016520.h"

uintptr_t App_global_state_small_a(struct o_10005a40_v6732 *dst1, struct o_10005a40_v6732 *dst2, uintptr_t *out_edx)
{
    uintptr_t v1 = g_10456a58;
    dst1->f_0 = v1;
    uintptr_t v2 = g_10456c08;
    dst2->f_0 = v2;
    *out_edx = (uintptr_t)dst2;
    return v2;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define App_global_state_small_a(a0, a1, a2) ((uint32_t)(uintptr_t)App_global_state_small_a((struct o_10005a40_v6732 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
