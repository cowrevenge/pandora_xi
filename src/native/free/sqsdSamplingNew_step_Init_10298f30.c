/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10298f30 */
#define XI_TYPED
#include "sqsdSamplingNew_step_Init_10298f30.h"
#include "SqrdMaterial_Init_102a33b0.h"

void sqsdSamplingNew_step_Init(struct o_10298f30_0 *param_1, struct o_10290930_v48 *in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = 0x3f800000u;
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_0 = 0xf0002;
    param_1->f_8 = (uintptr_t)c_10298ef0;
    param_1->f_c = (uintptr_t)c_10298f00;
    param_1->f_10 = (uintptr_t)c_10298fc0;
    (SqrdMaterial_Init((struct o_102a33b0_0 *)in_eax, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    param_1->f_4c = 1;
    param_1->f_50 = 0;
    param_1->f_58 = 0;
    puVar1 = (uintptr_t)(&param_1->a_5c[1]);
    iVar2 = 0x10;
    do
    {
        ((uint32_t *)puVar1)[-1] = 0x3f800000;
        *((uint32_t *)puVar1) = 0x3f800000;
        ((uint32_t *)puVar1)[1] = 0x3f800000;
        ((uint32_t *)puVar1)[2] = 0x3f800000;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (4));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_160 = 0;
    param_1->f_168 = 0;
    param_1->f_164 = 0;
    param_1->f_54 = 0;
    param_1->f_15c = 0x3e800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdSamplingNew_step_Init(a0, a1, a2, a3) sqsdSamplingNew_step_Init((struct o_10298f30_0 *)(uintptr_t)(a0), (struct o_10290930_v48 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
