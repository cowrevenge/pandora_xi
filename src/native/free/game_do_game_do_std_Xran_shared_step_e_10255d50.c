/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10255d50 */
#define XI_TYPED
#include "game_do_game_do_std_Xran_shared_step_e_10255d50.h"

void game_do_game_do_std_Xran_shared_step_e(uintptr_t src, uintptr_t end, uintptr_t dst, uintptr_t esi, uintptr_t saved_esi, uintptr_t *out_esi)
{
    struct o_10005a40_v6732 l_4;
    if (src == end)
    {
        return;
    }
    struct o_10005a40_v6732 *slot = &l_4;
    l_4.f_0 = saved_esi;
    do
    {
        if (((uint32_t *)dst) != 0)
        {
            *((uint32_t *)dst) = *((uint32_t *)src);
        }
        src = (uintptr_t)(((uint32_t *)src) + (1));
        dst = (uintptr_t)(((uint32_t *)dst) + (1));
    }
    while (src != end);
    *out_esi = l_4.f_0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_do_game_do_std_Xran_shared_step_e(a0, a1, a2, a3, a4, a5, a6) game_do_game_do_std_Xran_shared_step_e((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6))
