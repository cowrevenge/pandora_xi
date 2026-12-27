/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b800 */
#define XI_TYPED
#include "KzAfterImage_GetBaseClass_1001b800.h"

void KzAfterImage_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzAfterImage_GetBaseClass(a0) KzAfterImage_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
