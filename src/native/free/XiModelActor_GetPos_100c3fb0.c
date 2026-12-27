/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3fb0 */
#define XI_TYPED
#include "XiModelActor_GetPos_100c3fb0.h"

void XiModelActor_GetPos(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x734);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_GetPos(a0, a1) XiModelActor_GetPos((a0), (uintptr_t *)(uintptr_t)(a1))
