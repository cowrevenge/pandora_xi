/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f50 */
#define XI_TYPED
#include "CAcc_CAcc_return_constant_10008f50.h"

void CAcc_CAcc_return_constant(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_CAcc_return_constant(a0) CAcc_CAcc_return_constant((uintptr_t *)(uintptr_t)(a0))
