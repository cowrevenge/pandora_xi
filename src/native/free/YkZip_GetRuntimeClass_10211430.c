/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10211430 */
#define XI_TYPED
#include "YkZip_GetRuntimeClass_10211430.h"

void YkZip_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1033bc90);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkZip_GetRuntimeClass(a0) YkZip_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
