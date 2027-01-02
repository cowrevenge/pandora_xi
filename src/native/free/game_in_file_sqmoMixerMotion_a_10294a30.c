/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294a30 */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_a_10294a30.h"
#include "game_in_file_sqmoMixerMotion_c_10294a60.h"
#include "sqMemFree_10276110.h"

void game_in_file_sqmoMixerMotion_a(struct o_10005a40_v6732 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_1->f_0;
    *out_eax = (XI_AT(-12) game_in_file_sqmoMixerMotion_c((struct o_10294a60_0 *)((struct o_10294a30_2 *)(*out_eax)), (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bb674), 0x5b, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion_a(a0, a1, a2, a3, a4) (XI_SP(a1) game_in_file_sqmoMixerMotion_a((struct o_10005a40_v6732 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
