/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10181530 */
#define XI_TYPED
#include "ZoneRectHitCk2_forward_indirect_10181530.h"

/* not converted yet: ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr */
#ifdef XI_JUDGE32
#include "ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr_10175e50.h"
#define ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13)))
#else
extern uintptr_t ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t ZoneRectHitCk2_forward_indirect(struct o_10181530_0 *self, uint32_t in_eax, uint32_t in_edx, struct o_10063b50_r *arg_0x4, struct o_10063b50_r *arg_0x8)
{
    uintptr_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    uint32_t pnx_callee_top = 0u;
    return ((uint32_t)ZoneRectHitCk2_forward_indirect_step_Rid_HitCheckAndReturnPtr((uintptr_t)(&self->p_34330), (uintptr_t)arg_0x4, (uintptr_t)arg_0x8, 0u, 0u, 0u, in_edx, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneRectHitCk2_forward_indirect(a0, a1, a2, a3, a4, a5) ZoneRectHitCk2_forward_indirect((struct o_10181530_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_10063b50_r *)(uintptr_t)(a4), (struct o_10063b50_r *)(uintptr_t)(a5))
