/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e48b0 */
#define XI_TYPED
#include "NetCellFont_global_state_small_100e48b0.h"

uint32_t NetCellFont_global_state_small(void)
{
    uintptr_t p = g_104dfd98;
    if (p == 0)
    {
        return 0u;
    }
    return ((uint32_t)p & 0xFFFFFF00u) | (((struct o_10014220_v6 *)p)->f_2cfd9_1 & 1u);
    return 0u;
}
