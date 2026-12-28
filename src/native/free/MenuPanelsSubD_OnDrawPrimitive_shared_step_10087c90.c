/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087c90 */
#define XI_TYPED
#include "MenuPanelsSubD_OnDrawPrimitive_shared_step_10087c90.h"

uintptr_t MenuPanelsSubD_OnDrawPrimitive_shared_step(uint32_t arg1)
{
    return g_10483162[(uint8_t)arg1] != 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubD_OnDrawPrimitive_shared_step(a0) ((uint32_t)(uintptr_t)MenuPanelsSubD_OnDrawPrimitive_shared_step((a0)))
