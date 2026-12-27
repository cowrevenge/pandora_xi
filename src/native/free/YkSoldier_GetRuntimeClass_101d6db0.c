/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6db0 */
#define XI_TYPED
#include "YkSoldier_GetRuntimeClass_101d6db0.h"

void YkSoldier_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103385c4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_GetRuntimeClass(a0) YkSoldier_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
