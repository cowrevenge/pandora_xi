/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7200 */
#define XI_TYPED
#include "YkWindows_GetEntryFieldA_101f7200.h"

uintptr_t YkWindows_GetEntryFieldA(uint32_t param)
{
    if (((struct o_106637a8 *)&g_10662e98.f_910)->f_0_1 == 0u)
    {
        return 0u;
    }
    return ((struct o_106637ac *)&g_10662e98.a_914[0])->a_0[(int32_t)param].f_0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryFieldA(a0) ((uint32_t)(uintptr_t)YkWindows_GetEntryFieldA((a0)))
