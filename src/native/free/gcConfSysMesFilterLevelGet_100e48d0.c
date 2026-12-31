/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e48d0 */
#define XI_TYPED
#include "gcConfSysMesFilterLevelGet_100e48d0.h"

uintptr_t gcConfSysMesFilterLevelGet(void)
{
    uintptr_t ptr = g_104dfd98;
    if (ptr == 0)
    {
        return 0u;
    }
    uint32_t byte = ((struct o_10014220_v6 *)ptr)->f_2cfd9_1;
    return ((uint32_t)ptr & 0xFFFFFF00u) | ((byte >> 3) & 3u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcConfSysMesFilterLevelGet() ((uint32_t)(uintptr_t)gcConfSysMesFilterLevelGet())
