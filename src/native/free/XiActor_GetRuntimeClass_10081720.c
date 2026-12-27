/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081720 */
#define XI_TYPED
#include "XiActor_GetRuntimeClass_10081720.h"

void XiActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032cf7c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetRuntimeClass(a0) XiActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
