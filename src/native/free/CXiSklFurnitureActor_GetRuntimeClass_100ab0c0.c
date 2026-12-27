/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab0c0 */
#define XI_TYPED
#include "CXiSklFurnitureActor_GetRuntimeClass_100ab0c0.h"

void CXiSklFurnitureActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e874);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSklFurnitureActor_GetRuntimeClass(a0) CXiSklFurnitureActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
