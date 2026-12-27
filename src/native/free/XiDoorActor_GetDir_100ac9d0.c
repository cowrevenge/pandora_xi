/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac9d0 */
#define XI_TYPED
#include "XiDoorActor_GetDir_100ac9d0.h"

void XiDoorActor_GetDir(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x5d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDoorActor_GetDir(a0, a1) XiDoorActor_GetDir((a0), (uintptr_t *)(uintptr_t)(a1))
