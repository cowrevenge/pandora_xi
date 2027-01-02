/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ac10 */
#define XI_TYPED
#include "CodeCHOCOBO_7XiEventFv_forward_helper_1009ac10.h"
#include "CodeCHOCOBO_7XiEventFv_forward_helper_shared_step_1009ac20.h"

void CodeCHOCOBO_7XiEventFv_forward_helper(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, struct o_10003640_1 *arg_0x4)
{
    uintptr_t reg_eax = in_eax;
    struct o_1009ab30_0 *in0_ecx = ((struct o_1009ab30_0 *)(*out_ecx));
    struct o_1009ab30_0 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    reg_eax = CodeCHOCOBO_7XiEventFv_forward_helper_shared_step((struct o_1009ac20_0 *)(&self->p_250), (uintptr_t)arg_0x4, in_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CodeCHOCOBO_7XiEventFv_forward_helper(a0, a1, a2, a3) CodeCHOCOBO_7XiEventFv_forward_helper((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (struct o_10003640_1 *)(uintptr_t)(a3))
