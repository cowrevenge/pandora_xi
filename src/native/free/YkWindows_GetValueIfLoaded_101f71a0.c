/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f71a0 */
#define XI_TYPED
#include "YkWindows_GetValueIfLoaded_101f71a0.h"

uint32_t YkWindows_GetValueIfLoaded(void)
{
    uint8_t byte = (uint8_t)g_106637a8.f_0_1;
    uint32_t value = g_106637e0;
    return (byte != 0u) ? value : 0u;
    return 0u;
}
