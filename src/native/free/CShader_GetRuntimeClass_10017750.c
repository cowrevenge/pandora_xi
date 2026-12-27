/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10017750 */
#define XI_TYPED
#include "CShader_GetRuntimeClass_10017750.h"

void CShader_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10329ec4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CShader_GetRuntimeClass(a0) CShader_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
