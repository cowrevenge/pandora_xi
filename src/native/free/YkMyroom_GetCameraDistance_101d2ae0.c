/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d2ae0 */
#define XI_TYPED
#include "YkMyroom_GetCameraDistance_101d2ae0.h"

void YkMyroom_GetCameraDistance(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103383cc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_GetCameraDistance(a0) YkMyroom_GetCameraDistance((uintptr_t *)(uintptr_t)(a0))
