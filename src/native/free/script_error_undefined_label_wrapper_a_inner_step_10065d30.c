/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10065d30 */
#define XI_TYPED
#include "script_error_undefined_label_wrapper_a_inner_step_10065d30.h"
#include "script_error_undefined_label_shared_step_1006ba20.h"

void script_error_undefined_label_wrapper_a_inner_step(uintptr_t param_1, uintptr_t *out_eax, struct o_10067310_pnx_callee_ecx **out_ecx, void *out_edx)
{
    (script_error_undefined_label_shared_step(*out_ecx), 0u);
    ((struct o_10065d30_0 *)param_1)->f_4 = 0;
    ((struct o_10065d30_0 *)param_1)->f_0 = 0;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_error_undefined_label_wrapper_a_inner_step(a0, a1, a2, a3) script_error_undefined_label_wrapper_a_inner_step((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (struct o_10067310_pnx_callee_ecx **)(uintptr_t)(a2), (void *)(uintptr_t)(a3))
