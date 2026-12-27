/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074730 */
#define XI_TYPED
#include "YmTask_GetRuntimeClass_10074730.h"

void YmTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_GetRuntimeClass(a0) YmTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
