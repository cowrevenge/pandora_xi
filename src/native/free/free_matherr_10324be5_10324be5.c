/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10324be5 */
#define XI_TYPED
#include "free_matherr_10324be5_10324be5.h"

void free_matherr_10324be5(uintptr_t *out_eax)
{
    *out_eax = 0u;
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_matherr_10324be5(a0) free_matherr_10324be5((uintptr_t *)(uintptr_t)(a0))
