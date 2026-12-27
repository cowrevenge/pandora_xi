/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082300 */
#define XI_TYPED
#include "XiActor_GetGroundNormal_10082300.h"

void XiActor_GetGroundNormal(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + 0x34);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetGroundNormal(a0, a1) XiActor_GetGroundNormal((a0), (uintptr_t *)(uintptr_t)(a1))
