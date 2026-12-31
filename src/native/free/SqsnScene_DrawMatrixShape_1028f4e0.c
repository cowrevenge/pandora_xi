/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f4e0 */
#define XI_TYPED
#include "SqsnScene_DrawMatrixShape_1028f4e0.h"
#include "SqsnScene_DrawPassByKind_102a1f40.h"
#include "sqgxMatrixShape_10283e20.h"

void SqsnScene_DrawMatrixShape(void *param_1, struct o_1028f4e0_1 *param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = (sqgxMatrixShape((*out_eax), (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    *out_eax = (XI_AT(-24) SqsnScene_DrawPassByKind(0u, (uintptr_t)param_2->f_18, (uintptr_t)param_2, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, (uintptr_t)param_2->f_18, (struct o_102997c0_v49 **)param_2, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_DrawMatrixShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqsnScene_DrawMatrixShape((void *)(uintptr_t)(a0), (struct o_1028f4e0_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
