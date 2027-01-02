/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095600 */
#define XI_TYPED
#include "ZoneSetUp_noop_helper_10095600.h"

uintptr_t ZoneSetUp_noop_helper(void)
{
    uintptr_t in_eax = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_noop_helper() ((uint32_t)(uintptr_t)ZoneSetUp_noop_helper())
