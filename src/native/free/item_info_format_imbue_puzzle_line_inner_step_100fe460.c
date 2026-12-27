/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe460 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_100fe460.h"

/* not converted yet: item_info_format_imbue_puzzle_line_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"
#ifdef XI_STACK
#define item_info_format_imbue_puzzle_line_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define item_info_format_imbue_puzzle_line_inner_step_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t item_info_format_imbue_puzzle_line_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define item_info_format_imbue_puzzle_line_inner_step_shared_step(sp, ...) (item_info_format_imbue_puzzle_line_inner_step_shared_step)(__VA_ARGS__)
#endif
void item_info_format_imbue_puzzle_line_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_eax = param_5;
    *out_ecx = param_4;
    *out_edx = param_3;
    *out_eax = ((uint32_t)item_info_format_imbue_puzzle_line_inner_step_shared_step(-32, 1, param_1, param_2, param_3, 0, param_4, param_5, param_5));
    return;
}

#undef item_info_format_imbue_puzzle_line_inner_step_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) item_info_format_imbue_puzzle_line_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
