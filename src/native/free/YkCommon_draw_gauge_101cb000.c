/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb000 */
#define XI_TYPED
#include "YkCommon_draw_gauge_101cb000.h"
#include "YkDrawBar2_101caf00.h"

void YkCommon_draw_gauge(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5, struct x_menu_conf1 *param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    *out_eax = (uintptr_t)param_6;
    *out_ecx = param_5;
    *out_edx = param_4;
    ((XI_AT(-44) YkDrawBar2(param_1, param_2, param_3, param_4, param_5, (uintptr_t)param_6, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, 0u, 0u, (uintptr_t)param_6, &pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_draw_gauge(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) YkCommon_draw_gauge((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (struct x_menu_conf1 *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
