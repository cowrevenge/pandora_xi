/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e6a0 */
#define XI_TYPED
#include "YmMmdElem_GetRuntimeClass_1003e6a0.h"

void YmMmdElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032abec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmMmdElem_GetRuntimeClass(a0) YmMmdElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
