/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071d70 */
#define XI_TYPED
#include "YmResource_GetRuntimeClass_10071d70.h"

void YmResource_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c46c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_GetRuntimeClass(a0) YmResource_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
