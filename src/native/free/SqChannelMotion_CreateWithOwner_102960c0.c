/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102960c0 */
#define XI_TYPED
#include "SqChannelMotion_CreateWithOwner_102960c0.h"

/* not converted yet: SqmoChannelMotion_Create */
#ifdef XI_JUDGE32
#include "SqmoChannelMotion_Create_10295e90.h"
#define SqmoChannelMotion_Create(a1, a2, a3) (SqmoChannelMotion_Create)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqmoChannelMotion_Create(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqChannelMotion_CreateWithOwner(struct o_1000fe50_1 *param_1, struct o_1024d5e0_t3 *param_2, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_edx = (uintptr_t)param_2;
    struct o_102960c0_v4 *iVar1;
    iVar1 = (SqmoChannelMotion_Create(&pnx_callee_eax, &pnx_callee_ecx, out_edx), ((struct o_102960c0_v4 *)pnx_callee_eax));
    iVar1->f_28 = (uintptr_t)param_1;
    iVar1->f_20 = (uintptr_t)param_2;
    iVar1->f_24 = param_1->f_20;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqChannelMotion_CreateWithOwner(a0, a1, a2, a3, a4, a5) SqChannelMotion_CreateWithOwner((struct o_1000fe50_1 *)(uintptr_t)(a0), (struct o_1024d5e0_t3 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
