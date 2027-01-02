/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102213b0 */
#define XI_TYPED
#include "forward_to_help_set_member_indirect_a_stub_102213b0.h"
#include "help_set_member_indirect_a_10220e80.h"

void forward_to_help_set_member_indirect_a_stub(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    struct o_102213b0_1 *in0_ecx = ((struct o_102213b0_1 *)(*out_ecx));
    struct o_102213b0_1 *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    help_set_member_indirect_a((struct o_100fe5c0_2 *)(&self->p_30), arg_0x4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_help_set_member_indirect_a_stub(a0, a1, a2, a3) forward_to_help_set_member_indirect_a_stub((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (a3))
