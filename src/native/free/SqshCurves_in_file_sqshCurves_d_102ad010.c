/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad010 */
#define XI_TYPED
#include "SqshCurves_in_file_sqshCurves_d_102ad010.h"
#include "SqObject_Release_10285760.h"
#include "sqMemFree_10276110.h"

void SqshCurves_in_file_sqshCurves_d(struct o_102ad010_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_edi = 0u;
    if (param_1->f_34 != 0)
    {
        *out_eax = (XI_AT(-16) SqObject_Release((*out_eax), (*out_eax), &pnx_callee_ecx, out_edx));
    }
    if (param_1->f_48 != 0)
    {
        *out_eax = (XI_AT(-24) sqMemFree(param_1->f_120, (uintptr_t)(&g_103bef68), 0x74, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_48 = 0;
    }
    if (param_1->f_50 != 0)
    {
        *out_eax = (XI_AT(-24) sqMemFree(param_1->f_140, (uintptr_t)(&g_103bef68), 0x75, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_50 = 0;
    }
    if (param_1->f_60 != 0)
    {
        *out_eax = (XI_AT(-24) sqMemFree(param_1->f_180, (uintptr_t)(&g_103bef68), 0x76, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_60 = 0;
    }
    if (param_1->f_64 != 0)
    {
        *out_eax = (XI_AT(-24) sqMemFree(param_1->f_190, (uintptr_t)(&g_103bef68), 0x77, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_64 = 0;
    }
    if (param_1->f_68 != 0)
    {
        *out_eax = (XI_AT(-24) sqMemFree(param_1->f_1a0, (uintptr_t)(&g_103bef68), 0x78, 0u, out_eax, &pnx_callee_ecx, out_edx));
        param_1->f_68 = 0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_in_file_sqshCurves_d(a0, a1, a2, a3, a4, a5) (XI_SP(a1) SqshCurves_in_file_sqshCurves_d((struct o_102ad010_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
