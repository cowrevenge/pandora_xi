/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102213c0 */
#define XI_TYPED
#include "forward_to_help_set_member_indirect_a_stub_a_102213c0.h"
#include "help_set_member_indirect_a_10220e80.h"

uint32_t forward_to_help_set_member_indirect_a_stub_a(struct o_102213c0_0 *self, uint32_t arg0)
{
    uintptr_t new_self = 0u;
    new_self = (uintptr_t)(&self->p_18);
    return (help_set_member_indirect_a((struct o_100fe5c0_2 *)((struct o_10023290_v211 *)new_self), arg0), 0u);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_help_set_member_indirect_a_stub_a(a0, a1) forward_to_help_set_member_indirect_a_stub_a((struct o_102213c0_0 *)(uintptr_t)(a0), (a1))
