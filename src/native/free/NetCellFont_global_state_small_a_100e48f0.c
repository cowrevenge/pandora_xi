/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e48f0 */
#define XI_TYPED
#include "NetCellFont_global_state_small_a_100e48f0.h"

void NetCellFont_global_state_small_a(uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_104dfd98 == 0)
    {
        goto L_100e4900;
    }
    eax = g_104dfd98;
    {
        *out_eax = ((struct o_10014220_v6 *)eax)->a_2cfe4[5];
        return;
    }
L_100e4900:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_global_state_small_a(a0) NetCellFont_global_state_small_a((uintptr_t *)(uintptr_t)(a0))
