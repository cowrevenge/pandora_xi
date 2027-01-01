/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e160 */
#define XI_TYPED
#include "chasmLinkAdd_compute_helper_1027e160.h"

void chasmLinkAdd_compute_helper(struct o_100057d0_v234 *param_1, uint32_t param_2)
{
    param_1->f_c = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define chasmLinkAdd_compute_helper(a0, a1) chasmLinkAdd_compute_helper((struct o_100057d0_v234 *)(uintptr_t)(a0), (a1))
