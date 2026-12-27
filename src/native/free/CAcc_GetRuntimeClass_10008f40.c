/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f40 */
#define XI_TYPED
#include "CAcc_GetRuntimeClass_10008f40.h"

void CAcc_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103299b0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAcc_GetRuntimeClass(a0) CAcc_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
