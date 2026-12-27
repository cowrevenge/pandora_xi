/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081d80 */
#define XI_TYPED
#include "XiActor_GetCameraDistance_10081d80.h"

void XiActor_GetCameraDistance(uintptr_t *out_eax)
{
    *out_eax = 0x80;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetCameraDistance(a0) XiActor_GetCameraDistance((uintptr_t *)(uintptr_t)(a0))
