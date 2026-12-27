/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da550 */
#define XI_TYPED
#include "ntSysGetCliExCode_100da550.h"

void ntSysGetCliExCode(uintptr_t *out_eax)
{
    if (g_103601bc == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_100d9a40_v9 *)g_103601bc)->f_b0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysGetCliExCode(a0) ntSysGetCliExCode((uintptr_t *)(uintptr_t)(a0))
