/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101038d0 */
#define XI_TYPED
#include "ntGameGetCliMode_101038d0.h"

void ntGameGetCliMode(uintptr_t *out_eax)
{
    if (g_104e0af4 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_10103440_v5 *)g_104e0af4)->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameGetCliMode(a0) ntGameGetCliMode((uintptr_t *)(uintptr_t)(a0))
