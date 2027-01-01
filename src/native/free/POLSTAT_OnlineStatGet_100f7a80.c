/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a80 */
#define XI_TYPED
#include "POLSTAT_OnlineStatGet_100f7a80.h"

void POLSTAT_OnlineStatGet(uintptr_t *out_eax)
{
    {
        *out_eax = ((struct o_100f7790_v63 *)g_104df90c)->f_c;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_OnlineStatGet(a0) POLSTAT_OnlineStatGet((uintptr_t *)(uintptr_t)(a0))
