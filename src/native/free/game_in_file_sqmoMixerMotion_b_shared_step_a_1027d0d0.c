/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027d0d0 */
#define XI_TYPED
#include "game_in_file_sqmoMixerMotion_b_shared_step_a_1027d0d0.h"

void game_in_file_sqmoMixerMotion_b_shared_step_a(struct o_1001b990_1 *param_1, struct o_1027d0a0_1 *param_2, uintptr_t param_3)
{
    param_1->f_0 = (uintptr_t)param_2->a_0[(int32_t)((uint32_t)param_3)];
    param_1->f_4 = (uintptr_t)param_2->a_4[(int32_t)((uint32_t)param_3)];
    param_1->f_8 = (uintptr_t)param_2->a_8[(int32_t)((uint32_t)param_3)];
    param_1->f_c = (uintptr_t)param_2->a_c[(int32_t)((uint32_t)param_3)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqmoMixerMotion_b_shared_step_a(a0, a1, a2) game_in_file_sqmoMixerMotion_b_shared_step_a((struct o_1001b990_1 *)(uintptr_t)(a0), (struct o_1027d0a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
