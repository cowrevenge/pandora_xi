/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100250c0 */
#define XI_TYPED
#include "CYyModelDtStreamed_ScalarDeletingDtor_inner_step_100250c0.h"
#include "KzOSM_KzOSM_dtor_10029cd0.h"
#include "YmFreeMem_prefixed_10028700.h"

void CYyModelDtStreamed_ScalarDeletingDtor_inner_step(struct o_100250c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = self->f_40;
    self->f_0 = (struct o_1000d080_v0 *)c_1032a430;
    *out_eax = t1;
    *out_edx = in_edx;
    t2 = YmFreeMem_prefixed(((void *)(*out_ecx)), t1, t1);
    t3 = (*out_edx);
    self->f_40 = 0u;
    *out_edx = t3;
    (XI_AT(-4) KzOSM_KzOSM_dtor((struct o_10029cd0_0 *)self, 0u, t3, 0u, out_eax, out_edx, &pnx_callee_esi));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDtStreamed_ScalarDeletingDtor_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CYyModelDtStreamed_ScalarDeletingDtor_inner_step((struct o_100250c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
