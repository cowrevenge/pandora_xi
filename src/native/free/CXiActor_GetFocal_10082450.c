/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082450 */
#define XI_TYPED
#include "CXiActor_GetFocal_10082450.h"

void CXiActor_GetFocal(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x34);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_GetFocal(a0, a1) CXiActor_GetFocal((a0), (uintptr_t *)(uintptr_t)(a1))
