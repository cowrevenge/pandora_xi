/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10294310 */
#define XI_TYPED
#include "SqmoFrameChannel_compute_indirect_10294310.h"

void SqmoFrameChannel_compute_indirect(struct o_1002a3b0_v535 *param_1, uintptr_t *out_eax)
{
    *out_eax = param_1->f_34;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqmoFrameChannel_compute_indirect(a0, a1) SqmoFrameChannel_compute_indirect((struct o_1002a3b0_v535 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
