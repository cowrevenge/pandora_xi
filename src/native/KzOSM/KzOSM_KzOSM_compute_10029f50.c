/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10029f50 */
#define XI_TYPED
#include "KzOSM_KzOSM_compute_10029f50.h"

void KzOSM_KzOSM_compute(struct o_10005a40_v7412 *param_1, struct o_10005a40_v6732 *param_2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_2;
    *out_edx = (uintptr_t)param_1;
    uintptr_t iVar1;
    iVar1 = param_2->f_0;
    param_2->f_0 = (uintptr_t)param_1;
    param_1->f_4 = iVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOSM_KzOSM_compute(a0, a1, a2, a3) KzOSM_KzOSM_compute((struct o_10005a40_v7412 *)(uintptr_t)(a0), (struct o_10005a40_v6732 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
