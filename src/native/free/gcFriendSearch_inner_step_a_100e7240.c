/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e7240 */
#define XI_TYPED
#include "gcFriendSearch_inner_step_a_100e7240.h"

void gcFriendSearch_inner_step_a(struct o_100e7240_0 *param_1, struct o_100e7240_1 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_d0) - ((uint32_t)param_2->f_d0_1))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearch_inner_step_a(a0, a1, a2) gcFriendSearch_inner_step_a((struct o_100e7240_0 *)(uintptr_t)(a0), (struct o_100e7240_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
