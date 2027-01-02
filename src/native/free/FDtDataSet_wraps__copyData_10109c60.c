/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10109c60 */
#define XI_TYPED
#include "FDtDataSet_wraps__copyData_10109c60.h"
#include "FDtDataSet_do__copyData_10109af0.h"
#include "GNString__copyData_101092c0.h"

void FDtDataSet_wraps__copyData(struct o_10109c60_0 *param_1, uintptr_t *param_2, uint32_t param_3, uintptr_t param_4, uint32_t param_5, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t uVar1;
    if (param_1->f_4 == 0)
    {
        uVar1 = 0;
    }
    else
    {
        uVar1 = param_1->f_4->f_4;
    }
    *out_eax = (XI_AT(-12) GNString__copyData((struct o_101092c0_0 *)param_4, (struct o_10001520_v178 *)uVar1, 0u, (*out_eax), in_ebx, (*out_edx), out_eax, &pnx_callee_ecx, out_edx));
    *out_eax = (XI_AT(-20) FDtDataSet_do__copyData(0u, param_4, param_2, param_3, param_5, param_5, in_ebx, in_edi, (*out_edx), in_esi, in_zf, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_wraps__copyData(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) FDtDataSet_wraps__copyData((struct o_10109c60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
