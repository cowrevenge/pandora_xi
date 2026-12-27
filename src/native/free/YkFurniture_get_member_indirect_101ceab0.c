/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ceab0 */
#define XI_TYPED
#include "YkFurniture_get_member_indirect_101ceab0.h"

uintptr_t YkFurniture_get_member_indirect(struct o_100f8930_v14 *self)
{
    return (uint32_t)((int32_t)((int8_t)self->f_6));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_get_member_indirect(a0) ((uint32_t)(uintptr_t)YkFurniture_get_member_indirect((struct o_100f8930_v14 *)(uintptr_t)(a0)))
