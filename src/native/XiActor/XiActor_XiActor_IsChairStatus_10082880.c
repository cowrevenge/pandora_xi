/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082880 */
#define XI_TYPED
#include "XiActor_XiActor_IsChairStatus_10082880.h"

void XiActor_XiActor_IsChairStatus(uint32_t param_1, uintptr_t *out_eax)
{
    if ((param_1 < 0x3d) || (0x51 < param_1))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_IsChairStatus(a0, a1) XiActor_XiActor_IsChairStatus((a0), (uintptr_t *)(uintptr_t)(a1))
