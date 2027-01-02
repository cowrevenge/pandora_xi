/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cb1b0 */
#define XI_TYPED
#include "draw_mp_bar_101cb1b0.h"
#include "YkCommon_draw_gauge_101cb000.h"
#include "get_font_by_index_101c8c30.h"

uintptr_t draw_mp_bar(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    struct o_n22403 **piVar1;
    piVar1 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_n22403 **)pnx_callee_eax));
    return ((XI_AT(-32) YkCommon_draw_gauge(param_1, param_2, (*piVar1)->f_188, (*piVar1)->f_9c, param_3, param_4, &pnx_callee_eax, &pnx_callee_ecx, out_edx)), pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define draw_mp_bar(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) draw_mp_bar((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
