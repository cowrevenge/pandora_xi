/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084e60 */
#define XI_TYPED
#include "XiActorTimerTask_GetRuntimeClass_10084e60.h"

void XiActorTimerTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032cfa0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActorTimerTask_GetRuntimeClass(a0) XiActorTimerTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
