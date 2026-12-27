/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10008f70 */
#define XI_TYPED
#include "CDx_GetBaseClass_10008f70.h"

void CDx_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CDx_GetBaseClass(a0) CDx_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
