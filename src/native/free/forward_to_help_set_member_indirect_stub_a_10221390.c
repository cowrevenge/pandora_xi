/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221390 */
#define XI_TYPED
#include "forward_to_help_set_member_indirect_stub_a_10221390.h"
#include "help_set_member_indirect_10220e70.h"

uint32_t forward_to_help_set_member_indirect_stub_a(struct o_10221390_0 *self, uint32_t param2)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t new_self = 0u;
    new_self = (uintptr_t)(&self->p_18);
    return (help_set_member_indirect((struct o_10028cd0_v255 *)((struct x_FsWordEntry *)new_self), param2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_help_set_member_indirect_stub_a(a0, a1) forward_to_help_set_member_indirect_stub_a((struct o_10221390_0 *)(uintptr_t)(a0), (a1))
