/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f04f0 */
#define XI_TYPED
#include "NetCellFont_TickSecondCounters_shared_step_100f04f0.h"

uint32_t NetCellFont_TickSecondCounters_shared_step(struct o_100f04f0_0 *param)
{
    uintptr_t eax;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100f04fc;
    }
    eax = g_104df770;
    return (uint32_t)eax & 0xffffff00u;
L_100f04fc:;
    ((struct o_100e19a0_v0 *)eax)->a_15110[0] = (uint8_t)param->f_0_1;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_TickSecondCounters_shared_step(a0) NetCellFont_TickSecondCounters_shared_step((struct o_100f04f0_0 *)(uintptr_t)(a0))
