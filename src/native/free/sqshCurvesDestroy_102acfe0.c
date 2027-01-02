/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102acfe0 */
#define XI_TYPED
#include "sqshCurvesDestroy_102acfe0.h"
#include "SqshCurves_in_file_sqshCurves_d_102ad010.h"
#include "sqMemFree_10276110.h"

void sqshCurvesDestroy(struct o_10004ed0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_eax = ((XI_AT(-12) SqshCurves_in_file_sqshCurves_d((struct o_102ad010_0 *)((struct o_102acfe0_2 *)(*out_eax)), out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx)), (*out_eax));
    *out_eax = (XI_AT(-24) sqMemFree(param_1->f_0, (uintptr_t)(&g_103bef68), 100, 0u, out_eax, &pnx_callee_ecx, out_edx));
    param_1->f_0 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshCurvesDestroy(a0, a1, a2, a3, a4) (XI_SP(a1) sqshCurvesDestroy((struct o_10004ed0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
