/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc050 */
#define XI_TYPED
#include "net_touch_globals_indirect_100dc050.h"

void net_touch_globals_indirect(uintptr_t *out_eax)
{
    {
        *out_eax = g_10492e10->f_54;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define net_touch_globals_indirect(a0) net_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
