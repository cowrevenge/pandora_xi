/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960c0 */
#define XI_TYPED
#include "SqChannelMotion_CreateWithOwner_102960c0.h"

/* not converted yet: SqmoChannelMotion_Create */
#ifdef XI_JUDGE32
#include "SqmoChannelMotion_Create_10295e90.h"
#ifdef XI_STACK
#define SqmoChannelMotion_Create(sp, a1, a2, a3) (SqmoChannelMotion_Create)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define SqmoChannelMotion_Create(sp, a1, a2, a3) (SqmoChannelMotion_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void SqmoChannelMotion_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#define SqmoChannelMotion_Create(sp, ...) (SqmoChannelMotion_Create)(__VA_ARGS__)
#endif
void SqChannelMotion_CreateWithOwner(struct o_10250f30_v219 *param_1, uint32_t param_2, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = param_2;
    struct o_102960c0_v4 *iVar1;
    iVar1 = (SqmoChannelMotion_Create(-4, &pnx_callee_eax, &pnx_callee_ecx, out_edx), ((struct o_102960c0_v4 *)pnx_callee_eax));
    iVar1->f_28 = (uintptr_t)param_1;
    iVar1->f_20 = param_2;
    iVar1->f_24 = param_1->f_20;
    return;
}

#undef SqmoChannelMotion_Create

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqChannelMotion_CreateWithOwner(a0, a1, a2, a3, a4, a5) (XI_SP(a3) SqChannelMotion_CreateWithOwner((struct o_10250f30_v219 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
