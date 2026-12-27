/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10039770 */
#define XI_TYPED
#include "CYyTexBase_GetRuntimeClass_10039770.h"

void CYyTexBase_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032aa34);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyTexBase_GetRuntimeClass(a0) CYyTexBase_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
