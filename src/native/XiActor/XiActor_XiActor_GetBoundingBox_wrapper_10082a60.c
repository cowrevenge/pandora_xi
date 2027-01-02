/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082a60 */
#define XI_TYPED
#include "XiActor_XiActor_GetBoundingBox_wrapper_10082a60.h"

void XiActor_XiActor_GetBoundingBox_wrapper(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(((struct o_1047d640 *)&g_1047d600.a_18[10]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_GetBoundingBox_wrapper(a0) XiActor_XiActor_GetBoundingBox_wrapper((uintptr_t *)(uintptr_t)(a0))
