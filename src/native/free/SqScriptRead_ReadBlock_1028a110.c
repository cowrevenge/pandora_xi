/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a110 */
#define XI_TYPED
#include "SqScriptRead_ReadBlock_1028a110.h"
#include "SqScriptRead_ReturnZero_1028a100.h"

/* not converted yet: sqIOSwapBytes */
#ifdef XI_JUDGE32
#include "sqIOSwapBytes_10292150.h"
#define sqIOSwapBytes(a0, a1, a2, a3, a5, a6, a7, a8, a9) (sqIOSwapBytes)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
extern void sqIOSwapBytes(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: SqNibbleSwap_SwapNibblesXor */
#ifdef XI_JUDGE32
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#define SqNibbleSwap_SwapNibblesXor(a0, a1, a2, a3) (SqNibbleSwap_SwapNibblesXor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3))
#else
extern void SqNibbleSwap_SwapNibblesXor(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void SqScriptRead_ReadBlock(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_2;
    uint32_t uVar1;
    uint32_t iVar2;
    uint32_t uVar3;
    uintptr_t puVar4;
    uintptr_t puVar5;
    uVar1 = (uint32_t)param_2 * (uint32_t)param_3;
    puVar4 = param_4;
    puVar5 = param_1;
    for (uVar3 = uVar1 >> 2; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint32_t *)puVar5) = *((uint32_t *)puVar4);
        puVar4 = (uintptr_t)(((uint32_t *)puVar4) + (1));
        puVar5 = (uintptr_t)(((uint32_t *)puVar5) + (1));
    }
    for (uVar3 = uVar1 & 3; uVar3 != 0; uVar3 = uVar3 - 1)
    {
        *((uint8_t *)puVar5) = (uint8_t)(*((uint8_t *)puVar4));
        puVar4 = (uintptr_t)(((uint8_t *)puVar4) + (1));
        puVar5 = (uintptr_t)(((uint8_t *)puVar5) + (1));
    }
    if (param_5 != 0)
    {
        (SqNibbleSwap_SwapNibblesXor(param_1, uVar1, param_2, (*out_edx)), 0u);
    }
    iVar2 = (uint32_t)(SqScriptRead_ReturnZero(out_eax), (*out_eax));
    if (iVar2 != 0)
    {
        (sqIOSwapBytes((uintptr_t)((void *)(*out_ecx)), param_1, param_2, param_3, param_1, param_3, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    }
    *out_eax = (uint32_t)((uint32_t)(((int)param_4) + uVar1));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqScriptRead_ReadBlock(a0, a1, a2, a3, a4, a5, a6, a7, a8) SqScriptRead_ReadBlock((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
