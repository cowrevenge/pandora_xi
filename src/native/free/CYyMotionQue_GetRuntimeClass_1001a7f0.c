/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a7f0 */
#define XI_TYPED
#include "CYyMotionQue_GetRuntimeClass_1001a7f0.h"

void CYyMotionQue_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a1b0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMotionQue_GetRuntimeClass(a0) CYyMotionQue_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
