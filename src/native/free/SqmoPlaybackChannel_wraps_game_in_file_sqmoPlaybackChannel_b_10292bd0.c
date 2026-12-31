/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292bd0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b_10292bd0.h"
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"

void SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(struct o_10292bd0_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uintptr_t param_5, uintptr_t in_ebx, struct o_10292bd0_6 *in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_4;
    uint32_t uVar1;
    uint32_t iVar2;
    uintptr_t puVar3;
    param_1->f_24 = param_2;
    ((XI_AT(-24) game_in_file_sqmoPlaybackChannel_b(0u, ((void *)(*out_ecx)), (struct o_10292c20_2 *)in_edi, in_ebx, in_ebx, (uintptr_t)in_edi, (uint32_t)(*out_edx), in_esi, in_ebx, (uintptr_t)in_edi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    param_1->f_20 = param_4;
    puVar3 = (uintptr_t)param_1->f_2c;
    for (uVar1 = (param_2 * param_3) & 0x3fffffff; uVar1 != 0; uVar1 = uVar1 - 1)
    {
        *((uint32_t *)puVar3) = *((uint32_t *)param_5);
        param_5 = (uintptr_t)(((uint32_t *)param_5) + (1));
        puVar3 = (uintptr_t)(((uint32_t *)puVar3) + (1));
    }
    for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + (-1))
    {
        *((uint8_t *)puVar3) = (uint8_t)(*((uint8_t *)param_5));
        param_5 = (uintptr_t)(((uint8_t *)param_5) + (1));
        puVar3 = (uintptr_t)(((uint8_t *)puVar3) + (1));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b((struct o_10292bd0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10292bd0_6 *)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
