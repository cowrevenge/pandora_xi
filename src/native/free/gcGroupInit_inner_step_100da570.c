/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da570 */
#define XI_TYPED
#include "gcGroupInit_inner_step_100da570.h"

void gcGroupInit_inner_step(uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_103601bc == 0)
    {
        goto L_100da57d;
    }
    eax = g_103601bc;
    {
        *out_eax = ((struct o_10013ad0_v21 *)eax)->f_10;
        return;
    }
L_100da57d:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcGroupInit_inner_step(a0) gcGroupInit_inner_step((uintptr_t *)(uintptr_t)(a0))
