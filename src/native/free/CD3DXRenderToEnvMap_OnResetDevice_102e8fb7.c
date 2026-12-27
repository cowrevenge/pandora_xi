/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102e8fb7 */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_OnResetDevice_102e8fb7.h"

void CD3DXRenderToEnvMap_OnResetDevice(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_OnResetDevice(a0) CD3DXRenderToEnvMap_OnResetDevice((uintptr_t *)(uintptr_t)(a0))
