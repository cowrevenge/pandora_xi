/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe320 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_shared_step_b_100fe320.h"

/* not converted yet: item_info_format_imbue_puzzle_line_inner_step_shared_step */
#ifdef XI_JUDGE32
#include "item_info_format_imbue_puzzle_line_inner_step_shared_step_100fe340.h"
#define item_info_format_imbue_puzzle_line_inner_step_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uintptr_t)(uint32_t)(item_info_format_imbue_puzzle_line_inner_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t item_info_format_imbue_puzzle_line_inner_step_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void item_info_format_imbue_puzzle_line_shared_step_b(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_eax = ((uint32_t)item_info_format_imbue_puzzle_line_inner_step_shared_step(0u, (uint32_t)(*out_edx), (uint32_t)(*out_ecx), (uint32_t)(*out_eax), 0u, 0u, param_3, param_3));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_shared_step_b(a0, a1, a2, a3, a4, a5, a6) item_info_format_imbue_puzzle_line_shared_step_b((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
