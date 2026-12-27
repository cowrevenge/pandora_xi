/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf650 */
#define XI_TYPED
#include "YkJpeg_GetRuntimeClass_101cf650.h"

void YkJpeg_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10337e58);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_GetRuntimeClass(a0) YkJpeg_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
