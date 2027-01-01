/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a0b60 */
#define XI_TYPED
#include "event_play_emote_100a0b60.h"
#include "event_do_IsStateGroup3F_100a0b90.h"

void event_play_emote(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uint32_t param_4, uintptr_t param_5, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = (XI_AT(-28) event_do_IsStateGroup3F(0u, param_3, param_5, param_1, param_1, in_ebx, in_edi, in_esi, in_ebx, in_edi, in_esi, param_2, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define event_play_emote(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) event_play_emote((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
