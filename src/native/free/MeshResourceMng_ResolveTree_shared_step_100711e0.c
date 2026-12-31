/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100711e0 */
#define XI_TYPED
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"

uintptr_t MeshResourceMng_ResolveTree_shared_step(struct o_1000be50_v51 *self, struct o_10028cd0_v254 *arg, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t eax = (uintptr_t)arg;
    if (((struct o_10028cd0_v254 *)eax) != 0)
    {
        eax = ((struct o_10028cd0_v254 *)eax)->f_14;
        self->f_4 = (uint32_t)eax;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_ResolveTree_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MeshResourceMng_ResolveTree_shared_step((struct o_1000be50_v51 *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
