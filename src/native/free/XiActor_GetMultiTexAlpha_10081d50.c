/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081d50 */
#define XI_TYPED
#include "XiActor_GetMultiTexAlpha_10081d50.h"

void XiActor_GetMultiTexAlpha(uintptr_t *out_eax)
{
    *out_eax = 0x80;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetMultiTexAlpha(a0) XiActor_GetMultiTexAlpha((uintptr_t *)(uintptr_t)(a0))
