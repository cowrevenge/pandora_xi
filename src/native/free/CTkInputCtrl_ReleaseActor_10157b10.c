/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157b10 */
#define XI_TYPED
#include "CTkInputCtrl_ReleaseActor_10157b10.h"

/* not converted yet: CTkInputCtrl_ClearTarget */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_ClearTarget_101590a0.h"
#define CTkInputCtrl_ClearTarget(a0, a1, a3) (CTkInputCtrl_ClearTarget)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkInputCtrl_ClearTarget(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: CKaTarget_ReleaseActor */
#ifdef XI_JUDGE32
#include "CKaTarget_ReleaseActor_10159940.h"
#define CKaTarget_ReleaseActor(a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CKaTarget_ReleaseActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
extern uintptr_t CKaTarget_ReleaseActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkInputCtrl_ReleaseActor(struct o_10157b10_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t)CKaTarget_ReleaseActor((uintptr_t)(&self->p_28), arg1, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)CKaTarget_ReleaseActor((uintptr_t)self, arg1, t1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) == 1u)
    {
        eax = t3;
        edx = t4;
        (CTkInputCtrl_ClearTarget((uintptr_t)self, eax, out_edx), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ReleaseActor(a0, a1, a2, a3, a4, a5) CTkInputCtrl_ReleaseActor((struct o_10157b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))
