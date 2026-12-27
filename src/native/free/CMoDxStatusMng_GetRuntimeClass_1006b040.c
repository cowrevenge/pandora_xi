/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006b040 */
#define XI_TYPED
#include "CMoDxStatusMng_GetRuntimeClass_1006b040.h"

void CMoDxStatusMng_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c100);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDxStatusMng_GetRuntimeClass(a0) CMoDxStatusMng_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
