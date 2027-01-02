/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d71e0 */
#define XI_TYPED
#include "YkSoldierSubA_OnCreate_101d71e0.h"

uint32_t YkSoldierSubA_OnCreate(struct o_101d71e0_0 *self, uint32_t value)
{
    if (((int32_t)value) < 0)
    {
        return value;
    }
    if (((int32_t)value) >= 2)
    {
        return value;
    }
    self->a_0[0].f_14_2 = (uint16_t)((uint16_t)value);
    return value;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldierSubA_OnCreate(a0, a1) YkSoldierSubA_OnCreate((struct o_101d71e0_0 *)(uintptr_t)(a0), (a1))
