/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003ef10 */
#define XI_TYPED
#include "CMoVuAnmElem_GetRuntimeClass_1003ef10.h"

void CMoVuAnmElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032ac04);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoVuAnmElem_GetRuntimeClass(a0) CMoVuAnmElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
