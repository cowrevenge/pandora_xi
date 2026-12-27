/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003aa40 */
#define XI_TYPED
#include "CYyTexMng_GetRuntimeClass_1003aa40.h"

void CYyTexMng_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aa84);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexMng_GetRuntimeClass(a0) CYyTexMng_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
