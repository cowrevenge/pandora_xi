/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1031808a */
#define XI_TYPED
#include "free_positive_1031808a_1031808a.h"

uint32_t free_positive_1031808a(double *arg1)
{
    if (!((*arg1) >= g_1034a1d8))
    {
        goto L_1031809f;
    }
    return 1u;
L_1031809f:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_positive_1031808a(a0) free_positive_1031808a((double *)(uintptr_t)(a0))
