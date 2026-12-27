/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4420 */
#define XI_TYPED
#include "XiChocoboActor2_GetRuntimeClass_100a4420.h"

void XiChocoboActor2_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032d700);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiChocoboActor2_GetRuntimeClass(a0) XiChocoboActor2_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
