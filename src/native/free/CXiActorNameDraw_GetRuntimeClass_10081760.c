/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081760 */
#define XI_TYPED
#include "CXiActorNameDraw_GetRuntimeClass_10081760.h"

void CXiActorNameDraw_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032cf94);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActorNameDraw_GetRuntimeClass(a0) CXiActorNameDraw_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
