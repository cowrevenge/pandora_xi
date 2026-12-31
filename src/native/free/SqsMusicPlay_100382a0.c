/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100382a0 */
#define XI_TYPED
#include "SqsMusicPlay_100382a0.h"
#include "bgm_open_music_file_b_10246600.h"

void SqsMusicPlay(uintptr_t param_1, uintptr_t param_2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = (uintptr_t)g_1046393c;
    if (g_1046393c != 0)
    {
        (XI_AT(-16) bgm_open_music_file_b(0u, (uintptr_t)((struct o_10018850_v52 *)(*out_ecx)), 0u, param_1, in_ebp, 0, in_edi, (*out_edx), (uint32_t)in_esi, (struct o_10035fb0_v13 *)in_ebp, in_ebx, in_edi, in_esi, param_1, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsMusicPlay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) SqsMusicPlay((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
