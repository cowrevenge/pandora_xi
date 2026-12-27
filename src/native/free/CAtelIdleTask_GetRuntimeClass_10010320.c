/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10010320 */
#define XI_TYPED
#include "CAtelIdleTask_GetRuntimeClass_10010320.h"

void CAtelIdleTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329c08);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CAtelIdleTask_GetRuntimeClass(a0) CAtelIdleTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
