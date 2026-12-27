/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3880 */
#define XI_TYPED
#include "XiLiftActor_GetBaseClass_100c3880.h"

void XiLiftActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032d44c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetBaseClass(a0) XiLiftActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
