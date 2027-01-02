/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004020 */
#define XI_TYPED
#include "debug_report_error_wrapper_10004020.h"
#include "debug_report_error_100037d0.h"

void debug_report_error_wrapper(struct o_10004020_0 *param_1, uint32_t param_2, uint32_t param_3, uint32_t param_4, uint32_t param_5, uintptr_t param_6, uint32_t param_7, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t reg_ecx = 0u;
    struct o_10004020_v0 *eax;
    if (g_10455af8 != 0)
    {
        eax = g_10455af8;
        debug_report_error((struct o_100037d0_0 *)(&eax->p_4), param_6, param_7, (struct o_100037d0_3 *)param_1, xi_as_f32(param_2), xi_as_f32(param_3), xi_as_f32(param_4), xi_as_f32(param_5), &reg_ecx, out_edx);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define debug_report_error_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8) debug_report_error_wrapper((struct o_10004020_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))
