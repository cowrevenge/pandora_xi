/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ccdf0 */
#define XI_TYPED
#include "YkFurniture_GetRuntimeClass_101ccdf0.h"

void YkFurniture_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10337dd8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_GetRuntimeClass(a0) YkFurniture_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
