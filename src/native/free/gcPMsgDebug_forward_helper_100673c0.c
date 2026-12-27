/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100673c0 */
#define XI_TYPED
#include "gcPMsgDebug_forward_helper_100673c0.h"

/* not converted yet: gcPMsgDebug_forward_helper_inner_step */
#ifdef XI_JUDGE32
#include "gcPMsgDebug_forward_helper_inner_step_10065e80.h"
#define gcPMsgDebug_forward_helper_inner_step(a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(gcPMsgDebug_forward_helper_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t gcPMsgDebug_forward_helper_inner_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
struct o_100673c0_r *gcPMsgDebug_forward_helper(struct o_100673c0_0 *self, uintptr_t in_eax, uintptr_t in_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    return ((struct o_100673c0_r *)gcPMsgDebug_forward_helper_inner_step((uintptr_t)(&self->p_20), 0u, 0u, in_edx, 0u, &pnx_callee_eax, &pnx_callee_edx));
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcPMsgDebug_forward_helper(a0, a1, a2, a3) ((uint32_t)(uintptr_t)gcPMsgDebug_forward_helper((struct o_100673c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
