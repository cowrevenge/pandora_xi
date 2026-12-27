/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071d60 */
#define XI_TYPED
#include "YmResource_YmResource_GetBaseClass_10071d60.h"

void YmResource_YmResource_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_YmResource_GetBaseClass(a0) YmResource_YmResource_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
