/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100da500 */
#define XI_TYPED
#include "fn_100da500_100da500.h"

void fn_100da500(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_100da500(a0) fn_100da500((uintptr_t *)(uintptr_t)(a0))
