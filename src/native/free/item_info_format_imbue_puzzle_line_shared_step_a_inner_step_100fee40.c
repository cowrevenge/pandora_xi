/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fee40 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_100fee40.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"

/* not converted yet: item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step_100fee20.h"
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(a0, a1) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1)))
#else
extern uintptr_t item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step(uintptr_t, uintptr_t);
#endif
void item_info_format_imbue_puzzle_line_shared_step_a_inner_step(uintptr_t param_1, uintptr_t param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_1;
    char cVar1;
    uintptr_t uVar2;
    cVar1 = item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step((*out_ecx), (*out_eax), param_2);
    if (cVar1 == '\0')
    {
        *out_eax = 0;
        return;
    }
    uVar2 = item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step((*out_ecx), (uintptr_t)param_3);
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | ((uint32_t)uVar2 & 0xffu));
    return;
}

#undef item_info_format_imbue_puzzle_line_shared_step_a_inner_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_a_inner_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
