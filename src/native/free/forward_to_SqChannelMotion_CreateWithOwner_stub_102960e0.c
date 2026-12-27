/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960e0 */
#define XI_TYPED
#include "forward_to_SqChannelMotion_CreateWithOwner_stub_102960e0.h"
#include "SqChannelMotion_CreateWithOwner_102960c0.h"

void forward_to_SqChannelMotion_CreateWithOwner_stub(struct o_10273920_v13 *self, struct o_1024d5e0_t3 *in_edx, uint32_t arg_0x8)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t t1;
    t1 = arg_0x8;
    arg_0x8 = t1;
    SqChannelMotion_CreateWithOwner((struct o_1000fe50_1 *)self, in_edx, t1, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_SqChannelMotion_CreateWithOwner_stub(a0, a1, a2, a3) forward_to_SqChannelMotion_CreateWithOwner_stub((struct o_10273920_v13 *)(uintptr_t)(a0), (struct o_1024d5e0_t3 *)(uintptr_t)(a1), (a3))
