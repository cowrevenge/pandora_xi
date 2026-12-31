/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960e0 */
#define XI_TYPED
#include "forward_to_SqChannelMotion_CreateWithOwner_stub_102960e0.h"

/* not converted yet: SqChannelMotion_CreateWithOwner */
#ifdef XI_JUDGE32
#include "SqChannelMotion_CreateWithOwner_102960c0.h"
#ifdef XI_STACK
#define SqChannelMotion_CreateWithOwner(sp, a0, a1, a2, a4, a5) (SqChannelMotion_CreateWithOwner)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define SqChannelMotion_CreateWithOwner(sp, a0, a1, a2, a4, a5) (SqChannelMotion_CreateWithOwner)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void SqChannelMotion_CreateWithOwner(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define SqChannelMotion_CreateWithOwner(sp, ...) (SqChannelMotion_CreateWithOwner)(__VA_ARGS__)
#endif
void forward_to_SqChannelMotion_CreateWithOwner_stub(struct o_10250f30_v145 *self, uint32_t in_edx, uint32_t arg_0x8)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t t1;
    t1 = arg_0x8;
    arg_0x8 = (uint32_t)t1;
    SqChannelMotion_CreateWithOwner(0, (uintptr_t)self, in_edx, t1, &pnx_callee_ecx, &pnx_callee_edx);
    return;
}

#undef SqChannelMotion_CreateWithOwner

/* the judge's shim includes this file and calls it with 32-bit words */
#define forward_to_SqChannelMotion_CreateWithOwner_stub(a0, a1, a2, a3) (XI_SP(a2) forward_to_SqChannelMotion_CreateWithOwner_stub((struct o_10250f30_v145 *)(uintptr_t)(a0), (a1), (a3)))
