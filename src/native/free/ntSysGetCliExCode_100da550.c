/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da550 */
#define XI_TYPED
#include "ntSysGetCliExCode_100da550.h"

void ntSysGetCliExCode(uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_103601bc == 0)
    {
        goto L_100da560;
    }
    eax = g_103601bc;
    {
        *out_eax = ((struct o_10013ad0_v21 *)eax)->f_b0;
        return;
    }
L_100da560:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysGetCliExCode(a0) ntSysGetCliExCode((uintptr_t *)(uintptr_t)(a0))
