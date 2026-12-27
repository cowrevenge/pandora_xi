/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c770 */
#define XI_TYPED
#include "KzNode_GetBaseClass_1002c770.h"

void KzNode_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzNode_GetBaseClass(a0) KzNode_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
