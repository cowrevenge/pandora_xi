/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101be790 */
#define XI_TYPED
#include "XiFileImpl_ctor_101be790.h"

void XiFileImpl_ctor(struct o_101be790_0 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_0 = (uintptr_t)c_10337c84;
    if (param_2 != 0)
    {
        if (param_2 == 1)
        {
            param_1->f_4 = 1;
            goto L_101be7bd;
        }
        if (param_2 == 2)
        {
            param_1->f_4 = 2;
            goto L_101be7bd;
        }
    }
    param_1->f_4 = 0;
L_101be7bd:;
    param_1->f_8 = 3;
    puVar1 = (uintptr_t)(&param_1->p_48);
    iVar2 = 0xe;
    do
    {
        ((uint32_t *)puVar1)[-15] = 0;
        *((uint32_t *)puVar1) = 0;
        ((uint32_t *)puVar1)[15] = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_44 = 0;
    param_1->f_80 = 0;
    param_1->f_bc = 0;
    param_1->f_c0 = 0;
    param_1->f_c4 = 0;
    param_1->f_cc = 0;
    param_1->f_c8 = 0;
    param_1->f_1f0 = 0;
    puVar1 = (uintptr_t)(&param_1->p_1f4);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    puVar1 = (uintptr_t)(&param_1->p_2f4);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    puVar1 = (uintptr_t)(&param_1->p_3f4);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    puVar1 = (uintptr_t)(&param_1->p_4f4);
    for (iVar2 = 0x40; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiFileImpl_ctor(a0, a1, a2) XiFileImpl_ctor((struct o_101be790_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
