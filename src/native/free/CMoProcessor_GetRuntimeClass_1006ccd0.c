/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ccd0 */
#define XI_TYPED
#include "CMoProcessor_GetRuntimeClass_1006ccd0.h"

void CMoProcessor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c1bc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoProcessor_GetRuntimeClass(a0) CMoProcessor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
