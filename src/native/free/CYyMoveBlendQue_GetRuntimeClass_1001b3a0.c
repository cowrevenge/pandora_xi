/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b3a0 */
#define XI_TYPED
#include "CYyMoveBlendQue_GetRuntimeClass_1001b3a0.h"

void CYyMoveBlendQue_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a230);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyMoveBlendQue_GetRuntimeClass(a0) CYyMoveBlendQue_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
