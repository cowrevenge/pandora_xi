/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b9470 */
#define XI_TYPED
#include "XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv_100b9470.h"
#include "YkWndMapList_fn_101fcfb0_101fcfb0.h"

void XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(struct o_100b93e0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ecx = *(&g_10662e98.f_c14);
    if ((*(&g_10662e98.f_c14)) != 0)
    {
        ((XI_AT(-8) YkWndMapList_fn_101fcfb0((struct o_101fcfb0_0 *)(*out_ecx), 0u, 0u, 0u, in_eax, 0u, 0u, 0u, (*out_edx), 0u, 0u, 0u, 0u, 0u, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    }
    param_1->f_256 = (uint16_t)((uint32_t)(param_1->f_256 + 2));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv(a0, a1, a2, a3, a4, a5) (XI_SP(a2) XiEvent_XiEvent_call_helper_for_CodeOPENPASSWIN_7XiEventFv((struct o_100b93e0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
