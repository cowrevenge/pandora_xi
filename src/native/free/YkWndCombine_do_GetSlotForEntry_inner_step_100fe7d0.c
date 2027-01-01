/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fe7d0 */
#define XI_TYPED
#include "YkWndCombine_do_GetSlotForEntry_inner_step_100fe7d0.h"
#include "YkWndCombine_do_GetSlotForEntry_inner_step_shared_step_100fe790.h"

uint32_t YkWndCombine_do_GetSlotForEntry_inner_step(uint32_t param_1, uintptr_t param_2, struct x_menu_conf1 *param_3, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t eax;
    uint32_t t1;
    reg_eax = (uintptr_t)param_3;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkWndCombine_do_GetSlotForEntry_inner_step_shared_step(1u, param_1, param_2, (uint8_t *)param_3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndCombine_do_GetSlotForEntry_inner_step(a0, a1, a2, a3, a4, a5) YkWndCombine_do_GetSlotForEntry_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
