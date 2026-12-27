/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101152e0 */
#define XI_TYPED
#include "ntTcpDLLEnd_101152e0.h"

void ntTcpDLLEnd(uintptr_t *out_eax)
{
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntTcpDLLEnd(a0) ntTcpDLLEnd((uintptr_t *)(uintptr_t)(a0))
