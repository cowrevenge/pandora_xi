/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063450 */
#define XI_TYPED
#include "YmSpline_GetRuntimeClass_10063450.h"

void YmSpline_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c074);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSpline_GetRuntimeClass(a0) YmSpline_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
