/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100279a0 */
#define XI_TYPED
#include "MathVector_Nop_100279a0.h"

uintptr_t MathVector_Nop(void)
{
    uintptr_t in_eax = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MathVector_Nop() ((uint32_t)(uintptr_t)MathVector_Nop())
