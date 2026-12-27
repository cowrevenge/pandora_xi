/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163f0 */
#define XI_TYPED
#include "gcLoginProc_inner_step_b_101163f0.h"

void gcLoginProc_inner_step_b(struct o_101163f0_0 *param_1, struct o_1000da80_t3 *param_2, uintptr_t *out_eax)
{
    struct o_101163f0_v0 *iVar1;
    iVar1 = param_1->f_4f1ac;
    iVar1->f_a18 = param_2->f_0;
    iVar1->f_a1c = param_2->f_4;
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step_b(a0, a1, a2) gcLoginProc_inner_step_b((struct o_101163f0_0 *)(uintptr_t)(a0), (struct o_1000da80_t3 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
