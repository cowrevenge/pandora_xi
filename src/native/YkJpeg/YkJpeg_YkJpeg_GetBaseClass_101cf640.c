/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf640 */
#define XI_TYPED
#include "YkJpeg_YkJpeg_GetBaseClass_101cf640.h"

void YkJpeg_YkJpeg_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkJpeg_YkJpeg_GetBaseClass(a0) YkJpeg_YkJpeg_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
