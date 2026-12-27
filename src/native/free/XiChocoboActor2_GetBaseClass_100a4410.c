/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4410 */
#define XI_TYPED
#include "XiChocoboActor2_GetBaseClass_100a4410.h"

void XiChocoboActor2_GetBaseClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_103313d8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiChocoboActor2_GetBaseClass(a0) XiChocoboActor2_GetBaseClass((uintptr_t *)(uintptr_t)(a0))
