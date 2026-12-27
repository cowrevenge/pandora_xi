/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10030c10 */
#define XI_TYPED
#include "CYyOsmTaskXform_GetRuntimeClass_10030c10.h"

void CYyOsmTaskXform_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a7ec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyOsmTaskXform_GetRuntimeClass(a0) CYyOsmTaskXform_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
