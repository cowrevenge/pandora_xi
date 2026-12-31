/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f47c8 */
#define XI_TYPED
#include "CD3DXText_ctor_102f47c8.h"

void CD3DXText_ctor(struct o_102f47c8_0 *param_1, uintptr_t in_ecx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = in_ecx;
    *out_edx = 0u;
    *out_eax = (uintptr_t)param_1;
    *out_edx = 0x0u;
    uintptr_t puVar1;
    uint32_t iVar2;
    param_1->f_0 = 1;
    param_1->f_4 = 0;
    param_1->f_c = 0;
    param_1->f_8 = 0;
    puVar1 = (uintptr_t)(&param_1->f_30);
    iVar2 = 8;
    do
    {
        ((uint32_t *)puVar1)[-8] = 0;
        *((uint32_t *)puVar1) = 0;
        puVar1 = (uintptr_t)(((uint32_t *)puVar1) + (1));
        iVar2 = iVar2 + (-1);
    }
    while (iVar2 != 0);
    param_1->f_60 = 0;
    param_1->f_64 = 0;
    param_1->f_68 = 0;
    param_1->f_98 = 0;
    param_1->f_9c = 0;
    param_1->f_a8 = 0;
    param_1->f_6c = 0;
    param_1->f_ac = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXText_ctor(a0, a1, a2, a3) CD3DXText_ctor((struct o_102f47c8_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
