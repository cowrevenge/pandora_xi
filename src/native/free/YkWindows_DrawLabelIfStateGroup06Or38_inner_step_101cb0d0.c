/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb0d0 */
#define XI_TYPED
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_101cb0d0.h"
#include "YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2_101cb110.h"

void YkWindows_DrawLabelIfStateGroup06Or38_inner_step(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct x_menu_conf1 *param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_4;
    *out_ecx = param_3;
    *out_edx = param_2;
    ((XI_AT(-36) YkWindows_DrawLabelIfStateGroup06Or38_inner_step_step_YkDrawBar2(param_4, 0x40000000, 0x3f800000, 0x3f800000, 0x3f800000, param_1, param_2, param_3, (uint32_t)(*out_edx), &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_DrawLabelIfStateGroup06Or38_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YkWindows_DrawLabelIfStateGroup06Or38_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
