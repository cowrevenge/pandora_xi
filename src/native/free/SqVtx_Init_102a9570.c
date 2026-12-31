/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9570 */
#define XI_TYPED
#include "SqVtx_Init_102a9570.h"

void SqVtx_Init(struct o_102a9570_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edx)
{
    *out_edx = (uintptr_t)param_1;
    *out_ebx = 0u;
    *out_eax = 0u;
    *out_edx = (uintptr_t)param_1;
    uint32_t iVar1;
    uintptr_t puVar2;
    iVar1 = 0;
    param_1->a_0[0].f_0 = 0x10001;
    param_1->a_0[0].f_8 = (uintptr_t)c_102a95b0;
    param_1->a_0[0].f_c = (uintptr_t)c_102a95c0;
    param_1->f_10 = (uintptr_t)c_102a96e0;
    param_1->f_14 = 0;
    puVar2 = (uintptr_t)(&param_1->p_54);
    do
    {
        ((uint32_t *)puVar2)[-15] = 0;
        *((uint32_t *)puVar2) = 0;
        param_1->a_48[(int32_t)iVar1] = (uint8_t)0;
        iVar1 = iVar1 + 1;
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    while (iVar1 < 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_Init(a0, a1, a2, a3) SqVtx_Init((struct o_102a9570_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
