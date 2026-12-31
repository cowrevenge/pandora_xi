/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021fb80 */
#define XI_TYPED
#include "GetCameraDirection_1021fb80.h"
#include "YkCommon_DrawEasedPercentItem1A_101cb550.h"
#include "draw_string_101c9780.h"

void GetCameraDirection(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, struct x_menu_conf1 *param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (uintptr_t)param_6;
    *out_ecx = param_5;
    *out_eax = (XI_AT(-28) YkCommon_DrawEasedPercentItem1A((uint32_t)param_1 + 0x10, (uint32_t)param_2 + 7, param_5, param_6, (*out_eax), &pnx_callee_ecx, out_edx));
    *out_eax = ((XI_AT(-44) draw_string(param_1, param_2, param_3, 0x80808080, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    *out_eax = ((XI_AT(-60) draw_string((uint32_t)param_1 + 0x50, param_2, param_4, 0x80808080, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GetCameraDirection(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) GetCameraDirection((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
