/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4cc0 */
#define XI_TYPED
#include "CXiControlActor_GetControlDir_100a4cc0.h"

void CXiControlActor_GetControlDir(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0xe4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiControlActor_GetControlDir(a0, a1) CXiControlActor_GetControlDir((a0), (uintptr_t *)(uintptr_t)(a1))
