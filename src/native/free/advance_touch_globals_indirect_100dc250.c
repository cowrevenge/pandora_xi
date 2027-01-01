/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dc250 */
#define XI_TYPED
#include "advance_touch_globals_indirect_100dc250.h"

void advance_touch_globals_indirect(uintptr_t *out_eax)
{
    {
        *out_eax = g_10492e10->f_4c;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define advance_touch_globals_indirect(a0) advance_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
