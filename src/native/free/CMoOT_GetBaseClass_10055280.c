/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055280 */
#define XI_TYPED
#include "CMoOT_GetBaseClass_10055280.h"

void CMoOT_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOT_GetBaseClass(a0) CMoOT_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
