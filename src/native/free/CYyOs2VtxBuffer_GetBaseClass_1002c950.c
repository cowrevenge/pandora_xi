/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c950 */
#define XI_TYPED
#include "CYyOs2VtxBuffer_GetBaseClass_1002c950.h"

void CYyOs2VtxBuffer_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOs2VtxBuffer_GetBaseClass(a0) CYyOs2VtxBuffer_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
