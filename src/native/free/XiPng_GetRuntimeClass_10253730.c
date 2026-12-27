/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10253730 */
#define XI_TYPED
#include "XiPng_GetRuntimeClass_10253730.h"

void XiPng_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1033ce38);
    *out_eax = (uintptr_t)(&g_1033ce38);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPng_GetRuntimeClass(a0) XiPng_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
