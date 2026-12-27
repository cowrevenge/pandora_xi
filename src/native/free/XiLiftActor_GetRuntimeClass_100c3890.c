/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3890 */
#define XI_TYPED
#include "XiLiftActor_GetRuntimeClass_100c3890.h"

void XiLiftActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10330278);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiLiftActor_GetRuntimeClass(a0) XiLiftActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
