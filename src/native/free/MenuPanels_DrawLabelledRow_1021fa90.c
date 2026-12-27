/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fa90 */
#define XI_TYPED
#include "MenuPanels_DrawLabelledRow_1021fa90.h"
#include "CTkTarget_fn_101cb090_101cb090.h"
#include "YkCommon_DrawSmoothedExItem1B_101cb230.h"
#include "draw_string_101c9780.h"

void MenuPanels_DrawLabelledRow(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, struct x_menu_conf1 *param_8, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = param_3;
    ((XI_AT(-20) draw_string(in_edi, in_esi, (*out_eax), 2155905152u, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-20) CTkTarget_fn_101cb090((uint32_t)param_1 + 0x1a, (uint32_t)param_2 + 7, param_5, param_6, param_3, &pnx_callee_ecx, out_edx)), 0u);
    ((XI_AT(-20) draw_string((uint32_t)param_1 + 0x14, param_2, (uintptr_t)(&g_10385f14), param_4, 0u, 0u, in_edi, in_esi, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    ((XI_AT(-36) YkCommon_DrawSmoothedExItem1B((uint32_t)param_1 + 0x24, (uint32_t)param_2 + 0x11, param_7, param_8, 0x3f333333, 0x3f800000, 0x3f800000, 0x3f800000)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawLabelledRow(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a10) MenuPanels_DrawLabelledRow((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct x_menu_conf1 *)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
