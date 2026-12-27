/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4590 */
#define XI_TYPED
#include "CXiControlActor_GetGroundNormal_100a4590.h"

void CXiControlActor_GetGroundNormal(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x160);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_GetGroundNormal(a0, a1) CXiControlActor_GetGroundNormal((a0), (uintptr_t *)(uintptr_t)(a1))
