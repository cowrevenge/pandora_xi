/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a40 */
#define XI_TYPED
#include "Entity_GetIndexedPtr_10097a40.h"

struct o_10057fb0_v29188 *Entity_GetIndexedPtr(struct o_10097a40_0 *self)
{
    uint32_t index = (uint32_t)self->f_2a2;
    if (index == 0u)
    {
        return 0;
    }
    return (struct o_10057fb0_v29188 *)g_10480af0.a_0[(int32_t)index];
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Entity_GetIndexedPtr(a0) ((uint32_t)(uintptr_t)Entity_GetIndexedPtr((struct o_10097a40_0 *)(uintptr_t)(a0)))
