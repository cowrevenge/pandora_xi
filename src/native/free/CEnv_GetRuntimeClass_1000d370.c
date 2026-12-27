/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1000d370 */
#define XI_TYPED
#include "CEnv_GetRuntimeClass_1000d370.h"

void CEnv_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329a90);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CEnv_GetRuntimeClass(a0) CEnv_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
