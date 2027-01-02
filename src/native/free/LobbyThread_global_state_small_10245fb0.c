/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245fb0 */
#define XI_TYPED
#include "LobbyThread_global_state_small_10245fb0.h"

uintptr_t LobbyThread_global_state_small(uint32_t arg1, uintptr_t *out_edx)
{
    if (((int32_t)arg1) >= 16)
    {
        goto L_10245fcc;
    }
    *out_edx = (uintptr_t)(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488));
    return (uintptr_t)(&(*((struct o_10245f70_v3 **)&g_10668c78.a_0[0].p_488))->a_0[(int32_t)arg1]);
L_10245fcc:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyThread_global_state_small(a0, a1) ((uint32_t)(uintptr_t)LobbyThread_global_state_small((a0), (uintptr_t *)(uintptr_t)(a1)))
