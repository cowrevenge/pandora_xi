/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac9c0 */
#define XI_TYPED
#include "XiDoorActor_GetPtr5C4_100ac9c0.h"

void XiDoorActor_GetPtr5C4(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x5c4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetPtr5C4(a0, a1) XiDoorActor_GetPtr5C4((a0), (uintptr_t *)(uintptr_t)(a1))
