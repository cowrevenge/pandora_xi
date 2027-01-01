/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7b20 */
#define XI_TYPED
#include "POLSTAT_OpenLevelGet_100f7b20.h"

void POLSTAT_OpenLevelGet(uintptr_t *out_eax)
{
    {
        *out_eax = ((struct o_100f7790_v63 *)g_104df90c)->f_38;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_OpenLevelGet(a0) POLSTAT_OpenLevelGet((uintptr_t *)(uintptr_t)(a0))
