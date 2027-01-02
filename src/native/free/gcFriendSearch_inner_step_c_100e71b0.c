/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e71b0 */
#define XI_TYPED
#include "gcFriendSearch_inner_step_c_100e71b0.h"

void gcFriendSearch_inner_step_c(struct o_100e71b0_0 *param_1, struct o_100e71b0_1 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->f_cc) - ((uint32_t)param_2->f_cc_1))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcFriendSearch_inner_step_c(a0, a1, a2) gcFriendSearch_inner_step_c((struct o_100e71b0_0 *)(uintptr_t)(a0), (struct o_100e71b0_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
