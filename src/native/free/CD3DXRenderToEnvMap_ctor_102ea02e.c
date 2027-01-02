/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ea02e */
#define XI_TYPED
#include "CD3DXRenderToEnvMap_ctor_102ea02e.h"

void CD3DXRenderToEnvMap_ctor(struct o_102ea02e_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    *out_edx = (uint32_t)(*out_ecx);
    *out_esi = 0u;
    *out_ecx = 260u;
    *out_edx = (uintptr_t)param_1;
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_0 = (struct o_100030c0_v5 *)c_103464e0;
    param_1->f_4 = 1;
    param_1->f_8 = 0;
    param_1->f_20 = 0;
    param_1->f_24 = 0;
    param_1->f_28 = 0;
    param_1->f_2c = 0;
    param_1->f_34 = 0;
    param_1->f_30 = 0;
    puVar1 = (uintptr_t)(&param_1->a_40[0]);
    iVar2 = 2;
    do
    {
        ((uint32_t *)puVar1)[-2] = 0;
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    puVar1 = (uintptr_t)(&param_1->p_50);
    for (iVar2 = 0x104; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    param_1->f_460 = 0;
    param_1->f_470 = 0;
    param_1->f_48c = 0;
    param_1->f_490 = 0;
    param_1->f_468 = 0;
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXRenderToEnvMap_ctor(a0, a1, a2, a3, a4) CD3DXRenderToEnvMap_ctor((struct o_102ea02e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
