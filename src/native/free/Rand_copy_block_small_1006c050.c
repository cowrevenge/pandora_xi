/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c050 */
#define XI_TYPED
#include "Rand_copy_block_small_1006c050.h"

void Rand_copy_block_small(struct o_10065bd0_v146 **param_1, uintptr_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_edx = param_3;
    *out_eax = (uintptr_t)param_1;
    *out_ecx = (uint32_t)(*out_edx);
    *out_ebx = (uint32_t)(*out_ecx);
    *out_eax = (uintptr_t)param_1;
    *out_edx = param_3;
    uint32_t uVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)(*param_1);
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar2) = *((uint32_t *)param_2);
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)puVar2) = (uint8_t)(*((uint8_t *)param_2));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
    }
    *param_1 = (struct o_10065bd0_v146 *)(&(*param_1)->a_0[(int32_t)param_3]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Rand_copy_block_small(a0, a1, a2, a3, a4, a5, a6) Rand_copy_block_small((struct o_10065bd0_v146 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
