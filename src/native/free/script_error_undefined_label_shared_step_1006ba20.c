/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006ba20 */
#define XI_TYPED
#include "script_error_undefined_label_shared_step_1006ba20.h"

void script_error_undefined_label_shared_step(struct o_10067310_pnx_callee_ecx *param_1)
{
    param_1->f_0 = 0;
    param_1->f_8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define script_error_undefined_label_shared_step(a0) script_error_undefined_label_shared_step((struct o_10067310_pnx_callee_ecx *)(uintptr_t)(a0))
