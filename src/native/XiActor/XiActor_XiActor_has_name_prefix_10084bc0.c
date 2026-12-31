/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084bc0 */
#define XI_TYPED
#include "XiActor_XiActor_has_name_prefix_10084bc0.h"

uint32_t XiActor_XiActor_has_name_prefix(struct o_10084bc0_0 *self, uint32_t ecx, uintptr_t *out_ecx)
{
    uintptr_t eax = 0u;
    eax = self->a_34[15];
    if (eax == 0)
    {
        return 0u;
    }
    *out_ecx = 0u;
    uint16_t w = ((struct o_10084bc0_v0 *)eax)->f_210;
    uint32_t cl = (w != 0u) ? 1u : 0u;
    *out_ecx = cl;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | cl;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_has_name_prefix(a0, a1, a2) XiActor_XiActor_has_name_prefix((struct o_10084bc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
