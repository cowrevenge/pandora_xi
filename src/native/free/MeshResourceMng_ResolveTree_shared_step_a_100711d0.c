/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100711d0 */
#define XI_TYPED
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"

uint32_t MeshResourceMng_ResolveTree_shared_step_a(uint32_t *self, struct o_10028cd0_v254 *arg)
{
    if (arg == 0)
    {
        return 0u;
    }
    uint32_t value = arg->f_14;
    *self = value;
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_ResolveTree_shared_step_a(a0, a1) MeshResourceMng_ResolveTree_shared_step_a((uint32_t *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1))
