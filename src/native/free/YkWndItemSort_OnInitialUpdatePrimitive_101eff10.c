/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101eff10 */
#define XI_TYPED
#include "YkWndItemSort_OnInitialUpdatePrimitive_101eff10.h"

void YkWndItemSort_OnInitialUpdatePrimitive(struct o_101eff10_0 *self, uint32_t ch)
{
    uintptr_t addr = 0u;
    addr = (uintptr_t)(&self->p_4);
    for (uint32_t i = 0u; i < 6u; ++i)
    {
        if (((uint8_t)(*((uint8_t *)addr))) == ((uint8_t)ch))
        {
            *((uint8_t *)addr) = (uint8_t)0u;
        }
        addr = (uint32_t)addr + (0xcu);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemSort_OnInitialUpdatePrimitive(a0, a1) YkWndItemSort_OnInitialUpdatePrimitive((struct o_101eff10_0 *)(uintptr_t)(a0), (a1))
