/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10081d20 */
#define XI_TYPED
#include "XiActor_GetColor_10081d20.h"

void XiActor_GetColor(uintptr_t *out_eax)
{
    *out_eax = 0x80808080;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetColor(a0) XiActor_GetColor((uintptr_t *)(uintptr_t)(a0))
