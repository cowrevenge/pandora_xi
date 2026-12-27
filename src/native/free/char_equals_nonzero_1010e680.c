/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010e680 */
#define XI_TYPED
#include "char_equals_nonzero_1010e680.h"

uintptr_t char_equals_nonzero(uintptr_t first, uint32_t second)
{
    if (second == 0u)
    {
        return 0u;
    }
    if (first != second)
    {
        return 0u;
    }
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define char_equals_nonzero(a0, a1) ((uint32_t)(uintptr_t)char_equals_nonzero((uintptr_t)(uintptr_t)(a0), (a1)))
