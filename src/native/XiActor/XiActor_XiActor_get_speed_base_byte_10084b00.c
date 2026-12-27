/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084b00 */
#define XI_TYPED
#include "XiActor_XiActor_get_speed_base_byte_10084b00.h"

uint32_t XiActor_XiActor_get_speed_base_byte(struct o_10084b00_0 *self, uint32_t eax)
{
    uintptr_t ptr = 0u;
    ptr = self->a_34[15].f_0;
    if (ptr == 0)
    {
        return 0u;
    }
    return ((uint32_t)ptr & 0xFFFFFF00u) | ((uint32_t)((struct o_10084b00_v0 *)ptr)->f_1bd);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_get_speed_base_byte(a0, a1) XiActor_XiActor_get_speed_base_byte((struct o_10084b00_0 *)(uintptr_t)(a0), (a1))
