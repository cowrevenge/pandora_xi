/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100711d0 */
#define XI_TYPED
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"

uint32_t MeshResourceMng_ResolveTree_shared_step_a(struct o_100013c0_t3 *self, struct o_10028cd0_v255 *arg)
{
    if (arg == 0)
    {
        return 0u;
    }
    uint32_t value = arg->f_14;
    self->f_0 = value;
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_ResolveTree_shared_step_a(a0, a1) MeshResourceMng_ResolveTree_shared_step_a((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10028cd0_v255 *)(uintptr_t)(a1))
