/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100250c0 */
#define XI_TYPED
#include "CYyModelDtStreamed_ScalarDeletingDtor_inner_step_100250c0.h"
#include "YmFreeMem_prefixed_10028700.h"

/* not converted yet: KzOSM_KzOSM_dtor */
#ifdef XI_JUDGE32
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#ifdef XI_STACK
#define KzOSM_KzOSM_dtor(sp, a0, a1, a2, a3, a5, a6, a7) (KzOSM_KzOSM_dtor)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define KzOSM_KzOSM_dtor(sp, a0, a1, a2, a3, a5, a6, a7) (KzOSM_KzOSM_dtor)((struct KzOSM *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void KzOSM_KzOSM_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define KzOSM_KzOSM_dtor(sp, ...) (KzOSM_KzOSM_dtor)(__VA_ARGS__)
#endif
void CYyModelDtStreamed_ScalarDeletingDtor_inner_step(struct o_100250c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    t1 = self->f_40;
    self->f_0 = (void *)c_1032a430;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = (YmFreeMem_prefixed(((void *)(*out_ecx)), t1, t1), 0u);
    t3 = (*out_edx);
    self->f_40 = 0u;
    *out_edx = t3;
    KzOSM_KzOSM_dtor(-4, (uintptr_t)self, 0u, t3, 0u, out_eax, out_edx, &pnx_callee_esi);
    return;
    return;
}

#undef KzOSM_KzOSM_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDtStreamed_ScalarDeletingDtor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CYyModelDtStreamed_ScalarDeletingDtor_inner_step((struct o_100250c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
