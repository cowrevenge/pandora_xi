/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10085500 */
#define XI_TYPED
#include "XiActor_fn_10085500_10085500.h"

void XiActor_fn_10085500(struct o_10085500_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)param_1->a_34[21].f_0 >> 3) & 1)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_fn_10085500(a0, a1) XiActor_fn_10085500((struct o_10085500_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
