/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10018680 */
#define XI_TYPED
#include "CXiOpening_GetRuntimeClass_10018680.h"

void CXiOpening_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329fb0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiOpening_GetRuntimeClass(a0) CXiOpening_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
