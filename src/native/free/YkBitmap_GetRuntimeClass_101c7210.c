/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7210 */
#define XI_TYPED
#include "YkBitmap_GetRuntimeClass_101c7210.h"

void YkBitmap_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10337d00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkBitmap_GetRuntimeClass(a0) YkBitmap_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
