/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a690 */
#define XI_TYPED
#include "FsKeyboardConfigMenu_OnDrawCalc_1019a690.h"
#include "menu_windowps_fn_1019a760_1019a760.h"

void FsKeyboardConfigMenu_OnDrawCalc(struct o_1019a690_0 *param_1, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = (uint32_t)param_1->f_34 + 1u;
    param_1->f_34 = t1;
    if (((int32_t)t1) >= 2)
    {
        param_1->f_34 = 0u;
    }
    t2 = param_1->f_38;
    t3 = param_1->f_34;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-12) menu_windowps_fn_1019a760(0u, (struct o_1019a760_1 *)param_1, t3, t2, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebx, reg_edi, (struct o_1019a760_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsKeyboardConfigMenu_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FsKeyboardConfigMenu_OnDrawCalc((struct o_1019a690_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
