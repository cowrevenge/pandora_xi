/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100250a0 */
#define XI_TYPED
#include "CYyModelDtStreamed_ScalarDeletingDtor_100250a0.h"

/* not converted yet: CYyModelDtStreamed_ScalarDeletingDtor_inner_step */
#ifdef XI_JUDGE32
#include "CYyModelDtStreamed_ScalarDeletingDtor_inner_step_100250c0.h"
#define CYyModelDtStreamed_ScalarDeletingDtor_inner_step(a0, a1, a3, a4, a5) (CYyModelDtStreamed_ScalarDeletingDtor_inner_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CYyModelDtStreamed_ScalarDeletingDtor_inner_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CYyModelDtStreamed_ScalarDeletingDtor(struct o_100250a0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (CYyModelDtStreamed_ScalarDeletingDtor_inner_step((uintptr_t)param_1, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_1002c8b0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDtStreamed_ScalarDeletingDtor(a0, a1, a2, a3, a4, a5, a6, a7) CYyModelDtStreamed_ScalarDeletingDtor((struct o_100250a0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
