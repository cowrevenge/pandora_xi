/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10293f00 */
#define XI_TYPED
#include "game_in_file_sqmoPlaybackChannel_c_inner_step_10293f00.h"

void game_in_file_sqmoPlaybackChannel_c_inner_step(struct o_10293f00_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = 0u;
    param_1->f_0 = 0;
    param_1->f_8 = 0;
    param_1->f_c = 0x20;
    param_1->f_10 = 0;
    param_1->f_4 = 0;
    param_1->f_14 = (uintptr_t)c_102934d0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoPlaybackChannel_c_inner_step(a0, a1, a2) game_in_file_sqmoPlaybackChannel_c_inner_step((struct o_10293f00_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
