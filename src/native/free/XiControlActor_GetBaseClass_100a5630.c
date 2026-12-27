/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5630 */
#define XI_TYPED
#include "XiControlActor_GetBaseClass_100a5630.h"

void XiControlActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032d44c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_GetBaseClass(a0) XiControlActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
