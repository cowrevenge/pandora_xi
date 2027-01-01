/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f9480 */
#define XI_TYPED
#include "gcTrackingList_100f9480.h"

void gcTrackingList(uint32_t param_1, uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        goto L_100f94a3;
    }
    eax = g_104dfd98;
    if (((uint16_t)((struct o_10014220_v6 *)eax)->a_2d694[(int32_t)param_1].f_0) == param_1)
    {
        eax = (uintptr_t)(&((struct o_10014220_v6 *)eax)->a_2d694[(int32_t)param_1]);
        goto L_100f94a5;
    }
L_100f94a3:;
    eax = 0u;
L_100f94a5:;
    {
        *out_eax = (uintptr_t)((struct o_10003710_t3 *)eax);
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcTrackingList(a0, a1) gcTrackingList((a0), (uintptr_t *)(uintptr_t)(a1))
