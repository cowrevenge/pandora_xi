/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6790 */
#define XI_TYPED
#include "menu_roomlist_fn_101d6790_101d6790.h"
#include "draw_string_101c9780.h"

void menu_roomlist_fn_101d6790(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_eax = param_4;
    *out_ecx = param_3;
    *out_edx = param_2;
    ((XI_AT(-20) draw_string(param_1, param_2, param_3, param_4, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), 0u);
    *out_eax = pnx_callee_eax;
    *out_ecx = pnx_callee_ecx;
    *out_edx = pnx_callee_edx;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_roomlist_fn_101d6790(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) menu_roomlist_fn_101d6790((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
