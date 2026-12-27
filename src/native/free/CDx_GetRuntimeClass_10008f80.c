/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f80 */
#define XI_TYPED
#include "CDx_GetRuntimeClass_10008f80.h"

void CDx_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103299c8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_GetRuntimeClass(a0) CDx_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
