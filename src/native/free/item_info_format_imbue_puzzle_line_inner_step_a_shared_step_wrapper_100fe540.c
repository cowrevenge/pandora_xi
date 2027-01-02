/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe540 */
#define XI_TYPED
#include "item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper_100fe540.h"
#include "item_info_format_imbue_puzzle_line_inner_step_a_shared_step_100fe230.h"

void item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(uintptr_t param_1, uintptr_t param_2, struct x_menu_conf1 *param_3, uintptr_t param_4, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) item_info_format_imbue_puzzle_line_inner_step_a_shared_step(0u, param_4, 7u, (uintptr_t)c_100fe300, (struct o_100fe230_4 *)param_3, reg_ebp, reg_ebx, reg_edi, param_2, reg_esi, reg_ebp, reg_ebx, (struct x_menu_conf1 *)reg_edi, reg_esi, param_1, param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) item_info_format_imbue_puzzle_line_inner_step_a_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
