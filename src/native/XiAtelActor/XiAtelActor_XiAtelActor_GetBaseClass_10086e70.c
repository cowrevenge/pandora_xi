/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10086e70 */
#define XI_TYPED
#include "XiAtelActor_XiAtelActor_GetBaseClass_10086e70.h"

void XiAtelActor_XiAtelActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032cf7c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelActor_XiAtelActor_GetBaseClass(a0) XiAtelActor_XiAtelActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
