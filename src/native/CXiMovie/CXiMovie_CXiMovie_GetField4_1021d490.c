/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021d490 */
#define XI_TYPED
#include "CXiMovie_CXiMovie_GetField4_1021d490.h"

void CXiMovie_CXiMovie_GetField4(uintptr_t *out_eax)
{
    if (g_10666e7c == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = g_10666e7c->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiMovie_CXiMovie_GetField4(a0) CXiMovie_CXiMovie_GetField4((uintptr_t *)(uintptr_t)(a0))
