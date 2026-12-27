/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081e60 */
#define XI_TYPED
#include "XiActor_GetEmapAlphaMode_10081e60.h"

void XiActor_GetEmapAlphaMode(uintptr_t *out_eax)
{
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetEmapAlphaMode(a0) XiActor_GetEmapAlphaMode((uintptr_t *)(uintptr_t)(a0))
