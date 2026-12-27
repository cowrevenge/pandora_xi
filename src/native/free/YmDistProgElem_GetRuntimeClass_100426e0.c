/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100426e0 */
#define XI_TYPED
#include "YmDistProgElem_GetRuntimeClass_100426e0.h"

void YmDistProgElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aeec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmDistProgElem_GetRuntimeClass(a0) YmDistProgElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
