/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100026c0 */
#define XI_TYPED
#include "XiControlActor_fn_100026c0_100026c0.h"

void XiControlActor_fn_100026c0(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(*((uintptr_t *)&g_103d3c84.a_0_4[2]) == *(&g_1034f2b8.a_4[2]));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiControlActor_fn_100026c0(a0) XiControlActor_fn_100026c0((uintptr_t *)(uintptr_t)(a0))
