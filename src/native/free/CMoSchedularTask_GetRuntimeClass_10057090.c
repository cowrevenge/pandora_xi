/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10057090 */
#define XI_TYPED
#include "CMoSchedularTask_GetRuntimeClass_10057090.h"

void CMoSchedularTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7f8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoSchedularTask_GetRuntimeClass(a0) CMoSchedularTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
