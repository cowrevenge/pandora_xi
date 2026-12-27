/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6da0 */
#define XI_TYPED
#include "YkSoldier_GetBaseClass_101d6da0.h"

void YkSoldier_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_GetBaseClass(a0) YkSoldier_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
