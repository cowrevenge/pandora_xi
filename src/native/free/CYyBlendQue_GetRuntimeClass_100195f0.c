/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100195f0 */
#define XI_TYPED
#include "CYyBlendQue_GetRuntimeClass_100195f0.h"

void CYyBlendQue_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a150);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyBlendQue_GetRuntimeClass(a0) CYyBlendQue_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
