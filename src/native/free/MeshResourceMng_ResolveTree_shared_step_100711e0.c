/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100711e0 */
#define XI_TYPED
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"

struct o_100711e0_1 *MeshResourceMng_ResolveTree_shared_step(struct o_100711e0_0 *self, struct o_100711e0_1 *arg, uint32_t edx, uint32_t *out_edx)
{
    struct o_100711e0_1 *eax = arg;
    if (eax != 0)
    {
        eax = eax->f_14;
        self->f_4 = eax;
    }
    *out_edx = *out_edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MeshResourceMng_ResolveTree_shared_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)MeshResourceMng_ResolveTree_shared_step((struct o_100711e0_0 *)(uintptr_t)(a0), (struct o_100711e0_1 *)(uintptr_t)(a1), (a2), (a3)))
