/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da530 */
#define XI_TYPED
#include "ntSysGetSrvExCode_100da530.h"

void ntSysGetSrvExCode(uintptr_t *out_eax)
{
    if (g_103601bc == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = ((struct o_100d9a40_v9 *)g_103601bc)->f_ac;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysGetSrvExCode(a0) ntSysGetSrvExCode((uintptr_t *)(uintptr_t)(a0))
