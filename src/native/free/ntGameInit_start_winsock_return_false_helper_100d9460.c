/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d9460 */
#define XI_TYPED
#include "ntGameInit_start_winsock_return_false_helper_100d9460.h"

void ntGameInit_start_winsock_return_false_helper(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameInit_start_winsock_return_false_helper(a0) ntGameInit_start_winsock_return_false_helper((uintptr_t *)(uintptr_t)(a0))
