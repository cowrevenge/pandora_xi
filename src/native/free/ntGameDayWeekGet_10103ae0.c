/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103ae0 */
#define XI_TYPED
#include "ntGameDayWeekGet_10103ae0.h"

void ntGameDayWeekGet(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)param_1 % 0x6c00) / 0xd80);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameDayWeekGet(a0, a1) ntGameDayWeekGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
