/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e31c0 */
#define XI_TYPED
#include "search_send_request_common_100e31c0.h"
#include "search_send_request_common_inner_step_10106f40.h"

void search_send_request_common(uintptr_t param_1, struct o_10007ef0_v99 *param_2, uintptr_t param_3, struct o_10004f10_18 *param_4, struct o_10054f80_0 *param_5, uintptr_t param_6, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t t1;
    if (param_2 != 0)
    {
        eax = (uintptr_t)param_2;
    }
    else
    {
        eax = (uintptr_t)(&g_103d3c84);
    }
    *out_eax = param_1;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-40) search_send_request_common_inner_step(0u, param_4, param_5, param_6, 0u, (uintptr_t)c_100e3070, (uintptr_t)c_100e3130, (struct o_10106f40_7 *)param_1, ((struct o_100e3070_v95 **)eax), param_3, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t1;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_send_request_common(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) search_send_request_common((uintptr_t)(uintptr_t)(a0), (struct o_10007ef0_v99 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10004f10_18 *)(uintptr_t)(a3), (struct o_10054f80_0 *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
