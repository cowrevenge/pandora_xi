/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10064170 */
#define XI_TYPED
#include "CMoVuLineProgElem_GetRuntimeClass_10064170.h"

void CMoVuLineProgElem_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c0c0);
    *out_eax = (uintptr_t)(&g_1032c0c0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoVuLineProgElem_GetRuntimeClass(a0) CMoVuLineProgElem_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
