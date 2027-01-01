/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ad970 */
#define XI_TYPED
#include "SqshCurves_Create_wrapper_102ad970.h"
#include "SqshCurves_Create_102acf40.h"
#include "SqshCurves_in_file_sqshCurves_b_102ada50.h"

void SqshCurves_Create_wrapper(uintptr_t param_1, uint32_t param_2, void *param_3, uintptr_t param_4, uint32_t param_5, uint32_t param_6, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    struct o_102ad970_v7 *eax;
    uintptr_t edx;
    uintptr_t esi;
    struct o_102ad970_v7 *t1;
    uint32_t t2;
    uintptr_t t3;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-8) SqshCurves_Create(&pnx_callee_eax, out_ecx, out_edx)), ((struct o_102ad970_v7 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    if (eax == 0)
    {
        esi = (uintptr_t)eax;
    }
    else
    {
        esi = (uintptr_t)eax;
        *out_edx = param_1;
        ((XI_AT(-36) SqshCurves_in_file_sqshCurves_b(param_3, param_4, param_5, param_6, (struct o_102ada50_4 *)((struct o_102ad970_v7 *)esi), param_1, param_2, 0u, reg_ebp, reg_ebx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        edx = t3;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshCurves_Create_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) SqshCurves_Create_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
