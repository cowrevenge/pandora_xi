/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9630 */
#define XI_TYPED
#include "FsSleeper_reset_101b9630.h"

void FsSleeper_reset(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSleeper_reset(a0) FsSleeper_reset((uintptr_t *)(uintptr_t)(a0))
