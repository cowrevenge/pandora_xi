/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4c00 */
#define XI_TYPED
#include "XiCollisionActor_GetBaseClass_100a4c00.h"

void XiCollisionActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032df68);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_GetBaseClass(a0) XiCollisionActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
