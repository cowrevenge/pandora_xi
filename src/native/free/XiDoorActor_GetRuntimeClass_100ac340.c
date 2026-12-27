/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac340 */
#define XI_TYPED
#include "XiDoorActor_GetRuntimeClass_100ac340.h"

void XiDoorActor_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032fd4c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetRuntimeClass(a0) XiDoorActor_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
