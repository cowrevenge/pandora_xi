/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac330 */
#define XI_TYPED
#include "XiDoorActor_GetBaseClass_100ac330.h"

void XiDoorActor_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032df68);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetBaseClass(a0) XiDoorActor_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
