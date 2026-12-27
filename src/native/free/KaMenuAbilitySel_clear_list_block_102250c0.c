/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102250c0 */
#define XI_TYPED
#include "KaMenuAbilitySel_clear_list_block_102250c0.h"

void KaMenuAbilitySel_clear_list_block(uint32_t *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = (uintptr_t)(&g_10666ec0);
    *out_edx = (uintptr_t)(&g_10666ec0);
    uint32_t iVar1;
    uint32_t iVar2;
    uint32_t *puVar3;
    iVar1 = 0;
    puVar3 = param_1;
    for (iVar2 = 0x3e; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *puVar3 = 0;
        puVar3 = puVar3 + (1);
    }
    do
    {
        param_1[(int32_t)((uint32_t)(iVar1 * 2))] = (uint32_t)(param_1[(int32_t)((uint32_t)(iVar1 * 2))] | 0xff000000);
        iVar1 = iVar1 + 1;
    }
    while (iVar1 < 0x1f);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuAbilitySel_clear_list_block(a0, a1, a2) KaMenuAbilitySel_clear_list_block((uint32_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
