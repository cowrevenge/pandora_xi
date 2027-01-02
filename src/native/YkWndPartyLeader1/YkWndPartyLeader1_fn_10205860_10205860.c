/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10205860 */
#define XI_TYPED
#include "YkWndPartyLeader1_fn_10205860_10205860.h"

void YkWndPartyLeader1_fn_10205860(struct o_100224d0_v1167 **param_1, uint32_t param_2, uint32_t param_3, uint32_t in_eax, uintptr_t *out_edx)
{
    if (param_2 == 5)
    {
        XI_CALL((uintptr_t)(*param_1)->f_44, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)param_3);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndPartyLeader1_fn_10205860(a0, a1, a2, a3, a4) YkWndPartyLeader1_fn_10205860((struct o_100224d0_v1167 **)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
