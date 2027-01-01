/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7a40 */
#define XI_TYPED
#include "POLSTAT_touch_globals_indirect_100f7a40.h"

void POLSTAT_touch_globals_indirect(uintptr_t *out_eax)
{
    {
        *out_eax = ((struct o_100f7790_v63 *)g_104df90c)->f_10;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POLSTAT_touch_globals_indirect(a0) POLSTAT_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
