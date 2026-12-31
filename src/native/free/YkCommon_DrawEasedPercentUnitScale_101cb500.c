/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb500 */
#define XI_TYPED
#include "YkCommon_DrawEasedPercentUnitScale_101cb500.h"
#include "compass_bar_ease_101cb430.h"

void YkCommon_DrawEasedPercentUnitScale(void *param_1, uint32_t param_2, struct o_1003f440_13 *param_3, uintptr_t param_4, uintptr_t param_5, uintptr_t param_6, uintptr_t param_7, uintptr_t param_8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_eax = param_8;
    *out_ecx = param_7;
    *out_edx = param_6;
    ((XI_AT(-52) compass_bar_ease(param_4, param_5, param_6, param_7, 0x3f800000, 0x3f800000, 0x3f800000, 0x3f800000, (uintptr_t)param_1, param_2, param_3, param_8, 0u, param_8, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkCommon_DrawEasedPercentUnitScale(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) YkCommon_DrawEasedPercentUnitScale((void *)(uintptr_t)(a0), (a1), (struct o_1003f440_13 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
