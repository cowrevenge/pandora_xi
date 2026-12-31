/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316dab */
#define XI_TYPED
#include "perror_fragment_10316dab.h"
#include "perror_fragment_b_10316dae.h"

void perror_fragment(uintptr_t in_zf)
{
    if (!in_zf)
    {
        perror_fragment_b();
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment(a0) perror_fragment((uintptr_t)(uintptr_t)(a0))
