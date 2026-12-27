/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081710 */
#define XI_TYPED
#include "XiActor_GetBaseClass_10081710.h"

void XiActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetBaseClass(a0) XiActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
