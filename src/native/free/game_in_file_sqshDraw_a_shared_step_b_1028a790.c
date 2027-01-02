/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a790 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshDraw_a_shared_step_b_1028a790.h"

void game_in_file_sqshDraw_a_shared_step_b(struct o_10284b40_t32 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *(uintptr_t *)((unsigned char *)g_1099d200 + XI_BY(0x920, 0x9dc) + ((int32_t)((uint32_t)param_2)) * XI_BY(4, 8)) = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw_a_shared_step_b(a0, a1, a2, a3, a4) game_in_file_sqshDraw_a_shared_step_b((struct o_10284b40_t32 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
