/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082a70 */
#define XI_TYPED
#include "XiActor_XiActor_GetNormalBoundingBox_10082a70.h"

void XiActor_XiActor_GetNormalBoundingBox(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(((struct o_1047d640 *)&g_1047d600.a_18[10]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetNormalBoundingBox(a0) XiActor_XiActor_GetNormalBoundingBox((uintptr_t *)(uintptr_t)(a0))
