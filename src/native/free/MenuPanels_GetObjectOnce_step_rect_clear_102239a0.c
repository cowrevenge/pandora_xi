/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102239a0 */
#define XI_TYPED
#include "MenuPanels_GetObjectOnce_step_rect_clear_102239a0.h"
#include "YkCommon_Clear_101c8070.h"
#include "rect_clear_10257880.h"

void MenuPanels_GetObjectOnce_step_rect_clear(struct x_YkSoldier *param_1, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (rect_clear((struct o_100132b0_v275 *)param_1), 0u);
    *out_eax = ((XI_AT(-8) YkCommon_Clear(in_esi + 16u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (uint32_t)(*out_eax));
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_GetObjectOnce_step_rect_clear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) MenuPanels_GetObjectOnce_step_rect_clear((struct x_YkSoldier *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
