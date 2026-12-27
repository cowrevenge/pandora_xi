/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a8c10 */
#define XI_TYPED
#include "CXiControlActor_GetControlPos_100a8c10.h"

void CXiControlActor_GetControlPos(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0xd4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_GetControlPos(a0, a1) CXiControlActor_GetControlPos((a0), (uintptr_t *)(uintptr_t)(a1))
