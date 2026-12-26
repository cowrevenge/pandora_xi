/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103a90 */
#define XI_TYPED
#include "ntGameMonthGet_10103a90.h"

void ntGameMonthGet(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((int)((((uint64_t)param_1) % 0x12fc00) / 0x19500));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameMonthGet(a0, a1) ntGameMonthGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
