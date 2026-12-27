/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100feec0 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_100feec0.h"
#include "item_info_format_imbue_puzzle_line_shared_step_a_inner_step_shared_step_100fedc0.h"

/* not converted yet: item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step */
#ifdef XI_JUDGE32
#include "item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step_100feea0.h"
#define item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void item_info_format_imbue_puzzle_line_shared_step_inner_step(uintptr_t param_1, uintptr_t param_2, struct x_menu_conf1 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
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
    uVar2 = item_info_format_imbue_puzzle_line_shared_step_inner_step_inner_step((*out_ecx), (uintptr_t)param_3, param_2, &pnx_callee_ecx);
    *out_eax = uVar2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_inner_step(a0, a1, a2, a3, a4, a5) item_info_format_imbue_puzzle_line_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
