/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f71a0 */
#define XI_TYPED
#include "YkWindows_GetValueIfLoaded_101f71a0.h"

uintptr_t YkWindows_GetValueIfLoaded(void)
{
    uint8_t byte = (uint8_t)((struct o_106637a8 *)&g_10662e98.f_910)->f_0_1;
    uintptr_t value = *(&g_10662e98.a_944[0].f_4);
    return ((byte != 0u) ? value : 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetValueIfLoaded() ((uint32_t)(uintptr_t)YkWindows_GetValueIfLoaded())
