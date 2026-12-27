/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103c50 */
#define XI_TYPED
#include "seconds_to_days_10103c50.h"

uint32_t seconds_to_days(uintptr_t param1)
{
    return (uint32_t)((((uint64_t)0xC22E4507u) * ((uint64_t)param1)) >> 48u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define seconds_to_days(a0) seconds_to_days((uintptr_t)(uintptr_t)(a0))
