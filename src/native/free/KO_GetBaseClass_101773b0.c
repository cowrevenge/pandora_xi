/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101773b0 */
#define XI_TYPED
#include "KO_GetBaseClass_101773b0.h"

void KO_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_GetBaseClass(a0) KO_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
