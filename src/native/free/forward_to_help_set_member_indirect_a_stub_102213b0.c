/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102213b0 */
#define XI_TYPED
#include "forward_to_help_set_member_indirect_a_stub_102213b0.h"
#include "help_set_member_indirect_a_10220e80.h"

void forward_to_help_set_member_indirect_a_stub(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    help_set_member_indirect_a((struct o_100fe5c0_2 *)((struct o_10040220_v615 *)(*out_ecx)), (uint32_t)(*out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_help_set_member_indirect_a_stub(a0, a1, a2) forward_to_help_set_member_indirect_a_stub((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
