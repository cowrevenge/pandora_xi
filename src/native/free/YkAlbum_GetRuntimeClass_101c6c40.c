/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c40 */
#define XI_TYPED
#include "YkAlbum_GetRuntimeClass_101c6c40.h"

void YkAlbum_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10337cc0);
    *out_eax = (uintptr_t)(&g_10337cc0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkAlbum_GetRuntimeClass(a0) YkAlbum_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
