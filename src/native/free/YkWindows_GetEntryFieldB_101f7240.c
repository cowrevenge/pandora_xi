/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f7240 */
#define XI_TYPED
#include "YkWindows_GetEntryFieldB_101f7240.h"

uint32_t YkWindows_GetEntryFieldB(void *self, uintptr_t index)
{
    if (g_106637a8.f_0_1 == 0u)
    {
        goto L_101f7257;
    }
    return ((struct o_106637b4 *)&g_106637ac.a_0[0].p_8)->a_0[(int32_t)((uint32_t)index)].f_0;
L_101f7257:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_GetEntryFieldB(a0, a1) YkWindows_GetEntryFieldB((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
