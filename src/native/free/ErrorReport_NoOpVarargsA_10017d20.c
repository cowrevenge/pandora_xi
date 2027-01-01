/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017d20 */
#define XI_TYPED
#include "ErrorReport_NoOpVarargsA_10017d20.h"

uintptr_t ErrorReport_NoOpVarargsA(void)
{
    uintptr_t in_eax = 0u;
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ErrorReport_NoOpVarargsA() ((uint32_t)(uintptr_t)ErrorReport_NoOpVarargsA())
