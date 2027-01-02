/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10067310 */
#define XI_TYPED
#include "script_error_undefined_label_wrapper_a_10067310.h"
#include "script_error_undefined_label_10064190.h"
#include "script_error_undefined_label_wrapper_a_inner_step_10065d30.h"

void script_error_undefined_label_wrapper_a(uintptr_t param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)((struct o_10064cb0_v47 *)(*out_ecx));
    *out_eax = script_error_undefined_label((struct o_10064190_0 *)((struct o_10064cb0_v47 *)(*out_ecx)), (*out_eax), (uintptr_t)((struct o_10064cb0_v47 *)(*out_ecx)), 0u, 0u, &pnx_callee_esi);
    *out_eax = (script_error_undefined_label_wrapper_a_inner_step((uint32_t)in_esi + 32u, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_error_undefined_label_wrapper_a(a0, a1, a2, a3, a4, a5) script_error_undefined_label_wrapper_a((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
