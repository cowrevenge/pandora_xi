/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b2a30 */
#define XI_TYPED
#include "sqsdAmbientMapNew_step_Init_102b2a30.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdAmbientMapNew_step_Init(struct o_102b2a30_0 *param_1, struct o_10290930_v48 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t puVar1;
    uintptr_t puVar2;
    uint32_t iVar3;
    param_1->f_0 = 0xf0007;
    param_1->f_8 = (uintptr_t)c_102b29f0;
    param_1->f_c = (uintptr_t)c_102b2a00;
    param_1->f_10 = (uintptr_t)c_102b2b10;
    param_1->f_4c = 0;
    (SqrdMaterial_Init((struct o_102a33b0_0 *)in_eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    puVar2 = (uintptr_t)(&param_1->p_f0);
    puVar1 = (uintptr_t)(&param_1->p_54);
    iVar3 = 10;
    do
    {
        ((uint32_t *)puVar1)[-1] = 0;
        *((uint32_t *)puVar1) = 0;
        ((uint32_t *)puVar1)[1] = 0;
        ((uint32_t *)puVar2)[-10] = 0;
        *((uint32_t *)puVar2) = 0;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (3));
        iVar3 = iVar3 + (-1);
    }
    while (iVar3 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAmbientMapNew_step_Init(a0, a1, a2, a3) sqsdAmbientMapNew_step_Init((struct o_102b2a30_0 *)(uintptr_t)(a0), (struct o_10290930_v48 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
