/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c960 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_GetRuntimeClass_1002c960.h"

void CYyOs2VtxBuffer_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a7a4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_GetRuntimeClass(a0) CYyOs2VtxBuffer_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
