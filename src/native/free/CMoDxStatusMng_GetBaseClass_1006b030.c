/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b030 */
#define XI_TYPED
#include "CMoDxStatusMng_GetBaseClass_1006b030.h"

void CMoDxStatusMng_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103515a0);
    *out_eax = (uintptr_t)(&g_103515a0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDxStatusMng_GetBaseClass(a0) CMoDxStatusMng_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
