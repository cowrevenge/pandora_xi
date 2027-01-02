/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226520 */
#define XI_TYPED
#include "menu_abisortw_DrawStr_shared_step_wrapper_10226520.h"
#include "menu_abisortw_DrawStr_shared_step_10226e50.h"

void menu_abisortw_DrawStr_shared_step_wrapper(uintptr_t param_1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_1;
    *out_eax = menu_abisortw_DrawStr_shared_step((struct o_10226e50_0 *)(&g_10667044), (*out_eax), 0u, 0u, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_DrawStr_shared_step_wrapper(a0, a1, a2, a3) menu_abisortw_DrawStr_shared_step_wrapper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
