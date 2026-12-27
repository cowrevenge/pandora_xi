/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100828f0 */
#define XI_TYPED
#include "XiActor_fn_100828f0_100828f0.h"

void XiActor_fn_100828f0(struct o_10082780_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = param_2;
    param_1->a_34[28].f_0 = param_2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_100828f0(a0, a1, a2) XiActor_fn_100828f0((struct o_10082780_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
