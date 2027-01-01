/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10292bd0 */
#define XI_TYPED
#include "SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b_10292bd0.h"

/* not converted yet: game_in_file_sqmoPlaybackChannel_b */
#ifdef XI_JUDGE32
#include "game_in_file_sqmoPlaybackChannel_b_10292c20.h"
#ifdef XI_STACK
#define game_in_file_sqmoPlaybackChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (game_in_file_sqmoPlaybackChannel_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#else
#define game_in_file_sqmoPlaybackChannel_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) (game_in_file_sqmoPlaybackChannel_b)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16))
#endif
#else
extern void game_in_file_sqmoPlaybackChannel_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define game_in_file_sqmoPlaybackChannel_b(sp, ...) (game_in_file_sqmoPlaybackChannel_b)(__VA_ARGS__)
#endif
void SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(struct o_10292bd0_0 *param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, struct o_10001e70_v187 *param_5, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_10001e70_v187 *t2;
    param_1->f_24 = param_2;
    {
        pnx_callee_eax = (*out_eax);
        (game_in_file_sqmoPlaybackChannel_b(-24, 0x0u, (uintptr_t)((void *)(*out_ecx)), (uintptr_t)param_1, param_3, reg_ebx, reg_edi, (uint32_t)(*out_edx), reg_esi, reg_ebx, reg_edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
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

#undef game_in_file_sqmoPlaybackChannel_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) SqmoPlaybackChannel_wraps_game_in_file_sqmoPlaybackChannel_b((struct o_10292bd0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (struct o_10001e70_v187 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
