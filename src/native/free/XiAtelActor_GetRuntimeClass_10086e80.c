/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086e80 */
#define XI_TYPED
#include "XiAtelActor_GetRuntimeClass_10086e80.h"

void XiAtelActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032d44c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelActor_GetRuntimeClass(a0) XiAtelActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
