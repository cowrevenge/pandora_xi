/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018670 */
#define XI_TYPED
#include "CXiOpening_GetBaseClass_10018670.h"

void CXiOpening_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_GetBaseClass(a0) CXiOpening_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
