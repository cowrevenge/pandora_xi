/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084460 */
#define XI_TYPED
#include "XiActor_XiActor_read_members_a_10084460.h"

uintptr_t XiActor_XiActor_read_members_a(struct o_10084460_0 *self)
{
    uintptr_t p = 0u;
    p = (uintptr_t)self->f_70;
    if (((struct o_10084460_v0 *)p) == 0)
    {
        return *(&g_1047d600.a_18[0]);
    }
    return (uint32_t)((uint32_t)((uint32_t)((int32_t)((int8_t)((struct o_10084460_v0 *)p)->f_f6_1))));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_read_members_a(a0) ((uint32_t)(uintptr_t)XiActor_XiActor_read_members_a((struct o_10084460_0 *)(uintptr_t)(a0)))
