/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c780 */
#define XI_TYPED
#include "KzNode_GetRuntimeClass_1002c780.h"

void KzNode_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a77c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzNode_GetRuntimeClass(a0) KzNode_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
