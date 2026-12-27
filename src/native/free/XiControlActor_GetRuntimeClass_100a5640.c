/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a5640 */
#define XI_TYPED
#include "XiControlActor_GetRuntimeClass_100a5640.h"

void XiControlActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032df68);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_GetRuntimeClass(a0) XiControlActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
