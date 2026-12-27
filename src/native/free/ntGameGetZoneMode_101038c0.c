/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101038c0 */
#define XI_TYPED
#include "ntGameGetZoneMode_101038c0.h"

void ntGameGetZoneMode(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameGetZoneMode(a0) ntGameGetZoneMode((uintptr_t *)(uintptr_t)(a0))
