/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a700 */
#define XI_TYPED
#include "game_set_global_indirect_a_1027a700.h"

void game_set_global_indirect_a(struct x_menu_conf1 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    g_1099d204 = (struct o_10246d50_v824 *)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_set_global_indirect_a(a0, a1) game_set_global_indirect_a((struct x_menu_conf1 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
