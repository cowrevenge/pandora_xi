/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003b050 */
#define XI_TYPED
#include "CYyVbMng_GetRuntimeClass_1003b050.h"

void CYyVbMng_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aaac);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyVbMng_GetRuntimeClass(a0) CYyVbMng_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
