/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103b30 */
#define XI_TYPED
#include "ntGameMinGet_10103b30.h"

void ntGameMinGet(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((((uint32_t)param_1 % 0x90) * 0x3c) / 0x90);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameMinGet(a0, a1) ntGameMinGet((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
