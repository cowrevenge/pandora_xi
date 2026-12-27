/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157b10 */
#define XI_TYPED
#include "CTkInputCtrl_ReleaseActor_10157b10.h"
#include "CTkInputCtrl_ClearTarget_101590a0.h"

/* not converted yet: CKaTarget_ReleaseActor */
#ifdef XI_JUDGE32
#include "CKaTarget_ReleaseActor_10159940.h"
#ifdef XI_STACK
#define CKaTarget_ReleaseActor(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CKaTarget_ReleaseActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CKaTarget_ReleaseActor(sp, a0, a1, a2, a3, a5, a6, a7) ((uintptr_t)(uint32_t)(CKaTarget_ReleaseActor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CKaTarget_ReleaseActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define CKaTarget_ReleaseActor(sp, ...) (CKaTarget_ReleaseActor)(__VA_ARGS__)
#endif
void CTkInputCtrl_ReleaseActor(struct o_10157b10_0 *self, uintptr_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((uint32_t)CKaTarget_ReleaseActor(-8, (uintptr_t)(&self->f_28), arg1, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = ((uint32_t)CKaTarget_ReleaseActor(-8, (uintptr_t)self, arg1, t1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t3) == 1u)
    {
        eax = t3;
        edx = t4;
        ((XI_AT(-12) CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)self, eax, out_edx)), 0u);
    }
    return;
}

#undef CKaTarget_ReleaseActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ReleaseActor(a0, a1, a2, a3, a4, a5) (XI_SP(a4) CTkInputCtrl_ReleaseActor((struct o_10157b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5)))
