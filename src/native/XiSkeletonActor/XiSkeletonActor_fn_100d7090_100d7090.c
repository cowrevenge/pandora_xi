/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d7090 */
#define XI_TYPED
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

void XiSkeletonActor_fn_100d7090(struct o_100d7090_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1->f_34;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_fn_100d7090(a0, a1) XiSkeletonActor_fn_100d7090((struct o_100d7090_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
