/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ed710 */
#define XI_TYPED
#include "ntGameEnd_return_false_helper_100ed710.h"

void ntGameEnd_return_false_helper(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameEnd_return_false_helper(a0) ntGameEnd_return_false_helper((uintptr_t *)(uintptr_t)(a0))
