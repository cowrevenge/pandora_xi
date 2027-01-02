/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292bd0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b_10292bd0.h"
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"

void SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(struct o_10292bd0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, struct o_10001520_v178 *param_5, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t t1;
    struct o_10001520_v178 *t2;
    param_1->f_24 = param_2;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) game_in_file_sqmoPlaybackChannel_b(0u, ((void *)(*out_ecx)), (struct o_10292c20_2 *)param_1, param_3, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    param_1->f_20 = param_4;
    t1 = (param_2 * (uint32_t)param_3) * 4u;
    t2 = param_1->f_2c;
    esi = (uintptr_t)param_5;
    edi = (uintptr_t)t2;
    ecx = t1 >> 2u;
    while (ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (0u ? (-4) : 4u);
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    ecx = t1 & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (0u ? (-1) : 1u);
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b((struct o_10292bd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10001520_v178 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
