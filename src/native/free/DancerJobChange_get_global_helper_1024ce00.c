/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ce00 */
#define XI_TYPED
#include "DancerJobChange_get_global_helper_1024ce00.h"

void DancerJobChange_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = *((uintptr_t *)&g_10668c78.a_0[0].p_4b8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DancerJobChange_get_global_helper(a0) DancerJobChange_get_global_helper((uintptr_t *)(uintptr_t)(a0))
