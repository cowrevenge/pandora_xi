/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe460 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_100fe460.h"
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"

void item_info_format_imbue_puzzle_line_inner_step(uintptr_t param_1, uintptr_t param_2, struct o_10016e40_v149 *param_3, struct x_menu_conf1 *param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_c;
#endif
    {
        l_c.f_0 = 0u;
        item_info_format_imbue_puzzle_line_inner_step_shared_step((struct o_100fe340_0 *)param_3, (uintptr_t)param_4, param_5, 1u, param_1, param_2, param_2, param_2);
    }
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) item_info_format_imbue_puzzle_line_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_10016e40_v149 *)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
