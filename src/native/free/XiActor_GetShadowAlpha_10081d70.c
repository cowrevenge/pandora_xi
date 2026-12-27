/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081d70 */
#define XI_TYPED
#include "XiActor_GetShadowAlpha_10081d70.h"

void XiActor_GetShadowAlpha(uintptr_t *out_eax)
{
    *out_eax = 0x80;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetShadowAlpha(a0) XiActor_GetShadowAlpha((uintptr_t *)(uintptr_t)(a0))
