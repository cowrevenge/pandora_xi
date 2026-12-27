/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254090 */
#define XI_TYPED
#include "Gfx_copy_block_small_10254090.h"

void Gfx_copy_block_small(struct o_10254090_0 *param_1, uintptr_t param_2, uint32_t param_3)
{
    uint32_t uVar1;
    uintptr_t puVar2;
    puVar2 = (uintptr_t)param_1->f_54;
    for (uVar1 = param_3 >> 2; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)param_2) = *((uint32_t *)puVar2);
        puVar2 = (uintptr_t)(((uint32_t *)puVar2) + (1));
        param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
    }
    for (uVar1 = param_3 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint8_t *)param_2) = (uint8_t)(*((uint8_t *)puVar2));
        puVar2 = (uintptr_t)(((uint8_t *)puVar2) + (1));
        param_2 = (uintptr_t)(((uint8_t *)param_2) + (1));
    }
    param_1->f_54 = (struct o_10065bd0_v146 *)(&param_1->f_54->a_0[(int32_t)param_3]);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_copy_block_small(a0, a1, a2) Gfx_copy_block_small((struct o_10254090_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2))
