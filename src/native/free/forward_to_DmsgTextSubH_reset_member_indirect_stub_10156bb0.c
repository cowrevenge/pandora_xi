/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10156bb0 */
#define XI_TYPED
#include "forward_to_DmsgTextSubH_reset_member_indirect_stub_10156bb0.h"
#include "DmsgTextSubH_reset_member_indirect_10258bd0.h"

uint32_t forward_to_DmsgTextSubH_reset_member_indirect_stub(struct o_10156bb0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_103351fc;
    return DmsgTextSubH_reset_member_indirect((struct o_10002780_0 *)param_1, in_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_DmsgTextSubH_reset_member_indirect_stub(a0, a1, a2, a3) forward_to_DmsgTextSubH_reset_member_indirect_stub((struct o_10156bb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
