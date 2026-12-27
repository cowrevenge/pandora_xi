/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10123110 */
#define XI_TYPED
#include "game_do_game_do_isInputOn_wrapper_10123110.h"
#include "game_do_game_do_isInputOn_10123120.h"

void game_do_game_do_isInputOn_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_1;
    *out_eax = (XI_AT(-12) game_do_game_do_isInputOn(((void *)(*out_ecx)), 48u, (*out_eax), (uint32_t)(*out_edx), &pnx_callee_ecx, &pnx_callee_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_isInputOn_wrapper(a0, a1, a2, a3, a4) (XI_SP(a1) game_do_game_do_isInputOn_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
