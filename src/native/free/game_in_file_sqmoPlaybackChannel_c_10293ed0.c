/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293ed0 */
#define XI_TYPED
#include "game_in_file_sqmoPlaybackChannel_c_10293ed0.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "game_in_file_sqmoPlaybackChannel_c_inner_step_10293f00.h"

void game_in_file_sqmoPlaybackChannel_c(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_10293bc0_10 *uVar1;
    uVar1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 24u, (uintptr_t)(&g_103bb254), 1494u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), ((struct o_10293bc0_10 *)(*out_eax)));
    (game_in_file_sqmoPlaybackChannel_c_inner_step((struct o_10293f00_0 *)uVar1, &pnx_callee_eax, &pnx_callee_ecx), 0u);
    *out_eax = (uintptr_t)uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoPlaybackChannel_c(a0, a1, a2, a3) (XI_SP(a0) game_in_file_sqmoPlaybackChannel_c((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
