/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022a640 */
#define XI_TYPED
#include "XiEvent_CodeOpenInfoWindow_inner_step_1022a640.h"
#include "OnKeyDown_menu_evitem_1022a660.h"

void XiEvent_CodeOpenInfoWindow_inner_step(struct o_1022a640_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    *out_edx = param_2;
    param_1->f_89 = (uint8_t)1;
    ((XI_AT(0) OnKeyDown_menu_evitem((struct o_1022a660_0 *)((struct o_1022a640_5 *)(*out_ecx)), (*out_edx), param_3, 0u, 0u, (uint32_t)(*out_edx), 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeOpenInfoWindow_inner_step(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_CodeOpenInfoWindow_inner_step((struct o_1022a640_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
