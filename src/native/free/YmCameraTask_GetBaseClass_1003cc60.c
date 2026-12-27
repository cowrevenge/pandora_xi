/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003cc60 */
#define XI_TYPED
#include "YmCameraTask_GetBaseClass_1003cc60.h"

void YmCameraTask_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraTask_GetBaseClass(a0) YmCameraTask_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
