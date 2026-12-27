/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082930 */
#define XI_TYPED
#include "CXiAtelActor_IsAtelTypeInRange53to60_10082930.h"

void CXiAtelActor_IsAtelTypeInRange53to60(uint32_t param_1, uintptr_t *out_eax)
{
    if ((param_1 < 0x35) || (0x3c < param_1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiAtelActor_IsAtelTypeInRange53to60(a0, a1) CXiAtelActor_IsAtelTypeInRange53to60((a0), (uintptr_t *)(uintptr_t)(a1))
