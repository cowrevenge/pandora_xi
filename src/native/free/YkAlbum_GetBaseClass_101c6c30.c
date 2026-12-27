/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c6c30 */
#define XI_TYPED
#include "YkAlbum_GetBaseClass_101c6c30.h"

void YkAlbum_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkAlbum_GetBaseClass(a0) YkAlbum_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
