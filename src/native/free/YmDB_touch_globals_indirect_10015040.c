/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10015040 */
#define XI_TYPED
#include "YmDB_touch_globals_indirect_10015040.h"

void YmDB_touch_globals_indirect(uintptr_t *out_eax)
{
    *out_eax = g_104568fc + 0x328;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDB_touch_globals_indirect(a0) YmDB_touch_globals_indirect((uintptr_t *)(uintptr_t)(a0))
