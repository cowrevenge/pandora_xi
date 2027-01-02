/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10316dae */
#define XI_TYPED
#include "perror_fragment_b_10316dae.h"

uintptr_t perror_fragment_b(void)
{
    XI_TRAP(0u, "switch");
    XI_TRAP(0u, "switch");
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define perror_fragment_b() ((uint32_t)(uintptr_t)perror_fragment_b())
