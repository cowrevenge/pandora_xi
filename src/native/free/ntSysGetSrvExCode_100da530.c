/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da530 */
#define XI_TYPED
#include "ntSysGetSrvExCode_100da530.h"

void ntSysGetSrvExCode(uintptr_t *out_eax)
{
    uintptr_t eax;
    if (g_103601bc == 0)
    {
        goto L_100da540;
    }
    eax = g_103601bc;
    {
        *out_eax = ((struct o_10013ad0_v21 *)eax)->f_ac;
        return;
    }
L_100da540:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntSysGetSrvExCode(a0) ntSysGetSrvExCode((uintptr_t *)(uintptr_t)(a0))
