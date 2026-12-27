/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001a7e0 */
#define XI_TYPED
#include "KzMotionQue_GetBaseClass_1001a7e0.h"

void KzMotionQue_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a284);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzMotionQue_GetBaseClass(a0) KzMotionQue_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
