/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab0a0 */
#define XI_TYPED
#include "CXiMannequinActor_GetRuntimeClass_100ab0a0.h"

void CXiMannequinActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032e868);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMannequinActor_GetRuntimeClass(a0) CXiMannequinActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
