/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3dc0 */
#define XI_TYPED
#include "XiModelActor_GetBaseClass_100c3dc0.h"

void XiModelActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032df68);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_GetBaseClass(a0) XiModelActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
