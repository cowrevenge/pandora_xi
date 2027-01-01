/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029eb0 */
#define XI_TYPED
#include "KzOSM_fn_10029eb0_10029eb0.h"

void KzOSM_fn_10029eb0(struct o_10029eb0_0 *param_1, uintptr_t *out_eax)
{
    uintptr_t iVar1;
    uintptr_t iVar2;
    iVar1 = (uintptr_t)(&param_1->f_20);
    for (iVar2 = (uintptr_t)param_1->f_20; ((struct o_10029eb0_v2 *)iVar2) != 0; iVar2 = (uintptr_t)((struct o_10029eb0_v2 *)iVar2)->f_4)
    {
        iVar1 = (uintptr_t)(&((struct o_10029eb0_v2 *)iVar2)->f_4);
    }
    *out_eax = (uintptr_t)((struct o_10002760_0 *)iVar1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_fn_10029eb0(a0, a1) KzOSM_fn_10029eb0((struct o_10029eb0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
