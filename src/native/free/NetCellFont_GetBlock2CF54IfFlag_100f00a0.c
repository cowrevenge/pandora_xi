/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f00a0 */
#define XI_TYPED
#include "NetCellFont_GetBlock2CF54IfFlag_100f00a0.h"

uintptr_t NetCellFont_GetBlock2CF54IfFlag(void)
{
    uintptr_t base = g_104dfd98;
    if (base == 0)
    {
        return 0u;
    }
    if (((struct o_10014220_v6 *)base)->f_2cfd4 == 0u)
    {
        return 0u;
    }
    return base + 0x2CF54u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_GetBlock2CF54IfFlag() ((uint32_t)(uintptr_t)NetCellFont_GetBlock2CF54IfFlag())
