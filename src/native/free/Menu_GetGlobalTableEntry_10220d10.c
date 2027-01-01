/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220d10 */
#define XI_TYPED
#include "Menu_GetGlobalTableEntry_10220d10.h"

void Menu_GetGlobalTableEntry(uint32_t param_1, uintptr_t *out_eax)
{
    if ((*((struct o_10003710_t3 ****)&g_10621838.f_bc)) == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(*(*((struct o_10003710_t3 ****)&g_10621838.f_bc)))[(int32_t)param_1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Menu_GetGlobalTableEntry(a0, a1) Menu_GetGlobalTableEntry((a0), (uintptr_t *)(uintptr_t)(a1))
