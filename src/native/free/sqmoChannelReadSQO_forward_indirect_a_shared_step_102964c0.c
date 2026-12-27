/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102964c0 */
#define XI_TYPED
#include "sqmoChannelReadSQO_forward_indirect_a_shared_step_102964c0.h"

/* not converted yet: sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step */
#ifdef XI_JUDGE32
#include "sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step_10296400.h"
#define sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step(a0, a1, a2) ((uintptr_t)(uint32_t)(sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2)))
#else
extern uintptr_t sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void sqmoChannelReadSQO_forward_indirect_a_shared_step(uintptr_t param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    ((uint32_t)sqmoChannelReadSQO_forward_indirect_a_shared_step_shared_step((uintptr_t)((struct o_102964c0_3 *)(*out_edx)), &pnx_callee_ecx, &pnx_callee_edx));
    ((struct o_102964c0_3 *)(*out_edx))->f_20 = 0x3f800000;
    ((struct o_102964c0_3 *)(*out_edx))->f_10 = 0x3f800000;
    ((struct o_102964c0_3 *)(*out_edx))->f_0 = 0x3f800000;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmoChannelReadSQO_forward_indirect_a_shared_step(a0, a1, a2, a3) sqmoChannelReadSQO_forward_indirect_a_shared_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
