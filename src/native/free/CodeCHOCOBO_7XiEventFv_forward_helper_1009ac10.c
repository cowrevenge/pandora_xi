/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ac10 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_forward_helper_1009ac10.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

void CodeCHOCOBO_7XiEventFv_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    CodeCHOCOBO_7XiEventFv_forward_helper_shared_step((struct o_1009ac20_0 *)((struct o_10014390_v650 *)(*out_ecx)), (uintptr_t)((struct x_menu_lnowin *)(*out_edx)), in_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_forward_helper(a0, a1, a2) CodeCHOCOBO_7XiEventFv_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
