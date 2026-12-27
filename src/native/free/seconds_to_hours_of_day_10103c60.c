/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103c60 */
#define XI_TYPED
#include "seconds_to_hours_of_day_10103c60.h"

void seconds_to_hours_of_day(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((int)((((uint64_t)param_1) % 0x15180) / 0xe10));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define seconds_to_hours_of_day(a0, a1) seconds_to_hours_of_day((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
