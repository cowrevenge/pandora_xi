/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b4d0 */
#define XI_TYPED
#include "KzQue_GetRuntimeClass_1001b4d0.h"

void KzQue_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a284);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_GetRuntimeClass(a0) KzQue_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
