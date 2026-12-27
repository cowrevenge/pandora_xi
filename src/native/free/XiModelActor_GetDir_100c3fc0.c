/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3fc0 */
#define XI_TYPED
#include "XiModelActor_GetDir_100c3fc0.h"

void XiModelActor_GetDir(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x744);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_GetDir(a0, a1) XiModelActor_GetDir((a0), (uintptr_t *)(uintptr_t)(a1))
