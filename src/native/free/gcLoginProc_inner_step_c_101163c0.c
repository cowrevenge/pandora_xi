/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101163c0 */
#define XI_TYPED
#include "gcLoginProc_inner_step_c_101163c0.h"

void gcLoginProc_inner_step_c(struct o_101163c0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 16u;
    struct o_101163c0_v2 *iVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    iVar1 = param_1->f_4f1ac;
    iVar1->f_a20 = 1;
    puVar3 = (uintptr_t)(&iVar1->p_a24);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar3) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    *out_eax = 1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcLoginProc_inner_step_c(a0, a1, a2, a3) gcLoginProc_inner_step_c((struct o_101163c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
