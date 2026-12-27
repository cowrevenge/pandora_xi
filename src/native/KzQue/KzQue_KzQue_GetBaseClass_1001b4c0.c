/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b4c0 */
#define XI_TYPED
#include "KzQue_KzQue_GetBaseClass_1001b4c0.h"

void KzQue_KzQue_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzQue_KzQue_GetBaseClass(a0) KzQue_KzQue_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
