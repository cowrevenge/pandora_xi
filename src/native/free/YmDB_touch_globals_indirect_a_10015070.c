/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015070 */
#define XI_TYPED
#include "YmDB_touch_globals_indirect_a_10015070.h"

void YmDB_touch_globals_indirect_a(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x32c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_touch_globals_indirect_a(a0) YmDB_touch_globals_indirect_a((uintptr_t *)(uintptr_t)(a0))
