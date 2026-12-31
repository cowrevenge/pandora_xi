/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021e500 */
#define XI_TYPED
#include "KaComDataBuf_Init_1021e500.h"

void KaComDataBuf_Init(uintptr_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t in_esi, uintptr_t *out_eax)
{
    *out_eax = in_esi;
    uint32_t uVar1;
    uint32_t uVar2;
    uVar1 = ((int)(param_3 + ((((int)param_3) >> 0x1f) & 7U))) >> 3;
    if (0 < ((int)uVar1))
    {
        for (uVar2 = uVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1)
        {
            *((uint32_t *)param_1) = 0;
            param_1 = (uintptr_t)(((uint32_t *)param_1) + (1));
        }
        for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1)
        {
            *((uint8_t *)param_1) = (uint8_t)0;
            param_1 = (uintptr_t)(((uint8_t *)param_1) + (1));
        }
    }
    if (0 < ((int)param_3))
    {
        for (uVar1 = param_3 >> 1; uVar1 != 0; uVar1 = uVar1 - 1)
        {
            *((uint32_t *)param_2) = 0;
            param_2 = (uintptr_t)(((uint32_t *)param_2) + (1));
        }
        for (uVar1 = (uint32_t)((param_3 & 1) != 0); uVar1 != 0; uVar1 = uVar1 - 1)
        {
            *((uint16_t *)param_2) = (uint16_t)0;
            param_2 = (uintptr_t)(((uint16_t *)param_2) + (1));
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaComDataBuf_Init(a0, a1, a2, a3, a4) KaComDataBuf_Init((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
