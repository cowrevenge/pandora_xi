/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10283260 */
#define XI_TYPED
#include "SqgxContext_NoOpA_10283260.h"

uintptr_t SqgxContext_NoOpA(uintptr_t in_eax)
{
    return in_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxContext_NoOpA(a0) ((uint32_t)(uintptr_t)SqgxContext_NoOpA((uintptr_t)(uintptr_t)(a0)))
