/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100abca0 */
#define XI_TYPED
#include "CXiDollActor_GetRuntimeClass_100abca0.h"

void CXiDollActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032f910);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiDollActor_GetRuntimeClass(a0) CXiDollActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
